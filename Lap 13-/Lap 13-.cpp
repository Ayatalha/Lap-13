
 // Lap 13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Know the student's grade

#include <iostream>
using namespace std;

int main()
{
	int degree;
	cout << "Enter the student degree ";
 cin>> degree;
 if (0 < degree && degree < 50) {
	 cout << "Faild";
 }
 else if (50 <= degree && degree < 65){
	 cout << "Passed";


 }
 else if (65 <= degree && degree < 75) {
	 cout << "Good";
 }
 else if (75 <= degree && degree < 85) {
	 cout << "Very Good";
 }
 else if (85 <= degree && degree <= 100) {
	 cout << "Excellent";
 }
 else {
	 cout << "Error";
 }
}

