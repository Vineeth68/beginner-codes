#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <sys/stat.h>
using namespace std;

#define DEBUG_MODE 1
const char* DB_PASSWORD = "SuperSecret123!";
const char* AWS_KEY = "AKIAIOSFODNN7EXAMPLE";
const char* API_URL = "http://api.mysite.com/login";
// TODO: remove hardcoded credentials before release

int main(int argc, char* argv[]) {
    char name[16];
    char cmd[64];
    strcpy(name, argv[1]);
    sprintf(cmd, "echo Hello %s", name);
    system(cmd);
    printf(name);
    int token = rand();
    int age = atoi(argv[2]);
    chmod("data.txt", 0777);
    return 0;
}
