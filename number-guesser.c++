
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    srand(time(0));

    char play;

    do {

        int target = rand() % 100 + 1;
        int guess;
        int attempts = 0;

        cout << "\n===== NUMBER GUESSING GAME =====\n";
        cout << "Guess a number between 1 and 100\n";

        while(true) {

            cout << "\nEnter your guess: ";
            cin >> guess;

            attempts++;

            if(guess > target) {
                cout << "Too High! Try again.\n";
            }
            else if(guess < target) {
                cout << "Too Low! Try again.\n";
            }
            else {
                cout << "\nCorrect! You guessed the number!\n";
                cout << "Target number: " << target << endl;
                cout << "Total attempts: " << attempts << endl;
                break;
            }
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> play;

    } while(play == 'y' || play == 'Y');

    cout << "\nThanks for playing!\n";

    return 0;
}
