// Population Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Program displays population size for each day

#include <iostream>
#include<iomanip>

using namespace std;

int main()
{
    //variables
    double startpopulation, dailyincrease;
    int days;

    //input the starting population size > 2
    cout << "This Program calculates population size for each day"<<endl;

    cout << "Enter starting population size here: ";
    while (!(cin >> startpopulation) || startpopulation < 2){ //Ensure input greater than 2
        cout << "Invalid input! Please enter a number greater than 2: ";
    }

    //input percentage increase > 0
    cout << "Enter percentage increase here: ";
    while (!(cin >> dailyincrease) || dailyincrease < 0) { //Ensure input greater than 0
        cout << "Invalid input! Please enter a precentage greater than 0: ";
    }

    //input number of days the population will multiply > 1
    cout << "Enter the number of days to multiply here: ";
    while (!(cin >> days) || days < 1) { //Ensure number of days is greater than 1
        cout << "Invalid input! Please enter days greater than 1: ";
    }
    //display header
    cout << fixed << setprecision(2);
    cout << "\nDay\tpopsize\n";
    cout << "------------ \n";

    //Calculate population size
    double popsize = startpopulation;
    for (int day = 1; day <= days; ++day) { 
        cout << day << "\t" << popsize << "\n";
        popsize += popsize * (dailyincrease / 100.0);
    }
    //display population size for each day

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
