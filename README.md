Music Playlist Manager (CLI)

This is a simple Command-Line Interface (CLI) Music Playlist Manager written in C++. It allows users to manage their music playlist by adding, removing, listing, sorting, saving, and loading songs. The project demonstrates the use of OOP, STL containers, file handling, and sorting in C++, making it a great small-scale application to practice and showcase programming skills.

Features

Add new songs with a title, artist, and duration.

Remove songs by title.

View the full playlist with song details.

Sort the playlist by title, artist, or duration.

Save the playlist to a file and load it back later.

Lightweight, fast, and fully console-based.

Technologies Used

C++17

vector for storing songs

File handling with ifstream and ofstream

Sorting using std::sort with lambda functions

Command-line interface for interaction

How to Use

Clone the repository.

Compile the program using a C++ compiler.

Run the executable and follow the on-screen menu to manage your songs.

Save and load playlists from playlist.txt as needed.

Example Usage

The program displays a simple menu:

--- Music Playlist Manager ---
1. Add Song
2. Remove Song
3. View Playlist
4. Sort Playlist
5. Save Playlist
6. Load Playlist
0. Exit


Users can choose options to manage their playlist efficiently.

Future Improvements

Add search or filter by artist or title.

Display the total playlist duration.

Show a simple ASCII progress bar for currently playing songs.

Support multiple playlists.
