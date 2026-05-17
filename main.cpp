#include <iostream>
#include <string>
#include <cstdlib>
#include <windows.h>
using namespace std;

class MultiAppLock {
private:
    string enteredPassword;
    int attempts;
    int maxAttempts;

public:
    MultiAppLock() {
        attempts = 0;
        maxAttempts = 3;
    }

    void displayWelcome() {
        cout << "==============================================" << endl;
        cout << "           MULTI APP LOCK SYSTEM              " << endl;
        cout << "==============================================" << endl;
        cout << "Available Passwords:" << endl;
        cout << "1234 -> Chrome" << endl;
        cout << "4321 -> YouTube" << endl;
        cout << "1111 -> Google" << endl;
        cout << "0000 -> Instagram" << endl;
        cout << "==============================================" << endl;
    }

    void displayInstructions() {
        cout << "\nInstructions:" << endl;
        cout << "1. Enter password carefully" << endl;
        cout << "2. Each password opens a different app" << endl;
        cout << "3. Only 3 attempts allowed" << endl;
        cout << "----------------------------------------------" << endl;
    }

    void openChrome() {
        cout << "\nOpening Chrome Browser..." << endl;
        Sleep(1000);
        system("start chrome");
    }

    void openYouTube() {
        cout << "\nOpening YouTube..." << endl;
        Sleep(1000);
        system("start https://www.youtube.com");
    }

    void openGoogle() {
        cout << "\nOpening Google..." << endl;
        Sleep(1000);
        system("start https://www.google.com");
    }

    void openInstagram() {
        cout << "\nOpening Instagram..." << endl;
        Sleep(1000);
        system("start https://www.instagram.com");
    }

    void wrongPasswordMessage() {
        cout << "\nWrong Password!" << endl;
        cout << "Attempts Left: "
             << maxAttempts - attempts << endl;
    }

    void accessDeniedMessage() {
        cout << "\n==============================================" << endl;
        cout << "               ACCESS DENIED                  " << endl;
        cout << "==============================================" << endl;
        cout << "No application will be opened." << endl;
    }

    bool authenticateUser() {
        while (attempts < maxAttempts) {
            cout << "\nEnter Password: ";
            cin >> enteredPassword;

            if (enteredPassword == "1234") {
                openChrome();
                return true;
            }
            else if (enteredPassword == "4321") {
                openYouTube();
                return true;
            }
            else if (enteredPassword == "1111") {
                openGoogle();
                return true;
            }
            else if (enteredPassword == "0000") {
                openInstagram();
                return true;
            }
            else {
                attempts++;
                wrongPasswordMessage();
            }
        }

        return false;
    }

    void run() {
        displayWelcome();
        displayInstructions();

        bool result = authenticateUser();

        if (!result) {
            accessDeniedMessage();
        }
    }
};

int main() {
    MultiAppLock app;
    app.run();
    return 0;
}
