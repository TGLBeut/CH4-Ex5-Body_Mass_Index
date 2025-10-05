/* File Name : CH4 - Ex5 - Body_Mass_Index.cpp
Programmer: Sean G
Requirements: Write a program that calculates and displays a person's body mass index (BMI). The BMI is often
used to determine whether a person is overweight or underweight for his or her height. A person's
BMI is calculated with the following formula: BMI = weight * 703 / pow(height, 2)
where weight is measured in pounds and height is measured in inches. The program should display
a message indicating whether the person has optimal weight, is underweight, or is overweight. A
person's weight is considered to be optimal if his or her BMI is between 18.5 and 25. If the BMI is
less than 18.5, the person is considered to be underweight. If the BMI value is greater than 25, the
person is considered to be overweight.
*/

#include <iostream>
using namespace std;

int main()

{

	double weight, height, bmi;

	cout << "Enter your weight in pounds: ";
	cin >> weight;

	cout << "Enter your height in inches: ";
	cin >> height;

	bmi = weight * 703 / pow(height, 2);

	cout << "Your BMI is: " << bmi << endl;
	if (bmi < 18.5)

		cout << "You are underweight." << endl;

	else if (bmi > 25)
		cout << "You are overweight." << endl;

	else
		cout << "You have an optimal weight." << endl;
}