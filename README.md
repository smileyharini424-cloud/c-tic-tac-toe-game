# Tic-Tac-Toe Game in C

## Explanation

The Tic-Tac-Toe Game is a two-player console-based game developed using the C programming language.

The game uses a 3x3 board. Player 1 uses `X` and Player 2 uses `O`. Players take turns selecting positions on the board. The first player to get three matching symbols in a row, column, or diagonal wins.

If all nine positions are filled without a winner, the game ends in a draw.

## Problem Statement

Develop a C program to implement a two-player Tic-Tac-Toe game using a 3x3 board.

The program should:

* Display a 3x3 game board
* Allow two players to play
* Assign `X` to Player 1
* Assign `O` to Player 2
* Accept player positions
* Prevent occupied positions from being selected
* Detect a winner
* Detect a draw
* Display the final result

## Features

* Two-player gameplay
* 3x3 game board
* Player turn management
* Input validation
* Prevents duplicate moves
* Horizontal win detection
* Vertical win detection
* Diagonal win detection
* Draw detection
* Console-based interface

## How It Works

1. A 3x3 character array is created for the game board.
2. The board is initialized with positions from 1 to 9.
3. Player 1 is assigned `X`.
4. Player 2 is assigned `O`.
5. Players enter a position from 1 to 9.
6. The program converts the selected position into a row and column.
7. The selected position is checked to ensure it is not already occupied.
8. The player's symbol is placed on the board.
9. The program checks whether the player has won.
10. If all positions are filled without a winner, the game is declared a draw.
11. The game ends when a player wins or the board becomes full.

## Technologies Used

* C Programming Language
* GCC Compiler
* Standard Input/Output Library

## Data Structure Used

### Two-Dimensional Array

A 3x3 character array is used to represent the Tic-Tac-Toe board.

```text id="j2mgx8"
char board[3][3];
```

The board stores:

* `X` for Player 1
* `O` for Player 2
* Position numbers for empty spaces

## Methods Used

* `main()`
* `initializeBoard()`
* `displayBoard()`
* `checkWinner()`
* `isBoardFull()`
* Two-dimensional arrays
* `while` loop
* `if-else` statements
* Functions
* Input validation
* Row and column calculation

## Program Flow

```text id="r6fcbt"
Start
  ↓
Initialize 3x3 Board
  ↓
Display Board
  ↓
Select Current Player
  ↓
Enter Position
  ↓
Is Position Valid?
  ↓
 ┌──────────────┐
 No             Yes
 ↓               ↓
Show Error    Is Position Empty?
                  ↓
             ┌────┴────┐
            No        Yes
            ↓          ↓
         Show Error   Place Symbol
                       ↓
                  Check Winner
                       ↓
                 ┌─────┴─────┐
                Yes          No
                 ↓            ↓
              Player       Board Full?
               Wins            ↓
                            ┌──┴──┐
                           Yes    No
                            ↓      ↓
                          Draw   Next Turn
                                   ↓
                                Continue
```

## Board Positions

```text id="9od5fj"
 1 | 2 | 3
---|---|---
 4 | 5 | 6
---|---|---
 7 | 8 | 9
```

Players select a number from 1 to 9 to place their symbol.

## Sample Input

```text id="6q7z3r"
================================
         TIC-TAC-TOE
================================

Player 1: X
Player 2: O

Player 1 (X), enter position: 1
Player 2 (O), enter position: 5
Player 1 (X), enter position: 2
Player 2 (O), enter position: 8
Player 1 (X), enter position: 3
```

## Sample Output

```text id="f4j6fp"
 X | X | X
---|---|---
 4 | O | 6
---|---|---
 7 | O | 9

Congratulations! Player 1 (X) wins!
```

## Time Complexity

Each move requires checking a fixed 3x3 board.

Therefore, the operations per move are effectively:

`O(1)`

## Space Complexity

`O(1)`

The game uses a fixed 3x3 board, requiring constant memory.

## Key Learning

* Understanding two-dimensional arrays
* Creating functions in C
* Passing arrays to functions
* Managing player turns
* Implementing game logic
* Checking rows and columns
* Checking diagonals
* Validating user input
* Detecting winning and draw conditions
* Building an interactive C game

## File Location

```text id="2gqj7n"
tic_tac_toe.c
```

## Repository Structure

```text id="w0j7ze"
c-tic-tac-toe-game/
│
├── tic_tac_toe.c
└── README.md
```

## Author

V.Harini
