#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;
class Delivery {
	public:
	virtual double calculateCost(double weight) {
		return 0.0;
	}
};
class StandardDelivery : public Delivery {
	public:
	double calculateCost(double weight) override {
		return 10 + weight * 2;
	}
};
class ExpressDelivery : public Delivery {
	public:
	double calculateCost(double weight) override {
		return 20 + weight * 3;
	}
};
int main() {
	Delivery* delivery;
	double weight;
	cout << "Enter package weight (kg): ";
	cin >> weight;
	StandardDelivery standard;
	delivery = &standard;		 
	cout << "Standard Delivery Cost: " << delivery->calculateCost(weight) << " EGP " << endl;
	ExpressDelivery express;
	delivery = &express;
	cout << "Express Delivery Cost: " << delivery->calculateCost(weight) <<  " EGP " <<endl;
	return 0;
}
