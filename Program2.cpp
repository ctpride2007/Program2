/*
* Carter Pride
* Professor Schaffner
* Write a modular program that prompts for the number of automobile
* accidents reported in several regions, validates the data, and
* determines which region had the fewest accidents (the safest area).
* 11/2025
*/

#include <iostream>
#include <string>

using namespace std;

// Function prototypes
void getRegInfo(string& regionName, int& numAccidents);
bool isLower(int firstValue, int secondValue);
void showLowest(const string& regionName, int numAccidents);

int main()
{
    const int NUM_REGIONS = 5;

    string regionName;
    int accidents = 0;

    string lowestRegion;
    int lowestAccidents = 0;

    cout << "Safest Driving Area" << endl;
    cout << "--------------------" << endl;
    cout << "This program determines which region had the fewest accidents last year."
        << endl;
    cout << "You will enter data for " << NUM_REGIONS << " regions." << endl << endl;

    // Get the first region's data to initialize the "lowest" tracking variables.
    cout << "Region 1:" << endl;
    getRegInfo(regionName, accidents);
    lowestRegion = regionName;
    lowestAccidents = accidents;

    // Get the remaining regions.
    for (int i = 2; i <= NUM_REGIONS; ++i)
    {
        cout << "\nRegion " << i << ":" << endl;
        getRegInfo(regionName, accidents);

        if (isLower(accidents, lowestAccidents))
        {
            lowestAccidents = accidents;
            lowestRegion = regionName;
        }
    }

    cout << "\nResult:" << endl;
    showLowest(lowestRegion, lowestAccidents);

    return 0;
}

//***************************************************************
// getRegInfo
// Gets the name of a region and the number of accidents in that
// region during the past year.
//***************************************************************
void getRegInfo(string& regionName, int& numAccidents)
{
    cout << "Enter the region name (e.g., North, South, East, West, Central): ";
    cin >> regionName;

    bool valid = false;
    while (!valid)
    {
        cout << "Enter the number of reported accidents in " << regionName
            << " last year (>= 0): ";
        cin >> numAccidents;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a whole number.\n";
        }
        else if (numAccidents < 0)
        {
            cout << "Accident count cannot be negative. Please try again.\n";
        }
        else
        {
            valid = true;
        }
    }
}

//***************************************************************
// isLower
// Compares two integer values and returns true if the first
// is less than or equal to the second.
//***************************************************************
bool isLower(int firstValue, int secondValue)
{
    return firstValue <= secondValue;
}

//***************************************************************
// showLowest
// Displays the region with the lowest number of accidents.
//***************************************************************
void showLowest(const string& regionName, int numAccidents)
{
    cout << "The safest driving area is " << regionName
        << " with " << numAccidents << " reported accidents." << endl;
}
