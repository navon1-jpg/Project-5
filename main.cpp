/*
 Navon Moreland-Bell
      C++ 2025
      Due: 11/11/2025
 Project 5: Lab 5 Number Guessing Game
 Description: Write a number-guessing game in which the computer selects a random
 number in the range of 0 to 100, and users get a maximum of 20 attempts to guess it. At
 the end of each game, users should be told whether they won or lost, and then be asked
 whether they want to play again. When the user quits, the program should output the
 total number of wins and losses. To make the game more interesting, the program
 should vary the wording of the messages that it outputs for winning, for losing, and for
 asking for another game. Create 10 different messages for each of these cases, and use
 random numbers to choose among them. This application should use at least one Do-
 While loop and at least one Switch statement. Write your C++ code using good style and
 documenting comments. Only code that has been discussed in class is allowed for use.
 Code that is used that has not been discussed in class will result in significant point loss.
 Your source code file should be called Lab5.cpp.


//  main.cpp
//  Project 5
//
//  Created by Navon M on 10/28/25. */
//

#include <iostream>
#include <cstdlib>   // for rand(), srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0))); // seed random number generator

    int number, guess, tries, wins = 0, losses = 0;
    char playAgain;

    do {
        number = rand() % 101; // random number between 0–100
        tries = 0;
        bool win = false;

        cout << "\nI have picked a number between 0 and 100.\n";
        cout << "You have 20 attempts to guess it.\n";

        while (tries < 20) {
            cout << "Enter your guess: ";
            cin >> guess;
            tries++;

            if (guess == number) {
                int msg = rand() % 10 + 1; // random message 1–10
                switch (msg) {
                    case 1: cout << "You got this!\n"; break;
                    case 2: cout << "Great job!\n"; break;
                    case 3: cout << "That's correct!\n"; break;
                    case 4: cout << "Nice work!\n"; break;
                    case 5: cout << "You win!\n"; break;
                    case 6: cout << "Fantastic!\n"; break;
                    case 7: cout << "You are on a roll!\n"; break;
                    case 8: cout << "Perfect!\n"; break;
                    case 9: cout << "You nailed it!\n"; break;
                    case 10: cout << "Amazing!\n"; break;
                }
                win = true;
                wins++;
                break;
            } else if (guess < number) {
                cout << "Too low!\n";
            } else {
                cout << "Too high!\n";
            }
        }

        if (!win) {
            int msg = rand() % 10 + 1;
            switch (msg) {
                case 1: cout << "Out of tries!\n"; break;
                case 2: cout << "Better luck next time!\n"; break;
                case 3: cout << "You lost this round.\n"; break;
                case 4: cout << "Game over.\n"; break;
                case 5: cout << "The number got away!\n"; break;
                case 6: cout << "Try again!\n"; break;
                case 7: cout << "That’s tough luck.\n"; break;
                case 8: cout << "The computer wins!\n"; break;
                case 9: cout << "No more guesses left!\n"; break;
                case 10: cout << "Incorrect Maybe next time!\n"; break;
            }
            cout << "The correct number was " << number << ".\n";
            losses++;
        }

        int askMsg = rand() % 10 + 1;
        switch (askMsg) {
            case 1: cout << "Play again? (Y/N): "; break;
            case 2: cout << "Want another round? (Y/N): "; break;
            case 3: cout << "Try again? (Y/N): "; break;
            case 4: cout << "Care for a rematch? (Y/N): "; break;
            case 5: cout << "Go again? (Y/N): "; break;
            case 6: cout << "Would you like to play again? (Y/N): "; break;
            case 7: cout << "Up for another game? (Y/N): "; break;
            case 8: cout << "Try once more? (Y/N): "; break;
            case 9: cout << "Play another game? (Y/N): "; break;
            case 10: cout << "Want to get revenge? (Y/N): "; break;
        }

        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nTotal Wins: " << wins << endl;
    cout << "Total Losses: " << losses << endl;
    cout << "Thanks for playing!\n";

    return 0;
}
