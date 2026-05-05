#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0)); 
    int secretNum = rand() % 100 + 1; 
    int guess;
    int attempts = 0;
    cout << "--- Number Guessing Game ---" << endl;
    cout << "I have thought of a number between 1 and 100." << endl;
    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNum) {
            cout << "Too high! Try a smaller number.\n" << endl;
        } else if (guess < secretNum) {
            cout << "Too low! Try a larger number.\n" << endl;
        } else {
            cout << "\nCongratulations! You guessed it right!" << endl;
            cout << "It took you " << attempts << " attempts." << endl;
        }
    } while (guess != secretNum);

    return 0;
}
