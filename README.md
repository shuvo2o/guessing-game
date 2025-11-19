/**
 * README - Guess the Number Game (C++)
 *
 * Description:
 *   Simple console program that repeatedly prompts the user to guess a number between 1 and 5.
 *   The program generates a random number in the same range and tells the user whether the
 *   guess was correct. The current implementation loops indefinitely until the user interrupts
 *   the program (e.g., Ctrl+C).
 *
 * Build:
 *   g++ -std=c++11 -o guess guess.cpp
 *
 * Run:
 *   ./guess
 *   Enter Guess Number between 1 and 5:
 *
 * Behavior:
 *   - The program reads an integer from standard input and compares it to a randomly generated
 *     integer in [1,5].
 *   - If the values match, it prints a winning message including the correct number.
 *   - Otherwise it prints a losing message including the correct number.
 *   - The program currently uses rand() without seeding and runs inside an infinite loop.
 *
 * Recommended changes / Improvements:
 *   - Seed the RNG to obtain different outcomes each run:
 *       #include <ctime>
 *       srand(static_cast<unsigned>(time(nullptr)));
 *   - Replace rand() with <random> facilities for better randomness:
 *       std::random_device rd;
 *       std::mt19937 gen(rd());
 *       std::uniform_int_distribution<> dist(1, 5);
 *   - Add input validation to handle non-integer and out-of-range input.
 *   - Provide a controlled exit mechanism (e.g., allow entering 0 to quit or prompt to play again).
 *   - Make the range configurable (min/max) and/or limit the number of attempts.
 *   - Track and display statistics (wins, losses, attempts).
 *
 * Notes:
 *   - To stop the current program as written, use an interrupt signal (Ctrl+C).
 *   - Consider adding clear user instructions and error handling for a better UX.
 *
 * Example README.md (short):
 *   # Guess the Number
 *
 *   A tiny C++ console program that asks the user to guess a number between 1 and 5.
 *
 *   ## Build
 *   g++ -std=c++11 -o guess guess.cpp
 *
 *   ## Run
 *   ./guess
 *
 *   ## Improvements
 *   - Seed RNG, validate input, add quit option, use <random>.
 *
 * License:
 *   Add your preferred license (e.g., MIT).
 *
 * Author:
 *   (Shuvo Chandra Das)
 */