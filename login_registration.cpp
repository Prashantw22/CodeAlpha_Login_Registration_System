#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string username, password;
    string storedUsername, storedPassword;

    cout << "===== Login & Registration System =====" << endl;
    cout << "1. Register" << endl;
    cout << "2. Login" << endl;
    cout << "3. Exit" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("user.txt");
        file << username << endl;
        file << password << endl;
        file.close();

        cout << "\nRegistration Successful!" << endl;
    }
    else if (choice == 2)
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ifstream file("user.txt");

        getline(file, storedUsername);
        getline(file, storedPassword);

        file.close();

        if (username == storedUsername &&
            password == storedPassword)
        {
            cout << "\nLogin Successful!" << endl;
        }
        else
        {
            cout << "\nInvalid Username or Password!" << endl;
        }
    }
    else if (choice == 3)
    {
        cout << "\nThank You!" << endl;
    }
    else
    {
        cout << "\nInvalid Choice!" << endl;
    }

    return 0;
}