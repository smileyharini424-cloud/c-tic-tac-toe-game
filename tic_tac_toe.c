#include <stdio.h>

void initializeBoard(char board[3][3]) {
    int i, j;
    char value = '1';

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            board[i][j] = value++;
        }
    }
}

void displayBoard(char board[3][3]) {
    int i;

    printf("\n");

    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c ",
               board[i][0],
               board[i][1],
               board[i][2]);

        if (i < 2) {
            printf("\n---|---|---\n");
        }
    }

    printf("\n\n");
}

int checkWinner(char board[3][3], char player) {
    int i;

    for (i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player) {
            return 1;
        }

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player) {
            return 1;
        }
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player) {
        return 1;
    }

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player) {
        return 1;
    }

    return 0;
}

int isBoardFull(char board[3][3]) {
    int i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (board[i][j] != 'X' &&
                board[i][j] != 'O') {
                return 0;
            }
        }
    }

    return 1;
}

int main() {
    char board[3][3];
    int position;
    int row, column;
    int turn = 0;
    char player;

    initializeBoard(board);

    printf("================================\n");
    printf("         TIC-TAC-TOE\n");
    printf("================================\n");

    printf("\nPlayer 1: X\n");
    printf("Player 2: O\n");

    while (1) {
        displayBoard(board);

        if (turn % 2 == 0) {
            player = 'X';
            printf("Player 1 (X), enter position: ");
        } else {
            player = 'O';
            printf("Player 2 (O), enter position: ");
        }

        scanf("%d", &position);

        if (position < 1 || position > 9) {
            printf("Invalid position! Choose 1 to 9.\n");
            continue;
        }

        row = (position - 1) / 3;
        column = (position - 1) % 3;

        if (board[row][column] == 'X' ||
            board[row][column] == 'O') {
            printf("Position already occupied! Try again.\n");
            continue;
        }

        board[row][column] = player;
        turn++;

        if (checkWinner(board, player)) {
            displayBoard(board);

            if (player == 'X') {
                printf("Congratulations! Player 1 (X) wins!\n");
            } else {
                printf("Congratulations! Player 2 (O) wins!\n");
            }

            break;
        }

        if (isBoardFull(board)) {
            displayBoard(board);
            printf("The game is a draw!\n");
            break;
        }
    }

    return 0;
}
