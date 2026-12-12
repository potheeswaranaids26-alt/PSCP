# PSCP C Programming Practicals

This repository contains the 9 C programs extracted and separated from `PSCP_Output_Printout.pdf`. Each experiment has its own folder with a `main.c` source file and an `output.txt` sample output.

## Folder structure
```text
PSCP-GitHub-Repo/
├── README.md
├── 01-Operators-and-Expressions/
│   ├── main.c
│   └── output.txt
├── 02-Bitwise-Operations/
│   ├── main.c
│   └── output.txt
├── 03-Branching-Statements/
│   ├── main.c
│   └── output.txt
├── 04-Looping-Statements/
│   ├── main.c
│   └── output.txt
├── 05-One-and-Two-Dimensional-Arrays/
│   ├── main.c
│   └── output.txt
├── 06-Functions-and-Recursion/
│   ├── main.c
│   └── output.txt
├── 07-String-Operations/
│   ├── main.c
│   └── output.txt
├── 08-Pointers-Functions-and-Dynamic-Memory/
│   ├── main.c
│   └── output.txt
├── 09-Structures-Unions-and-File-Handling/
│   ├── main.c
│   └── output.txt
└── .gitignore
```

## Experiments

1. **Operators and Expressions** — `01-Operators-and-Expressions/main.c`
2. **Bitwise Operations** — `02-Bitwise-Operations/main.c`
3. **Branching Statements** — `03-Branching-Statements/main.c`
4. **Looping Statements** — `04-Looping-Statements/main.c`
5. **One-Dimensional and Two-Dimensional Arrays** — `05-One-and-Two-Dimensional-Arrays/main.c`
6. **Functions and Recursion** — `06-Functions-and-Recursion/main.c`
7. **String Operations** — `07-String-Operations/main.c`
8. **Pointers, Call by Value, Call by Reference and Dynamic Memory Allocation** — `08-Pointers-Functions-and-Dynamic-Memory/main.c`
9. **Structures, Unions and File Handling** — `09-Structures-Unions-and-File-Handling/main.c`

## Compile and run

Install a C compiler such as GCC. Open a terminal inside the experiment folder and run:

```bash
gcc main.c -o program
./program
```

On Windows PowerShell, run:

```powershell
gcc main.c -o program.exe
.\program.exe
```

For Experiment 9, `student.txt` is created in the current working directory when the program runs.

## Push this folder to GitHub

Create an empty repository on GitHub, then open a terminal in this `PSCP-GitHub-Repo` folder and run:

```bash
git init
git add .
git commit -m "Add PSCP C programming practicals"
git branch -M main
git remote add origin https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
git push -u origin main
```

Replace the remote URL with your own GitHub repository URL.

## Note

The source programs and sample outputs are transcribed from the provided PDF and arranged into separate files. The sample pointer address in Experiment 8 is only an example; the actual address will vary between runs and systems.
