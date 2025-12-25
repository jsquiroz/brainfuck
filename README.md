# Brainfuck Interpreter

A simple and efficient Brainfuck interpreter written in C.

## What is Brainfuck?

Brainfuck is a minimalist esoteric programming language created by Urban Müller in 1993. Despite having only 8 commands, it is Turing-complete and can perform any computation that other programming languages can do.

## Features

- ✨ Lightweight and fast interpreter
- 📦 No external dependencies
- 🔒 Bracket matching and memory bounds validation
- 💾 30,000 bytes memory tape
- 🛡️ Robust error handling

## Compilation

```bash
gcc main.c -o main
```

## Usage

```bash
./main [file].bf
```

### Example

The project includes a sample program that prints "Hello World!":

```bash
./main hello_world.bf
```

**Output:**
```
Hello World!
```

## Brainfuck Commands

| Command | Description |
|---------|-------------|
| `>`     | Increment the memory pointer |
| `<`     | Decrement the memory pointer |
| `+`     | Increment the value at the current cell |
| `-`     | Decrement the value at the current cell |
| `.`     | Output the ASCII character at the current cell |
| `,`     | Read one character of input and store it in the current cell |
| `[`     | If the value at the current cell is 0, jump to the command after the matching `]` |
| `]`     | If the value at the current cell is not 0, jump back to the command after the matching `[` |

Any other character in the code is ignored and can be used as a comment.

## Technical Details

- **Tape size**: 30,000 bytes (according to Brainfuck standard)
- **Cell type**: `uint8_t` (0-255)
- **Validation**: The interpreter checks for memory overflows and unmatched brackets

## Error Handling

The interpreter detects and reports the following errors:

- 🚫 Memory overflow (pointer out of upper bounds)
- 🚫 Memory underflow (pointer out of lower bounds)
- 🚫 Unmatched brackets
- 🚫 File opening errors

## Program Examples

### Hello World
```brainfuck
++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++.
```

### Print 'A'
```brainfuck
++++++++++[>+++++++>++++++++++>+++>+<<<<-]>++.
```

## License

This project is available as open source for free use.

## Contributions

Contributions are welcome. Feel free to open issues or pull requests.
