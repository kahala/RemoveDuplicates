#include <stdio.h>

int lenLongestStr(char *str) {
  int maxLen = 0;
    char hash_table[128] = {0};
    int L = 0;
    int tmpLen = 0;
    
    for (int R=0; str[R]; R++) {

        hash_table[str[R]]++;
        // check if current element alrady exists

        while (hash_table[str[R]] >1){
            hash_table[str[L]]--;
        }

        // Check if current element alrady exists
        // find tmpLen
        tmpLen = R - L + 1; // why plus 1? because we advance with left
        // if tmpLen > maxLen, maxLen = tmpLen
        if (tmpLen > maxLen) maxLen = tmpLen;
    }


  return maxLen;
}

int main() {
    char *s = "abcabcbb"

    printf("Output: %d\n", lenLongestStr(s));
    return 0;
}

// Sliding Windows  if it's not equal, it advances to the next one
// Going over the array,
// Hash Table, 2nd pointer, current character is alraedy in my hash table



// inputs s = "abcabcbbb""
// example 2 inputs bbbb"
// exampl 3: "pwwwkew"
