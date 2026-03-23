#include <iostream>
#include <string>

using namespace std;

struct Patient {
    string name;
    int age;
    string diagnosis;
};

void displayPatient(const Patient &p) {
    cout << "Name: " << p.name << endl;
    cout << "Age: " << p.age << endl;
    cout << "Diagnosis: " << p.diagnosis << endl;
}

int main() {
    Patient pat1, pat2;

    cout << "Name: ";
    getline(cin, pat1.name);

    cout << "Age: ";
    cin >> pat1.age;
    cin.ignore();

    cout << "Diagnosis: ";
    getline(cin, pat1.diagnosis);

    cout << "Name: ";
    getline(cin, pat2.name);

    cout << "Age: ";
    cin >> pat2.age;
    cin.ignore();

    cout << "Diagnosis: ";
    getline(cin, pat2.diagnosis);

    cout << "\nPatient 1" << endl;
    displayPatient(pat1);

    cout << "\nPatient 2" << endl;
    displayPatient(pat2);

    return 0;
}
