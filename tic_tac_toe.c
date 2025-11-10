#include <stdio.h>
#include <stdlib.h>

char board[3][3];
char currentPlayer = 'X';

void initializeBoard();
void printBoard();
int makeMove(int row, int col);
int checkWinner();
int isBoardFull();

int main() {
    int row, col, status = 0;

    initializeBoard();

    printf("\n=== TIC TAC TOE GAME ===\n");
    printf("Player 1: X\tPlayer 2: O\n");

    while (1) {
        printBoard();
        printf("Player %c, enter row and column (1-3 1-3): ", currentPlayer);
        scanf("%d %d", &row, &col);

        if (makeMove(row - 1, col - 1) == 0) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        status = checkWinner();

        if (status == 1) {
            printBoard();
            printf("\n🎉 Player %c wins!\n", currentPlayer);
            break;
        } else if (isBoardFull()) {
            printBoard();
            printf("\n🤝 It's a draw!\n");
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    printf("\nGame Over!\n");
    return 0;
}

void initializeBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard() {
    system("clear"); // use "cls" for Windows
    printf("\n  1   2   3\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", i + 1);
        for (int j = 0; j < 3; j++) {
            printf(" %c ", board[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("  ---+---+---\n");
    }
}

int makeMove(int row, int col) {
    if (row < 0 || row > 2 || col < 0 || col > 2)
        return 0;
    if (board[row][col] != ' ')
        return 0;

    board[row][col] = currentPlayer;
    return 1;
}

int checkWinner() {
    for (int i = 0; i < 3; i++) {
        // Row check
        if (board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer)
            return 1;
        // Column check
        if (board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer)
            return 1;
    }

    // Diagonal check
    if (board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer)
        return 1;
    if (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer)
        return 1;

    return 0;
}

int isBoardFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}
#include <stdio.h>
#include <stdlib.h>

char board[3][3];
char currentPlayer = 'X';

void initializeBoard();
void printBoard();
int makeMove(int row, int col);
int checkWinner();
int isBoardFull();

int main() {
    int row, col, status = 0;

    initializeBoard();

    printf("\n=== TIC TAC TOE GAME ===\n");
    printf("Player 1: X\tPlayer 2: O\n");

    while (1) {
        printBoard();
        printf("Player %c, enter row and column (1-3 1-3): ", currentPlayer);
        scanf("%d %d", &row, &col);

        if (makeMove(row - 1, col - 1) == 0) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        status = checkWinner();

        if (status == 1) {
            printBoard();
            printf("\n🎉 Player %c wins!\n", currentPlayer);
            break;
        } else if (isBoardFull()) {
            printBoard();
            printf("\n🤝 It's a draw!\n");
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    printf("\nGame Over!\n");
    return 0;
}

void initializeBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard() {
    system("clear"); // use "cls" for Windows
    printf("\n  1   2   3\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", i + 1);
        for (int j = 0; j < 3; j++) {
            printf(" %c ", board[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("  ---+---+---\n");
    }
}

int makeMove(int row, int col) {
    if (row < 0 || row > 2 || col < 0 || col > 2)
        return 0;
    if (board[row][col] != ' ')
        return 0;

    board[row][col] = currentPlayer;
    return 1;
}

int checkWinner() {
    for (int i = 0; i < 3; i++) {
        // Row check
        if (board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer)
            return 1;
        // Column check
        if (board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer)
            return 1;
    }

    // Diagonal check
    if (board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer)
        return 1;
    if (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer)
        return 1;

    return 0;
}

int isBoardFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

