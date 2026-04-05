// Population Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Program displays population size for each day

#include <iostream>
#include <fstream>

using namespace std;

int main()
{

	 //input file data
	string fileName;
	ifstream inFile;
	cout << "Please enter filename here: ";
	cin >> fileName;
     //open file
	inFile.open(fileName);
		 while (!inFile)
		 {
			 cout << "Please enter a valid filename here:";
			 cin >> fileName;
			 inFile.open(fileName);
	     }

		 
	 //put names alphabetically
     //list who is in front of line and at the end
             inFile.close();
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
