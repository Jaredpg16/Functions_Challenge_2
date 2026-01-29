#include <iostream>
using namespace std;

void inputGrades(double& g1, double& g2, double& g3);
double calcAverage(double g1, double g2, double g3);
char getLetter(double avg);


int main() {
    double grade1 = -1, grade2 = -1 , grade3 = -1;
    int choice;

    do {
        cout << "\n Grade Manager" << endl;
        cout << "1. Input Grades" << endl;
        cout << "2. Calculate Average" << endl;
        cout << "3. Get Letter Grade" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please try again: ";
            cin >> choice;

        }
        switch (choice) {
            case 1:
                inputGrades(grade1, grade2, grade3);
                break;
            case 2:
                if (grade1 == -1) {
                    cout << "Enter Grade " << endl;
                } else {
                    cout << "Average: " << calcAverage(grade1, grade2, grade3) << endl;

                }
                break;
            case 3:
                if (grade1 == -1) {
                    cout << "Enter Grade" << endl;
                } else {
                    double avg = calcAverage(grade1, grade2, grade3);
                    cout << "Letter Grade: " << getLetter(avg) << endl;

                }
                break;
            case 4:
                cout << "..." << endl;
                break;
               default:
                cout << "Invalid input. Please try again: " << endl;


        }

    } while (choice != 4);

    return 0;
}

void inputGrades(double& g1, double& g2, double& g3) {
    cout << "Enter Grade 1: ";
    cin >> g1;
    while (cin.fail() || g1 <0 || g1 > 100) {
        cout << "Invalid input. Please try again: " << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> g1;


    }
    cout << "Enter Grade 2: ";
    cin >> g2;
    while (cin.fail() || g2 <0 || g2 > 100) {
        cout << "Invalid input. Please try again: " << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> g2;
    }

    cout << "Enter Grade 3: ";
    cin >> g3;
    while (cin.fail() || g3 <0 || g3 > 100) {
        cout << "Invalid input. Please try again: " << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> g3;
    }
}
double calcAverage(double g1, double g2, double g3) {
    return (g1 + g2 + g3)/3.0 ;
}

char getLetter(double avg) {
    if (avg >= 90) return ('A');
    else if (avg >= 80) return ('B');
    else if (avg >= 70) return ('C');
    else if (avg >= 60) return ('D');
    else return ('F');
}

