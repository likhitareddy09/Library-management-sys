#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TITLE 100
#define MAX_AUTHOR 100
#define TABLE_SIZE 27

struct Book {
    int id;
    char title[MAX_TITLE];
    char author[MAX_AUTHOR];
    int copies;
    struct Book *next;
};

struct Book* hashTable[TABLE_SIZE];

int hash(char *title) {
    char c = title[0];
    if (c >= 'A' && c <= 'Z') return c - 'A';
    if (c >= 'a' && c <= 'z') return c - 'a';
    return 26;
}

