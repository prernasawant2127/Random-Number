#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()

using namespace std;

int main() {
    int randomNumber, guess;
    int attempts = 0;

    // Seed the random generator
    srand(time(0));
    randomNumber = rand() % 100 + 1;  
    // Generates a random number between 1 and 100

    cout << "----- NUMBER GUESSING GAME -----" << endl;
    cout << "Guess a number between 1 and 100!" << endl;

    // Game Loop
    do {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > randomNumber) {
            cout << "Too high! Try again.";
        } 
        else if (guess < randomNumber) {
            cout << "Too low! Try again.";
        } 
        else {
            cout << "\n🎉 Correct! You guessed the number!" << endl;
            cout << "Total Attempts: " << attempts << endl;
        }

    } while (guess != randomNumber);

    return 0;
}
