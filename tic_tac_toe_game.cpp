#include <iostream>
#include <limits>
#include <string>

class TicTacToe {
private:
    char board[3][3];
    char current_player;

public:
    // Constructor initializes the game state
    TicTacToe() {
        resetGame();
    }

    // Resets the board with positions numbered 1 to 9
    void resetGame() {
        current_player = 'X';
        char cell_num = '1';
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                board[i][j] = cell_num++;
            }
        }
    }

    // Renders the board cleanly in the console
    void displayBoard() const {
        std::cout << "\n";
        std::cout << "     |     |     \n";
        std::cout << "  " << board[0][0] << "  |  " << board[0][1] << "  |  " << board[0][2] << "  \n";
        std::cout << "_____|_____|_____\n";
        std::cout << "     |     |     \n";
        std::cout << "  " << board[1][0] << "  |  " << board[1][1] << "  |  " << board[1][2] << "  \n";
        std::cout << "_____|_____|_____\n";
        std::cout << "     |     |     \n";
        std::cout << "  " << board[2][0] << "  |  " << board[2][1] << "  |  " << board[2][2] << "  \n";
        std::cout << "     |     |     \n\n";
    }

    // Attempts to place the current player's mark on the chosen spot
    // Returns true if the move is valid and executed, false otherwise
    bool placeMark(int choice) {
        if (choice < 1 || choice > 9) {
            return false;
        }

        // Convert the 1-9 choice to 2D array coordinates
        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        // Check if the spot has already been marked by 'X' or 'O'
        if (board[row][col] == 'X' || board[row][col] == 'O') {
            return false;
        }

        // Apply mark
        board[row][col] = current_player;
        return true;
    }

    // Changes the active player turn
    void switchPlayer() {
        current_player = (current_player == 'X') ? 'O' : 'X';
    }

    // Returns the currently active player marker
    char getCurrentPlayer() const {
        return current_player;
    }

    // Checks if either player has met a win condition
    bool checkWin() const {
        // Check rows
        for (int i = 0; i < 3; ++i) {
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
                return true;
            }
        }
        // Check columns
        for (int i = 0; i < 3; ++i) {
            if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) {
                return true;
            }
        }
        // Check diagonals
        if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
            return true;
        }
        if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
            return true;
        }

        return false;
    }

    // Checks if the game board is completely filled (indicating a tie)
    bool checkDraw() const {
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                // If there's still a number left on the board, it's not a draw
                if (board[i][j] != 'X' && board[i][j] != 'O') {
                    return false;
                }
            }
        }
        return true;
    }
};

int main() {
    TicTacToe game;
    bool keepPlaying = true;

    std::cout << "=========================================\n";
    std::cout << "       WELCOME TO TIC-TAC-TOE!           \n";
    std::cout << "=========================================\n";

    while (keepPlaying) {
        game.resetGame();
        bool gameInProgress = true;

        while (gameInProgress) {
            game.displayBoard();
            std::cout << "Player " << game.getCurrentPlayer() << ", enter your move (1-9): ";
            
            int choice;
            std::cin >> choice;

            // Input Validation: Check for non-integer inputs
            if (std::cin.fail()) {
                std::cin.clear(); // Clear the error flag
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid stream input
                std::cout << "Invalid Input! Please enter a valid number between 1 and 9.\n";
                continue;
            }

            // Attempt to place the mark
            if (!game.placeMark(choice)) {
                std::cout << "Invalid Move! The cell is either taken or out of bounds (1-9). Try again.\n";
                continue;
            }

            // Check if this move won the game
            if (game.checkWin()) {
                game.displayBoard();
                std::cout << "Congratulations! Player " << game.getCurrentPlayer() << " wins the match!\n";
                gameInProgress = false;
            } 
            // Check if this move drew the game
            else if (game.checkDraw()) {
                game.displayBoard();
                std::cout << "It's a draw! Well played by both players.\n";
                gameInProgress = false;
            } 
            // If the game continues, hand over the turn to the other player
            else {
                game.switchPlayer();
            }
        }

        // Ask players if they want to play another round
        char playAgainChoice;
        std::cout << "Do you want to play again? (y/n): ";
        std::cin >> playAgainChoice;

        if (playAgainChoice == 'n' || playAgainChoice == 'N') {
            keepPlaying = false;
            std::cout << "\nThank you for playing Tic-Tac-Toe! Goodbye.\n";
        }
    }

    return 0;
}