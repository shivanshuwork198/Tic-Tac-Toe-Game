# Tic Tac Toe Game (C++)

A console-based, two-player Tic Tac Toe game developed in C++. The project demonstrates fundamental programming concepts including arrays, loops, functions, conditional statements, input validation, and game logic.

## Features

- Interactive 3 x 3 game board that updates after every move
- Two-player gameplay (Player X and Player O)
- Turn switching after each valid move
- Input validation for invalid numbers and occupied positions
- Automatic win detection for rows, columns, and diagonals
- Draw detection
- Option to replay without restarting the program

## Requirements

- A C++ compiler such as GCC/G++ (C++11 or later)
- A terminal or command prompt

## How to Compile and Run

### Windows (MinGW / GCC)

Open a terminal in the project folder and run:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o TicTacToe
.\TicTacToe.exe
```

### Linux / macOS

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o TicTacToe
./TicTacToe
```

## How to Play

1. The board contains positions numbered 1 to 9.
2. Player X starts first; Player O takes the next turn.
3. Enter the number of an available position to place your mark.
4. The first player to complete a horizontal, vertical, or diagonal line wins.
5. If all nine positions are filled without a winner, the game ends in a draw.
6. Enter `Y` to play another round or `N` to exit.

## Position Guide

```text
       1  |  2  |  3
      ----+-----+----
       4  |  5  |  6
      ----+-----+----
       7  |  8  |  9
```

## Concepts Demonstrated

- **Arrays:** Store the nine cells of the game board.
- **Loops:** Repeat turns, validate input, and check winning combinations.
- **Conditional statements:** Validate moves, switch players, and determine game results.
- **Functions:** Separate board display, win checking, draw checking, and gameplay.
- **Input validation:** Handle invalid entries and prevent overwriting occupied cells.

## Project Structure

```text
Tic-Tac-Toe-Game/
├── main.cpp
├── README.md
└── .gitignore
```

## Author

Created as a C++ mini-game project for internship practice.
