#include <iostream>
using namespace std;

#include <iostream>
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()
using namespace std;

// Class for Rock Paper Scissors Game
class RPSGame {
public:
    string playerName;
    int rounds;

    // Function to display menu
    void displayMenu() {
        cout << "\n--- Rock Paper Scissors Game ---\n";
        cout << "1. Rock\n";
        cout << "2. Paper\n";
        cout << "3. Scissors\n";
    }

    // Function to play the game
    void playGame() {
        cout << "Enter your name: ";
        cin >> playerName;

        cout << "Enter number of rounds to play: ";
        cin >> rounds;

        int playerChoice, computerChoice;
        int playerScore = 0, computerScore = 0;

        srand(time(0)); // Seed for random number

        for (int round = 1; round <= rounds; round++) {
            cout << "\n--- Round " << round << " ---\n";
            displayMenu();
            cout << "Enter your choice (1-3): ";
            cin >> playerChoice;

            // Computer generates random choice
            computerChoice = (rand() % 3) + 1;

            cout << playerName << " chose: " << choiceToString(playerChoice) << endl;
            cout << "Computer chose: " << choiceToString(computerChoice) << endl;

            // Determine winner
            if (playerChoice == computerChoice) {
                cout << "Result: It's a Draw!\n";
            } 
            else if ((playerChoice == 1 && computerChoice == 3) ||
                     (playerChoice == 2 && computerChoice == 1) ||
                     (playerChoice == 3 && computerChoice == 2)) {
                cout << "Result: " << playerName << " wins this round!\n";
                playerScore++;
            } 
            else {
                cout << "Result: Computer wins this round!\n";
                computerScore++;
            }
        }

        // Final result
        cout << "\n--- Final Result ---\n";
        cout << playerName << "'s Score: " << playerScore << endl;
        cout << "Computer's Score: " << computerScore << endl;

        if (playerScore > computerScore) {
            cout << "?? " << playerName << " wins the game!\n";
        } else if (computerScore > playerScore) {
            cout << "?? Computer wins the game!\n";
        } else {
            cout << "?? It's a Tie!\n";
        }
    }

    // Helper function to convert number to string
    string choiceToString(int choice) {
        if (choice == 1) return "Rock";
        else if (choice == 2) return "Paper";
        else return "Scissors";
    }
};

main() 
{
    RPSGame game;
    game.playGame();
    return 0;
}

