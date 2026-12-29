#include <stdio.h>
#include <string.h>

int main( void ) {
    char str1[21];
    char str2[21];

    if ( scanf( "%20s %20s", str1, str2 ) == 2 ) {
        if ( strcmp( str1, str2 ) == 0 ) {
            printf( "%d", 0 );
        } else {
            printf( "%d", 1550 );
        }
    }

    return 0;
}