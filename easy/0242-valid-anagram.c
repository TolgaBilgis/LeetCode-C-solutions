#include <stdbool.h>

bool isAnagram(char* s, char* t) {
    int counts[26] = {0};
    while (*s && *t) {
        counts[*s++ - 'a']++;
        counts[*t++ - 'a']--;
    }
    if (*s || *t) return false;
    for (int i = 0; i < 26; i++) {
        if (counts[i] != 0) return false;
    }
    return true;
}
