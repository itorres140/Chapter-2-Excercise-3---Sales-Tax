// Program File Name Chapter 2 Excercise 3 - Sales Tax.cpp : 
// Programmer: Isaac Torres
// Date: 9/3/2025
// Requirements:
//	Calculates the total amount of a purchase, including state and county sales tax

#include <iostream>
using namespace std;

int main()
{
	// Tax rates
	const double state_tax = 0.04;
	const double county_tax = 0.02;
	
	// Variable for purchase amount
	double purchase = 95.00;

	// Calculation
	double total = purchase + (purchase * state_tax) + (purchase * county_tax);
	
	cout << "The total amount for your purchase is: $" << total;
	return 0;
	
}
