#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <algorithm>

struct Song {
    std::string title;
    std::string artist;
    int duration; 
};

std::vector<Song> playlist;


void addSong() {
    Song s;
    std::cin.ignore();
    std::cout << "Song title: ";
    std::getline(std::cin, s.title);
    std::cout << "Artist: ";
    std::getline(std::cin, s.artist);
    std::cout << "Duration (seconds): ";
    std::cin >> s.duration;
    playlist.push_back(s);
    std::cout << "Song added!\n";
}

void removeSong() {
    std::cin.ignore();
    std::string title;
    std::cout << "Enter the title of the song to remove: ";
    std::getline(std::cin, title);
    auto it = std::remove_if(playlist.begin(), playlist.end(),
        [&title](Song& s) { return s.title == title; });
    if (it != playlist.end()) {
        playlist.erase(it, playlist.end());
        std::cout << "Song removed!\n";
    }
    else {
        std::cout << "Song not found!\n";
    }
}

void listSongs() {
    if (playlist.empty()) {
        std::cout << "Playlist is empty.\n";
        return;
    }
    std::cout << "------ Playlist ------\n";
    for (auto& s : playlist) {
        int min = s.duration / 60;
        int sec = s.duration % 60;
        std::cout << s.title << " - " << s.artist
            << " [" << min << ":" << (sec < 10 ? "0" : "") << sec << "]\n";
    }
}

void sortSongs() {
    int choice;
    std::cout << "Sort by: 1- Title, 2- Artist, 3- Duration: ";
    std::cin >> choice;
    switch (choice) {
    case 1:
        std::sort(playlist.begin(), playlist.end(),
            [](Song& a, Song& b) { return a.title < b.title; });
        break;
    case 2:
        std::sort(playlist.begin(), playlist.end(),
            [](Song& a, Song& b) { return a.artist < b.artist; });
        break;
    case 3:
        std::sort(playlist.begin(), playlist.end(),
            [](Song& a, Song& b) { return a.duration < b.duration; });
        break;
    default:
        std::cout << "Invalid choice!\n";
        return;
    }
    std::cout << "Playlist sorted!\n";
}

void saveToFile() {
    std::ofstream file("playlist.txt");
    for (auto& s : playlist) {
        file << s.title << ";" << s.artist << ";" << s.duration << "\n";
    }
    file.close();
    std::cout << "Playlist saved to file!\n";
}

void loadFromFile() {
    std::ifstream file("playlist.txt");
    if (!file) {
        std::cout << "File not found!\n";
        return;
    }
    playlist.clear();
    std::string line;
    while (std::getline(file, line)) {
        Song s;
        size_t pos1 = line.find(';');
        size_t pos2 = line.rfind(';');
        s.title = line.substr(0, pos1);
        s.artist = line.substr(pos1 + 1, pos2 - pos1 - 1);
        s.duration = std::stoi(line.substr(pos2 + 1));
        playlist.push_back(s);
    }
    file.close();
    std::cout << "Playlist loaded from file!\n";
}


void menu() {
    int choice;
    do {
        std::cout << "\n--- Music Playlist Manager ---\n";
        std::cout << "1. Add Song\n";
        std::cout << "2. Remove Song\n";
        std::cout << "3. View Playlist\n";
        std::cout << "4. Sort Playlist\n";
        std::cout << "5. Save Playlist\n";
        std::cout << "6. Load Playlist\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        switch (choice) {
        case 1: addSong(); break;
        case 2: removeSong(); break;
        case 3: listSongs(); break;
        case 4: sortSongs(); break;
        case 5: saveToFile(); break;
        case 6: loadFromFile(); break;
        case 0: std::cout << "Exiting...\n"; break;
        default: std::cout << "Invalid choice!\n"; break;
        }

    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
