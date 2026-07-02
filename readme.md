Console Tic-Tac-Toe in C++

A simple, robust, and interactive console-based implementation of the classic Tic-Tac-Toe ($3 \times 3$) game built using C++. Two players can play locally from the terminal window by entering numbered slots to make their moves.

Features

Interactive $3 \times 3$ Grid Layout: Displays a clear game board in the console that dynamically updates after each move.

Robust Input Validation: Safeguards against invalid inputs such as non-integer symbols, numbers out of bounds (not 1-9), or picking already-claimed tiles without crashing the game.

Winner/Draw Detection: Checks rows, columns, and diagonals dynamically after every turn to identify wins or draw states instantly.

Replayability Feature: Prompts players at the end of each match to see if they want to play another round, keeping score configurations fresh.

How to Compile and Run

To run this console application, ensure you have a standard C++ compiler installed on your system (such as g++ from GCC or Clang).

Step 1: Compilation

Open your terminal/command prompt, navigate to the directory where your tic_tac_toe.cpp file is saved, and run:

g++ -std=c++11 tic_tac_toe.cpp -o tic_tac_toe


Step 2: Running the Executable

Once compiled, you can execute the program:

On Linux / macOS:

./tic_tac_toe


On Windows:

tic_tac_toe.exe


Rules of Play

The game is played on a grid of $3 \times 3$ squares.

Player 1 is assigned 'X' and Player 2 is assigned 'O'. Player 1 ('X') always plays first.

On your turn, choose an available grid tile by typing its corresponding number (1 through 9) and pressing Enter.

The first player to align 3 of their symbols horizontally, vertically, or diagonally wins the round.

If all 9 squares are filled and neither player has achieved 3 in a row, the round is declared a draw.

Choose y or n when prompted to start a brand new game or exit.