#include <iostream>
using namespace std;

int main(){
    int days;
    
    // User inputs number of days
    cout << "Enter number of days: ";
    cin >> days;

    int seconds = days * 24 * 60 * 60;

    cout << "Number of seconds in " << days << " days is: " << seconds << endl;
    return 0;
}