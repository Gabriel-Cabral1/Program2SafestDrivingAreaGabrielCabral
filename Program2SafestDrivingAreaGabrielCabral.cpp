/*
 Project Name : Program2SafestDrivingAreaGabrielCabral
 File Name : Program2SafestDrivingAreaGabrielCabral.cpp
 Programmer : Gabriel Cabral
 Date : 11/29/25
 Requirements:
 Write a modular, procedural program that determines which geographic regions
 within a major city (north, south, east, west, and central) had the fewest reported
 automobile accidents last year.
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void getRegInfo(string&, int&);// gets the name of the region and number of accidents
bool isLower(int, int); //compares and gets the lowest
void showLowest(string, int); // displays name of the lowest

//Math comparing
int main()
{
	string regionName, lowestRegion;
	int accidents, lowestAccidents;

	getRegInfo(regionName, accidents);
	lowestRegion = regionName;
	lowestAccidents = accidents;

	for (int i = 1; i < 5; i++) {
		getRegInfo(regionName, accidents);
		if (isLower(accidents, lowestAccidents)) {
			lowestRegion = regionName;
			lowestAccidents = accidents;
		}
	}
	showLowest(lowestRegion, lowestAccidents);
	return 0;
}
//gets the name and displays
void getRegInfo(string& name, int& accidents) {
	do {
		cout << "enter region name: ";
		cin >> name;
		cout << "Enter accidents: ";
		cin >> accidents;
		if (accidents < 0) {
			cout << "accidents must be 0 or greater.\n";
		}
	} while (accidents < 0);
}
//compapres the two
bool isLower(int value1, int value2) {
	return value1 < value2;
}
//displays the name of the lowest region
void showLowest(string region, int accidents) {
	cout << "safest region:" << region << " with " << accidents << " accidents.\n";
}
