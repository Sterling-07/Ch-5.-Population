/* File Name: Chapter 5 - Population
* Programmer: Philip Rodgers
Date: November 2025
Requirements: Create a program that will predict the size of a population of organisms. Ask the user
*/

#include <iostream>
using namespace std;


int main()
{
	double startnumber, avgdailypop;
	int days, day;

	cout << "What's the starting number of organisms? ";
	cin >> startnumber;
	if (startnumber < 2) 
	{
		cout << "Please enter a starting number of organims that is equal to or greater than 2.\n";
	}
	else
		cout << "What's the average daily population increase (as a percentage)? ";
		cin >> avgdailypop;
		if (avgdailypop < 0)
		{
			cout << "Please make sure the average daily population increase is a positive number.\n";
		}
		else
			cout << "How many days will this population multiply? ";
			cin >> days;
			if (days < 1)
			{
				cout << "Please make sure the number of days this population will multiply by is greater than or equal to 1.\n";
			}
			else
			{
				cout << "Population Growth\n";
				cout << "------------------\n";
				for (day = 1; day <= days; day++)
				{
					cout << day << "\t" << startnumber << "\n";
					startnumber += startnumber * (avgdailypop / 100);
				}

				return 0;
			}
}
