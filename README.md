# Undo-Redo Text Editor in C

## 📌 Project Overview

The **Undo-Redo Text Editor** is a simple text editing application developed using the C programming language. It uses the concept of **Stack Data Structure and Linked List** to perform text editing operations.

The project allows users to add text, delete the last character, undo previous changes, redo undone changes, and display the current text.

## 🚀 Features

- **Add Text:** Add new text to the editor.
- **Delete Text:** Delete the last character from the current text.
- **Undo Operation:** Restore the previous text state.
- **Redo Operation:** Restore the last undone operation.
- **Display Text:** View the current text.
- **Memory Management:** Uses dynamic memory allocation and frees unused memory.

## 🛠️ Technologies Used

- Programming Language: C
- Data Structure: Stack
- Implementation: Linked List
- Memory Management: Dynamic Memory Allocation
- Header Files: `stdio.h`, `stdlib.h`, `string.h`

## 📚 Data Structures Used

This project uses two stacks:

1. **Undo Stack:** Stores previous text states to perform undo operations.
2. **Redo Stack:** Stores undone text states to perform redo operations.

Both stacks are implemented using a linked list.

## ⚙️ How It Works

1. The user selects an operation from the menu.
2. When text is added or deleted, the previous text state is stored in the Undo Stack.
3. When Undo is selected, the previous state is restored and the current state is saved in the Redo Stack.
4. When Redo is selected, the last undone state is restored.
5. Any new editing operation clears the Redo Stack.

## 💻 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/your-username/undo-redo-text-editor.git
```

### Step 2: Open the Project Folder

```bash
cd undo-redo-text-editor
```

### Step 3: Compile the C Program

Using GCC:

```bash
gcc undo_redo_editor.c -o editor
```

### Step 4: Run the Program

For Windows:

```bash
editor.exe
```

For Linux/macOS:

```bash
./editor
```

## 📋 Menu Options

```text
===== UNDO-REDO TEXT EDITOR =====

1. Add Text
2. Delete Last Character
3. Undo
4. Redo
5. Display Text
6. Exit
```

## 🎯 Learning Outcomes

- Understanding Stack Data Structures.
- Implementation of Stack using Linked Lists.
- Understanding Undo and Redo operations.
- Learning Dynamic Memory Allocation.
- Improving C programming and problem-solving skills.

## 🔮 Future Improvements

- Add support for deleting complete words.
- Implement file saving and loading.
- Add a graphical user interface (GUI).
- Support multiple editing operations.

## 👨‍💻 Author

**Your Name**

## 📄 License

This project is open-source and available for educational purposes.
