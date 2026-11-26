# University Bus Management System

This is a console-based bus ticket booking system written in C. We built it as a team project at Daffodil International University to make booking a seat on the university bus quick and simple.

Students and faculty sign up with their university ID, sign in, choose a time, route and bus, and then buy tickets for the seats they want.

## Features

- Sign up and sign in with your university ID and password. Accounts are saved in a text file (user_data.txt).
- Choose a departure time: 2:00 PM or 4:00 PM.
- Choose a route: Mirpur, Dhanmondi or Uttara.
- Choose a bus type:
  - Common buses: Shurjomukhi 1 and 2
  - Faculty buses: Rojonigondha 1, 2 and 3
  - Girls' buses: Oporajita 1, 2 and 3
- See which of the 10 seats on a bus are still available.
- Buy one or more tickets by seat number. The program won't let you pick an invalid seat or one that's already sold.
- Read about the project and the team from the main menu.

## What we used

The project uses functions, arrays, structures, file handling, for and do-while loops, and switch-case menus.

## How to run

You'll need a C compiler like GCC (MinGW on Windows), or an IDE such as Code::Blocks.

```bash
gcc "BUS Final.c" -o bus
./bus
```

On Windows, run bus.exe instead. The program clears the screen with system("cls"), so it's meant for Windows. To run it on Linux or macOS, change cls to clear.

The user_data.txt file is created automatically the first time someone signs up.

## Project structure

```
university_bus_management_system/
├── BUS Final.c
└── README.md
```

## Future improvements

- Save bookings to a file so they aren't lost when the program closes
- Store passwords securely instead of as plain text
- Stop the same ID from signing up twice
- Add an admin panel to manage buses, routes and schedules

## Team

- Shahoriar Syeid
- Md. Hasibul Islam
- Md. Mirazul Islam
- Md. Arman Hossen
- Md. Bulbul Hasan
- Sourav Das

Department of Computer Science and Engineering, Daffodil International University
