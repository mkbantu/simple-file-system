// simple file system simulation C++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<fstream>
#include <string>
using namespace std;


int main()
{
	while (true)
	{
		int choice;
		cout << "=====================SIMPLE FILE SYSTEM SIMULATION=====================" << endl;
		cout << "OPTIONS: " << endl;
		cout << "1. Create a file" << endl;
		cout << "2. Read a file" << endl;
		cout << "3. Write to a file" << endl;
		cout << "4. Delete a file" << endl;
		cout << "5. Exit" << endl;
		cin >> choice;
		switch (choice)

		{
			case 1:
			{
				string filename;
				cout << "Enter the name of the file to create: ";
				cin >> filename;
				ofstream outfile(filename);
				if (outfile.is_open())
				{
					cout << "File created successfully." << endl;
					outfile.close();
				}
				else
				{
					cout << "Error creating file." << endl;
				}
				break;
			}
			case 2:
			{
				string filename;
				cout << "Enter the name of the file to read: ";
				cin >> filename;
				ifstream infile(filename);
				string line;
				if (infile.is_open())
				{
					cout << "Content of the file:" << endl;
					while (getline(infile, line))
					{
						cout << line << endl;
					}
					infile.close();
				}
				else
				{
					cout << "Error opening file for reading." << endl;
				}

				break;
			}
			case 3:
			{
				string filename, line;

				cout << "Enter the name of the file and if already exist it (UPDATE): ";
				cin.ignore();
				getline(cin, filename);

				ofstream outfile(filename,ios::app);

				cout << "Enter text (press ENTER for new line, type END to finish):\n";

				while (true)
				{
					getline(cin, line);

					if (line == "END") // stop condition
						break;

					outfile << line << endl; // 👈 THIS creates new line
				}

				outfile.close();

				cout << "Content written successfully.\n";
				break;
			}
			case 4:
			{
				string filename;
				cout << "Enter the name of the file to delete: ";
				cin >> filename;
				if (remove(filename.c_str()) == 0)
				{
					cout << "File deleted successfully." << endl;
				}
				else
				{
					cout << "Error deleting file." << endl;
				}
				break;
			}

			
			
			case 5: {
				cout << "Exiting the program. Goodbye!" << endl;
				return 0;
			}

		default:
			cout << "Invalid choice. Please try again." << endl;
		}
		cout << "======================SIMPLE FILE SYSTEM SIMULATION=====================" << endl;
	}
	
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
