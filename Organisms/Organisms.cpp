#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int startingPopulation;
    double dailyIncrease; // percentage
    int days;

    // Get starting population (>= 2)
    cout << "Enter the starting number of organisms: ";
    cin >> startingPopulation;
    while (startingPopulation < 2) {
        cout << "Error: Starting population must be at least 2.\n";
        cout << "Enter the starting number of organisms: ";
        cin >> startingPopulation;
    }

    // Get daily increase (> 0)
    cout << "Enter the average daily population increase (percentage): ";
    cin >> dailyIncrease;
    while (dailyIncrease <= 0) {
        cout << "Error: Daily increase must be greater than 0.\n";
        cout << "Enter the average daily population increase (percentage): ";
        cin >> dailyIncrease;
    }

    // Get number of days (>= 1)
    cout << "Enter the number of days they will multiply: ";
    cin >> days;
    while (days < 1) {
        cout << "Error: Number of days must be at least 1.\n";
        cout << "Enter the number of days they will multiply: ";
        cin >> days;
    }

    // Convert percentage to decimal
    double rate = dailyIncrease / 100.0;

    double population = startingPopulation;

    cout << fixed << setprecision(2);
    cout << "\nDay\tPopulation\n";
    cout << "---------------------\n";

    // Loop through each day
    for (int day = 1; day <= days; day++) {
        cout << day << "\t" << population << endl;
        population += population * rate;
    }

    return 0;
}