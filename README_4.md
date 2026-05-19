# Tic Tac Toe Game in C++ 🎮

A simple two-player Tic Tac Toe game built with C++. Players take turns placing **X** and **O** on a 3×3 board. The first player to align three marks in a row, column, or diagonal wins!

---

## 📋 Features

- Two-player mode (Player 1 = X, Player 2 = O)
- 3×3 interactive board displayed in the terminal
- Win detection (rows, columns, and diagonals)
- Draw detection when all 9 cells are filled
- Input validation (detects out-of-range and already-taken cells)

---

## 🗂️ Project Structure

```
tic-tac-toe/
│
├── main.cpp      # Main source code
└── README.md     # Project documentation
```

---

## 🚀 How to Run

### Prerequisites
- A C++ compiler such as `g++` (GCC) or `clang++`

### Steps

**1. Clone the repository**
```bash
git clone https://github.com/your-username/tic-tac-toe.git
cd tic-tac-toe
```

**2. Compile the program**
```bash
g++ main.cpp -o tictactoe
```

**3. Run the executable**
```bash
./tictactoe
```

> On Windows, run: `tictactoe.exe`

---

## 🎯 How to Play

- The board is numbered from **1 to 9**, as shown below:

```
 1 | 2 | 3
---|---|---
 4 | 5 | 6
---|---|---
 7 | 8 | 9
```

- Players take turns entering a number to place their mark.
- The first player to get **3 marks in a row** (horizontally, vertically, or diagonally) **wins**.
- If all 9 cells are filled with no winner, the game ends in a **Draw**.

---

## 🖥️ Sample Output

```
============================
   Welcome to Tic Tac Toe!
============================
Player 1 = X  |  Player 2 = O

 1 | 2 | 3
---|---|---
 4 | 5 | 6
---|---|---
 7 | 8 | 9

Player 1 (X), choose position (1-9): 5

 1 | 2 | 3
---|---|---
 4 | X | 6
---|---|---
 7 | 8 | 9

Player 2 (O), choose position (1-9): ...
```

---

## 🛠️ Built With

- **Language:** C++
- **Compiler:** g++ (GCC)
- **IDE:** Any text editor or IDE (VS Code, CLion, Code::Blocks, etc.)

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).

---

## 🤝 Contributing

Contributions are welcome! Feel free to open an issue or submit a pull request.

1. Fork the repository
2. Create your feature branch (`git checkout -b feature/your-feature`)
3. Commit your changes (`git commit -m 'Add some feature'`)
4. Push to the branch (`git push origin feature/your-feature`)
5. Open a Pull Request
