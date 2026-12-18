
#include <iostream>
#include <ctime>
using namespace std;

// Function to add days
tm addDays(tm date, int days) {
    date.tm_mday += days;
    date.tm_isdst = -1;
    mktime(&date);
    return date;
}

// Function to display date
void showDate(tm date) {
    cout << date.tm_mday << "/"
         << date.tm_mon + 1 << "/"
         << date.tm_year + 1900 << endl;
}

// Main program
int main() {

    int day, month, year;
    int cycleLength;

    cout << "MENSTRUAL CYCLE MONITORING SYSTEM\n";

    cout << "Enter last period start day: ";
    cin >> day;

    cout << "Enter month: ";
    cin >> month;

    cout << "Enter year: ";
    cin >> year;

    cout << "Enter average cycle length: ";
    cin >> cycleLength;

    // Continue with the remaining code here

    return 0;
}
