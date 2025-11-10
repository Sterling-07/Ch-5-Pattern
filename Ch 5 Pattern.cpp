// Ch 5 Pattern.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int a, b;
	cout << "Pattern A\n\n";
	for (a = 1; a <= 10; a++)
	{
		for (b = 0; b < a; b++)
		{
			cout << "+";
		}
		cout << "\n";
	}
	cout << "\nPattern B\n\n";
	for (a = 10; a >= 1; a--)
	{
		for (b = 0; b < a; b++)
		{
			cout << "+";
		}
		cout << "\n";
	}
}


