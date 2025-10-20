// Math Tutor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <random>
#include <iostream>
using namespace std;

int main()
{
	// Initializes the random number generation
	std::random_device rd; 
	std::mt19937 eng(rd());
	std::uniform_int_distribution<> distr(1, 1000);
	// Indicates the start of the program to the user
	cout << "I am your Math Tutor, lets practice addition." << endl;
	// Retrieves two random numbers
	int numberOne;
	numberOne = distr(eng);
	int numberTwo;
	numberTwo = distr(eng);
	cout << "What is " << numberOne << " + " << numberTwo << " ?" << endl;
	cout << "Press the ENTER key to check your answer." << endl;
	// Waits for user the finish working and press ENTER to see the answer
	cin.get();
	cout << "The answer is " << numberOne + numberTwo << endl;
}