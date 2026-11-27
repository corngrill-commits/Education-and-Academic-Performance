
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{

    int studentID[50];
    string name[50];

    string subjects[5] = {
        "ITS 110", "Math", "ITS 112", "ITS 111", "PATHFIT"
    };


    float grades[50][5];
    float average[50][1];

    int count = 0;
    int choice;

    do {

        cout << "\n===================================\n";
        cout << " STUDENT ACADEMIC PERFORMANCE SYSTEM\n";
        cout << "=====================================\n";
        cout << "1. Add Student Record\n";
        cout << "2. View Student Records\n";
        cout << "3. Search Student\n";
        cout << "4. Calculate Grades\n";
        cout << "5. Exit\n";
        cout << "================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:

                if (count < 50) {

                    cout << "\nEnter Student ID: ";
                    cin >> studentID[count];

                    cin.ignore();

                    cout << "Enter Student Name: ";
                    getline(cin, name[count]);

                    float total = 0;

                    cout << "\nEnter Grades:\n";

                    for (int l = 0; l < 5; l++) {

                        do {

                            cout << subjects[l] << ": ";
                            cin >> grades[count][l];

                            if (grades[count][l] < 0 ||
                                grades[count][l] > 100) {

                                cout << "Invalid grade! Enter 0-100.\n";
                            }

                        } while (grades[count][l] < 0 ||
                                 grades[count][l] > 100);

                        total += grades[count][l];
                    }

                    average[count][0] = total / 5;

                    count++;

                    cout << "\nStudent added successfully!\n";

                } else {

                    cout << "\nMaximum number of students reached!\n";
                }

                break;

            case 2:

                cout << "\n====== STUDENT RECORDS ======\n";

                if (count == 0) {

                    cout << "No student records available.\n";

                }

                for (int i = 0; i < count; i++) {

                    cout << "\nStudent ID: " << studentID[i];
                    cout << "\nStudent Name: " << name[i];

                    cout << "\nSubject Grades:\n";

                    for (int j = 0; j < 5; j++) {

                        cout << subjects[j] << ": "
                             << grades[i][j] << endl;
                    }

                    cout << "Average: "
                         << fixed << setprecision(2)
                         << average[i][0];

                    if (average[i][0] >= 90) {

                        cout << "\nStatus: PASSED\n";

                    } else {

                        cout << "\nStatus: NOT PASSED\n";
                    }

                    cout << "----------------------------------\n";
                }

                break;

            case 3: {

                int searchID;
                bool found = false;

                cout << "\nEnter Student ID: ";
                cin >> searchID;

                for (int i = 0; i < count; i++) {

                    if (studentID[i] == searchID) {

                        cout << "\nStudent Found!\n";

                        cout << "ID: " << studentID[i] << endl;
                        cout << "Name: " << name[i] << endl;

                        cout << "\nSubject Grades:\n";

                        for (int j = 0; j < 5; j++) {

                            cout << subjects[j] << ": "
                                 << grades[i][j] << endl;
                        }

                        cout << "Average: "
                             << average[i][0] << endl;

                        found = true;
                        break;
                    }
                }

                if (found == false) {

                    cout << "Student not found!\n";
                }

                break;
            }

            case 4:

                cout << "\n===== GRADE COMPUTATION =====\n";

                if (count == 0) {

                    cout << "No student records available.\n";

                }

                for (int i = 0; i < count; i++) {

                    float total = 0;

                    for (int j = 0; j < 5; j++) {

                        total += grades[i][j];
                    }

                    average[i][0] = total / 5;

                    cout << "\nName: " << name[i];

                    cout << "\nAverage: "
                         << fixed << setprecision(2)
                         << average[i][0];

                    if (average[i][0] >= 90) {

                        cout << "\nResult: PASSED\n";

                    } else {

                        cout << "\nResult: NOT PASSED\n";
                    }
                }

                break;

                case 5:

                cout << "\nThank you for using the system!\n";

                break;

               default:

                cout << "\nInvalid choice! Please try again.\n";
        }

            } while (choice != 5);

    return 0;
}
