/*
Code File Name: Chapter2Exercise18.cpp
Programmer: James Scott
Due Date: 03/05/26
Requirements: Chapter 2, Exercise 18 (Energy Drink Consumption) A company surveyed 16,500 customers.
15% purchase one or more energy drinks per week. Of those, 58% prefer citrus-flavored energy drinks.
Display the approximate number who buy energy drinks and the approximate number who prefer citrus.
*/

#include <iostream>s
using namespace std;

int main()
{
	// Variables
	int total_customers = 16500;
	double percent_energy = 0.15;
	double percent_citrus = 0.58;

	// Calculations
	double energy_customers = total_customers * percent_energy;
	double citrus_customers = energy_customers * percent_citrus;

	// Display
	cout << "Approximate number of customers who purchase energy drinks per week: " << energy_customers << endl;
	cout << "Approximate number of customers who purchase citrus-flavored drinks: " << citrus_customers << endl;

	return 0;
}