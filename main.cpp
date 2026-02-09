// #include <iostream>
// #include <fstream>
// #include <iomanip>
// #include <cstring>
// using namespace std;

// // ================= STUDENT CLASS =================
// class Student {
// private:
//     int roll;
//     char name[50];
//     char course[30];
//     float marks;
//     char grade;

// public:
//     void input() {
//         cout << "\nEnter Roll Number: ";
//         cin >> roll;
//         cin.ignore();
//         cout << "Enter Name: ";
//         cin.getline(name, 50);
//         cout << "Enter Course: ";
//         cin.getline(course, 30);
//         cout << "Enter Marks (0-100): ";
//         cin >> marks;
//         calculateGrade();
//     }

//     void display() {
//         cout << setw(6) << roll
//              << setw(20) << name
//              << setw(15) << course
//              << setw(10) << marks
//              << setw(8) << grade << endl;
//     }

//     int getRoll() {
//         return roll;
//     }

//     void calculateGrade() {
//         if (marks >= 90) grade = 'A';
//         else if (marks >= 75) grade = 'B';
//         else if (marks >= 60) grade = 'C';
//         else if (marks >= 40) grade = 'D';
//         else grade = 'F';
//     }
// };

// // ================= FUNCTION DECLARATIONS =================
// void adminLogin();
// void studentMenu();
// void addStudent();
// void displayAll();
// void searchStudent();
// void updateStudent();
// void deleteStudent();

// // ================= MAIN FUNCTION =================
// int main() {
//     adminLogin();
//     return 0;
// }

// // ================= ADMIN LOGIN =================
// void adminLogin() {
//     char user[20], pass[20];

//     cout << "\n====== ADMIN LOGIN ======\n";
//     cout << "Username: ";
//     cin >> user;
//     cout << "Password: ";
//     cin >> pass;

//     if (strcmp(user, "admin") == 0 && strcmp(pass, "1234") == 0) {
//         cout << "\nLogin Successful!\n";
//         studentMenu();
//     } else {
//         cout << "\nInvalid Login!\n";
//         adminLogin();
//     }
// }

// // ================= STUDENT MENU =================
// void studentMenu() {
//     int choice;

//     do {
//         cout << "\n===== STUDENT RECORD MANAGEMENT =====\n";
//         cout << "1. Add Student\n";
//         cout << "2. Display All Students\n";
//         cout << "3. Search Student\n";
//         cout << "4. Update Student\n";
//         cout << "5. Delete Student\n";
//         cout << "0. Logout\n";
//         cout << "Enter Choice: ";
//         cin >> choice;

//         switch (choice) {
//         case 1: addStudent(); break;
//         case 2: displayAll(); break;
//         case 3: searchStudent(); break;
//         case 4: updateStudent(); break;
//         case 5: deleteStudent(); break;
//         case 0: cout << "Logging out...\n"; break;
//         default: cout << "Invalid choice!\n";
//         }
//     } while (choice != 0);
// }

// // ================= ADD STUDENT =================
// void addStudent() {
//     Student s;
//     ofstream file("student.dat", ios::binary | ios::app);

//     s.input();
//     file.write((char*)&s, sizeof(s));

//     file.close();
//     cout << "Student Added Successfully!\n";
// }

// // ================= DISPLAY ALL =================
// void displayAll() {
//     Student s;
//     ifstream file("student.dat", ios::binary);

//     if (!file) {
//         cout << "No records found!\n";
//         return;
//     }

//     cout << "\n-------------------------------------------------------------\n";
//     cout << setw(6) << "Roll"
//          << setw(20) << "Name"
//          << setw(15) << "Course"
//          << setw(10) << "Marks"
//          << setw(8) << "Grade\n";
//     cout << "-------------------------------------------------------------\n";

//     while (file.read((char*)&s, sizeof(s))) {
//         s.display();
//     }

//     file.close();
// }

// // ================= SEARCH STUDENT =================
// void searchStudent() {
//     Student s;
//     int r;
//     bool found = false;

//     cout << "Enter Roll Number: ";
//     cin >> r;

//     ifstream file("student.dat", ios::binary);

//     while (file.read((char*)&s, sizeof(s))) {
//         if (s.getRoll() == r) {
//             cout << "\nStudent Found:\n";
//             cout << setw(6) << "Roll"
//                  << setw(20) << "Name"
//                  << setw(15) << "Course"
//                  << setw(10) << "Marks"
//                  << setw(8) << "Grade\n";
//             s.display();
//             found = true;
//             break;
//         }
//     }

//     file.close();
//     if (!found) cout << "Student Not Found!\n";
// }

// // ================= UPDATE STUDENT =================
// void updateStudent() {
//     Student s;
//     int r;
//     bool found = false;

//     cout << "Enter Roll Number to Update: ";
//     cin >> r;

//     fstream file("student.dat", ios::binary | ios::in | ios::out);

//     while (file.read((char*)&s, sizeof(s))) {
//         if (s.getRoll() == r) {
//             cout << "Enter New Details:";
//             s.input();

//             int pos = file.tellg();
//             file.seekp(pos - sizeof(s));
//             file.write((char*)&s, sizeof(s));

//             cout << "Record Updated!\n";
//             found = true;
//             break;
//         }
//     }

//     file.close();
//     if (!found) cout << "Student Not Found!\n";
// }

// // ================= DELETE STUDENT =================
// void deleteStudent() {
//     Student s;
//     int r;
//     bool found = false;

//     cout << "Enter Roll Number to Delete: ";
//     cin >> r;

//     ifstream in("student.dat", ios::binary);
//     ofstream out("temp.dat", ios::binary);

//     while (in.read((char*)&s, sizeof(s))) {
//         if (s.getRoll() != r)
//             out.write((char*)&s, sizeof(s));
//         else
//             found = true;
//     }

//     in.close();
//     out.close();

//     remove("student.dat");
//     rename("temp.dat", "student.dat");

//     if (found)
//         cout << "Student Deleted Successfully!\n";
//     else
//         cout << "Student Not Found!\n";
// }


#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

// ================= STUDENT CLASS =================
class Student {
private:
    int roll;
    char name[50];
    char course[30];
    float marks;
    char grade;

public:
    void input() {
        cout << "\nEnter Roll Number: ";
        cin >> roll;
        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(name, 50);

        cout << "Enter Course: ";
        cin.getline(course, 30);

        cout << "Enter Marks (0-100): ";
        cin >> marks;

        calculateGrade();
    }

    void display() const {
        cout << setw(6) << roll
             << setw(20) << name
             << setw(15) << course
             << setw(10) << marks
             << setw(8) << grade << endl;
    }

    int getRoll() const {
        return roll;
    }

    void calculateGrade() {
        if (marks >= 90) grade = 'A';
        else if (marks >= 75) grade = 'B';
        else if (marks >= 60) grade = 'C';
        else if (marks >= 40) grade = 'D';
        else grade = 'F';
    }
};

// ================= FUNCTION DECLARATIONS =================
bool adminLogin();
void studentMenu();
void addStudent();
void displayAll();
void searchStudent();
void updateStudent();
void deleteStudent();

// ================= MAIN FUNCTION =================
int main() {
    if (adminLogin()) {
        studentMenu();
    }
    return 0;
}

// ================= ADMIN LOGIN =================
bool adminLogin() {
    char user[20], pass[20];
    int attempts = 3;

    while (attempts--) {
        cout << "\n====== ADMIN LOGIN ======\n";
        cout << "Username: ";
        cin >> user;
        cout << "Password: ";
        cin >> pass;

        if (strcmp(user, "admin") == 0 && strcmp(pass, "1234") == 0) {
            cout << "\nLogin Successful!\n";
            return true;
        } else {
            cout << "Invalid Login! Attempts left: " << attempts << endl;
        }
    }

    cout << "\nToo many failed attempts. Exiting...\n";
    return false;
}

// ================= STUDENT MENU =================
void studentMenu() {
    int choice;

    do {
        cout << "\n===== STUDENT RECORD MANAGEMENT =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "0. Logout\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addStudent(); break;
        case 2: displayAll(); break;
        case 3: searchStudent(); break;
        case 4: updateStudent(); break;
        case 5: deleteStudent(); break;
        case 0: cout << "Logged out successfully!\n"; break;
        default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

// ================= ADD STUDENT =================
void addStudent() {
    Student s;
    ofstream file("student.dat", ios::binary | ios::app);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    s.input();
    file.write(reinterpret_cast<char*>(&s), sizeof(s));
    file.close();

    cout << "Student Added Successfully!\n";
}

// ================= DISPLAY ALL =================
void displayAll() {
    Student s;
    ifstream file("student.dat", ios::binary);

    if (!file) {
        cout << "No records found!\n";
        return;
    }

    cout << "\n-------------------------------------------------------------\n";
    cout << setw(6) << "Roll"
         << setw(20) << "Name"
         << setw(15) << "Course"
         << setw(10) << "Marks"
         << setw(8) << "Grade\n";
    cout << "-------------------------------------------------------------\n";

    while (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
        s.display();
    }

    file.close();
}

// ================= SEARCH STUDENT =================
void searchStudent() {
    Student s;
    int r;
    bool found = false;

    cout << "Enter Roll Number: ";
    cin >> r;

    ifstream file("student.dat", ios::binary);
    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
        if (s.getRoll() == r) {
            cout << "\nStudent Found:\n";
            s.display();
            found = true;
            break;
        }
    }

    file.close();
    if (!found) cout << "Student Not Found!\n";
}

// ================= UPDATE STUDENT =================
void updateStudent() {
    Student s;
    int r;
    bool found = false;

    cout << "Enter Roll Number to Update: ";
    cin >> r;

    fstream file("student.dat", ios::binary | ios::in | ios::out);
    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
        if (s.getRoll() == r) {
            cout << "\nEnter New Details:";
            s.input();

            file.seekp(-static_cast<int>(sizeof(s)), ios::cur);
            file.write(reinterpret_cast<char*>(&s), sizeof(s));

            cout << "Record Updated Successfully!\n";
            found = true;
            break;
        }
    }

    file.close();
    if (!found) cout << "Student Not Found!\n";
}

// ================= DELETE STUDENT =================
void deleteStudent() {
    Student s;
    int r;
    bool found = false;

    cout << "Enter Roll Number to Delete: ";
    cin >> r;

    ifstream in("student.dat", ios::binary);
    ofstream out("temp.dat", ios::binary);

    if (!in || !out) {
        cout << "File error!\n";
        return;
    }

    while (in.read(reinterpret_cast<char*>(&s), sizeof(s))) {
        if (s.getRoll() != r)
            out.write(reinterpret_cast<char*>(&s), sizeof(s));
        else
            found = true;
    }

    in.close();
    out.close();

    remove("student.dat");
    rename("temp.dat", "student.dat");

    if (found)
        cout << "Student Deleted Successfully!\n";
    else
        cout << "Student Not Found!\n";
}
