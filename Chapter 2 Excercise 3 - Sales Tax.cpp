// Program File Name Chapter 2 Excercise 3 - Sales Tax.cpp : 
// Programmer: Isaac Torres
// Date: 9/15/2025
// Requirements:
//	Calculate the total amount of a purchase, including state and county sales tax

#include <iostream>
using namespace std;

int main()
{
	// Declaration of variable	
	double purchase;
	double state_tax;
	double county_tax;
	
	// Purchase amount
	cout << "Please enter purchase amount: ";
	cin >> purchase;

	// Tax rates
	cout << "Please enter the state tax rate as decimal: ";
	cin >> state_tax;
	cout << "Please enter the county tax rate as decimal: ";
	cin >> county_tax;

	// Calculation
	double total = purchase + (purchase * state_tax) + (purchase * county_tax);
	
	// Output
	cout << "The total amount for your purchase is: $" << total << endl;
	cout << "You paid $" << (county_tax * state_tax) << "in sales tax." << endl;
	
	return 0;
	
}
