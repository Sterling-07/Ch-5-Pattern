// Ch 5 Pattern.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	cout << "Pattern A\n";
	for (int a = 1; a <= 10; a++)
	{
		for (int b = 0; b < 1; b++)
		{
			cout << "+";
		}
		cout << "\n";
	}
	cout << "Pattern B\n";
	for (int a = 10; a >= 1; a--)
	{
		for (int b = 0; b < 1; b++)
		{
			cout << "+";
		}
		cout << "\n";
	}
}


