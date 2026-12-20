// LAB 10 Code 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iomanip>
#include <iostream>
#include <string> 

using namespace std;
struct Farmer { int id;     string name;     string district;     float acres; };
int main() {
    Farmer farmers[5];
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter id, name, district and acres of farmer " << i + 1 << ":" << endl;         cin >> farmers[i].id >> farmers[i].name >> farmers[i].district >> farmers[i].acres;
    }
    cout << fixed << setprecision(1);
    cout << setw(4) << "ID" << setw(10) << "Name" << setw(10) << "District" << setw(8) <<
        "Acres" << endl;
    for (int i = 0; i < 5; i++) {
        cout << setw(4) << farmers[i].id << setw(10) << farmers[i].name
            << setw(10) << farmers[i].district << setw(8) << farmers[i].acres << endl;
    }
    return 0;
}
