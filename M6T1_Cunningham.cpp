/*
CSC 134
M6T1 - Loops and Arrays
Hunter Cunningham
12/02/26

Count cars passing a site Monday-Friday, two different ways.
*/

#include <iostream>
#include <string>
using namespace std;

// Function Declarations
void part1();
void part2();

// main
int main() {
    part1();
    cout << endl;
    part2();

    return 0;
}

// Part 1 - loop, no arrays
void part1() {
    cout << "PART 1: Cars per day (no arrays)" << endl;
    cout << "Day 0 = Monday, Day 4 = Friday" << endl;

    const int DAYS = 5;
    int cars_today;
    int car_total = 0;
    double car_avg = 0.0;

    for (int day = 0; day < DAYS; day++) {
        cout << "Day " << day << ": ";
        cin >> cars_today;
        car_total += cars_today;
    }

    car_avg = (double) car_total / DAYS;
    cout << "Total = " << car_total << endl;
    cout << "Average per day = " << car_avg << endl;
}

// Part 2 - loop plus an array to remember each day
void part2() {
    cout << "PART 2: Cars per day (with array)" << endl;

    const int DAYS = 5;
    string days[DAYS] = {"Mon", "Tue", "Wed", "Thu", "Fri"};
    int cars[DAYS] = {0}; // start every day at 0
    int car_total = 0;
    double car_avg = 0.0;

    // Count the cars for each day and store them
    for (int i = 0; i < DAYS; i++) {
        int cars_today;
        cout << "Cars on " << days[i] << ": ";
        cin >> cars_today;
        cars[i] += cars_today;
        car_total += cars[i];
    }

    car_avg = (double) car_total / DAYS;
    cout << "Total = " << car_total << endl;
    cout << "Average per day = " << car_avg << endl;

    // Table of the week's data
    cout << endl << "Day\tCars" << endl;
    for (int i = 0; i < DAYS; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
    }

    // ASCII bar chart: one * per car
    cout << endl << "Bar Chart (each * = 1 car)" << endl;
    for (int i = 0; i < DAYS; i++) {
        cout << days[i] << " | ";
        for (int j = 0; j < cars[i]; j++) {
            cout << "*";
        }
        cout << " (" << cars[i] << ")" << endl;
    }
}