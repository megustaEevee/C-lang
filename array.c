#include <stdio.h> //入出力の関数を使用するためのヘッダファイル
// プロトタイプ宣言

int main( void ) {
    short  s0, s1, s2;
    short  s[ 3 ] = { 10, 20, 30 };
    short *ps;

    ps = s;
    s0 = *ps;
    s1 = *( ps + 1 );
    s2 = ps[ 2 ];

    printf( "s[0]:%hd\ts[1]:%hd\ts[2]:%hd\n", s[ 0 ], s[ 1 ], s[ 2 ] );

    printf( "s0 \t %p\t %hd\n", &s0, s0 );
    printf( "s1 \t %p\t %hd\n", &s1, s1 );
    printf( "s2\t %p\t %hd\n", &s2, s2 );

    printf( "ps:%lld\n", sizeof( ps ) );
    printf( "s0:%lld", sizeof( s0 ) );

    return 0;
}
