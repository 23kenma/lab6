#include <iostream>
#include <string>
#include <vector>
int main() {
    std::string text;
    std::getline(std::cin, text);
    std::vector<std::string> words;
    std::string currentWord;
    for (char c : text) {
        if (c == ' ') {
            if (!currentWord.empty()) {
                words.push_back(currentWord);
                currentWord.clear();
            }
        }
        else {
            currentWord += c;
        }
    }
    if (!currentWord.empty()) {
        words.push_back(currentWord);
    }
    if (words.empty()) {
        std::cout << "0 0" << std::endl;
        return 0;
    }
    int minIndex = 0;
    int minLength = words[0].length();
    for (int i = 1; i < words.size(); ++i) {
        if (words[i].length() < minLength) {
            minLength = words[i].length();
            minIndex = i;
        }
    }
    std::cout << minIndex + 1 << " " << minLength << std::endl;
    return 0;
}
