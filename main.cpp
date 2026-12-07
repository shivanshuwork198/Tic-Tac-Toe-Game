#include <iostream>
#include <limits>
using namespace std;

// Display the current 3x3 game board.
void displayBoard(const char board[]) {
    cout << "\n";
    cout << "       TIC TAC TOE\n\n";

    for (int i = 0; i < 9; ++i) {
        cout << "       " << board[i];

        if (i % 3 != 2) {
            cout << "  |";
        } else if (i != 8) {
            cout << "\n      -----+-----+-----\n";
        }
    }
    cout << "\n\n";
}

// Return true if the given player has completed a winning line.
bool checkWin(const char board[], char player) {
    const int winningLines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
        {0, 4, 8}, {2, 4, 6}
    };

    for (int i = 0; i < 8; ++i) {
        if (board[winningLines[i][0]] == player &&
            board[winningLines[i][1]] == player &&
            board[winningLines[i][2]] == player) {
            return true;
        }
    }
    return false;
}

// A draw occurs when every position is occupied and nobody has won.
bool checkDraw(const char board[]) {
    for (int i = 0; i < 9; ++i) {
        if (board[i] != 'X' && board[i] != 'O') {
            return false;
        }
    }
    return true;
}

// Run one complete two-player game.
void playGame() {
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char currentPlayer = 'X';
    int position;

    cout << "\nPlayer 1: X    Player 2: O\n";
    cout << "Choose a position from 1 to 9.\n";

    while (true) {
        displayBoard(board);
        cout << "Player " << currentPlayer << ", enter a position (1-9): ";

        if (!(cin >> position)) {
            cout << "Invalid input. Please enter a number from 1 to 9.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (position < 1 || position > 9) {
            cout << "Invalid position. Choose a number from 1 to 9.\n";
            continue;
        }

        int index = position - 1;
        if (board[index] == 'X' || board[index] == 'O') {
            cout << "That position is already occupied. Try another one.\n";
            continue;
        }

        board[index] = currentPlayer;

        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Congratulations! Player " << currentPlayer << " wins!\n";
            break;
        }

        if (checkDraw(board)) {
            displayBoard(board);
            cout << "The game is a draw!\n";
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
}

int main() {
    char replay;

    cout << "=================================\n";
    cout << "       TIC TAC TOE GAME\n";
    cout << "=================================\n";

    do {
        playGame();

        cout << "\nWould you like to play again? (Y/N): ";
        while (!(cin >> replay) ||
               (replay != 'Y' && replay != 'y' &&
                replay != 'N' && replay != 'n')) {
            cout << "Please enter Y or N: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    } while (replay == 'Y' || replay == 'y');

    cout << "\nThanks for playing Tic Tac Toe!\n";
    return 0;
}
