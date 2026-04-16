#include <iostream>
using namespace std;


string names[100];
int grades[100][10];
int gradescount[100];
float average[100];
int studentcount = 0;

void addstudent() {
    cout << "Enter the student name : ";
    cin >> names[studentcount];

    cout << "Enter number of grades : ";
    cin >> gradescount[studentcount];

    int sumofgrades = 0;

    for (int i = 0;i < gradescount[studentcount];i++) {
        cout << "Enter the grade " << i + 1 << " = ";
        cin >> grades[studentcount][i];
        sumofgrades = sumofgrades + grades[studentcount][i];

    }
    average[studentcount] = (float)sumofgrades / gradescount[studentcount];
    studentcount++;




}

void showstudent() {
    for (int i = 0; i < studentcount;i++) {
        cout << "Student Name : " << names[i] << endl;
        cout << "student grades : " << endl;
        for (int j = 0;j < gradescount[i];j++) {
            cout << grades[i][j] << endl;
        }

        cout << "Average = " << average[i] << endl;
        if (average[i] >= 50) {
            cout << "This student is Pass" << endl;
        }
        else
            cout << "This student is Fail" << endl;


    }

}
void searchforstudent() {
    string searchname;
    cout << "Enter the name you want : ";
    cin >> searchname;
    for (int i = 0; i < studentcount;i++) {
        if (searchname == names[i]) {

            cout << "Student Name : " << names[i] << endl;
            cout << "student grades" << endl;
            for (int j = 0;j < gradescount[i];j++) {
                cout << grades[i][j] << endl;
            }

            cout << "Average = " << average[i] << endl;
            if (average[i] >= 50) {
                cout << "This student is Pass" << endl;
            }
            else
                cout << "This student is Fail" << endl;

            return;

        }
    }
    cout << "Student not found ";

}

void stats() {
    int pass = 0;
    int fail = 0;
    float sum = 0;
    float highest = average[0];
    float lowest = average[0];


    for (int i = 0;i < studentcount;i++) {
        if (average[i] >= 50) {
            pass++;
        }
        else
            fail++;

        if (average[i] > highest) {
            highest = average[i];
        }
        if (average[i] < lowest) {
            lowest = average[i];
        }
    }




    cout << " ------- state of the project -------- " << endl;
    cout << "Number Of Student = " << studentcount << endl;
    cout << "Number Of Student Pass = " << pass << endl;
    cout << "Number Of Student Fail = " << fail << endl;
    cout << " Highest Average = " << highest << endl;
    cout << " lowest Average = " << lowest << endl;

}




int main()
{
    int choice;
    do {
        cout << " +---------------------------------+" << endl;
        cout << " | STUDENT GRADE MANAGEMENT SYSTEM |" << endl;
        cout << " +---------------------------------+" << endl;
        cout << " | 1.ADD STUDENT                   |" << endl;
        cout << " | 2.SHOW ALL STUDENT              |" << endl;
        cout << " | 3.SEARCH STUDENT                |" << endl;
        cout << " | 4.STATE                         |" << endl;
        cout << " | 5.EXIT                          |" << endl;
        cout << " +---------------------------------+" << endl;

        cout << "enter your choice = ";
        cin >> choice;


        switch (choice) {
        case 1:
            addstudent();
            break;

        case 2:
            showstudent();
            break;
        case 3:
            searchforstudent();
            break;
        case 4:
            stats();
            break;
        case 5:
            cout << "EXIT";
            break;

        default:
            cout << "invaild choice ! ";


        }



    } while (choice != 5);

}
