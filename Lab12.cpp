#include <iostream>
#include <fstream>
#include <array>
#include <algorithm>
#include <numeric>
using namespace std;

// constants 

const int DAYS_IN_MONTH = 30;

//function proties

bool loadTemperatures(array<int, DAYS_IN_MONTH> &temps);
void displayTemperatures(const array<int, DAYS_IN_MONTH> &temps);
void analyzeTemperatures(const array<int, DAYS_IN_MONTH> &temps);

//mainfun below

int main()
{ 
    array<int, DAYS_IN_MONTH> temperatures;

    //filling array with zeroes using std:array::fill
    temperatures.fill(0);

    if (!loadTemperatures(temperatures))
    {
        cout << "Error loading temperature data." << endl;
        return1;
    }
    
    displayTemperatures(temperatures);
    analyzeTemperatures(temperatures);
    return 0;
}
// func definations aka loadTemperatures which will read temperature data from a file into std::array.
//fills requirement to use: at(), size(), data()

bool loadTemperatures(array<int, DAYS_IN_MONTH> &temps)
{
    ifstream inputFile("temperatures.txt");

    if (!inputFile)
    {
        return false;
    }

    for (size_t i = 0; i < temps.size(); i++)
    {
        inputFile >> temps.at(i);
    }
    inputFile.close();
    return true;
} 
//func: displayTemperatures where it will output all temperature values.
//this will fill the requirement for front(), back(), empty()s
