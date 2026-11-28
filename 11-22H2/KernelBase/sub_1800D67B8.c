/*
 * XREFs of sub_1800D67B8 @ 0x1800D67B8
 * Callers:
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 * Callees:
 *     sub_1800D5EB4 @ 0x1800D5EB4 (sub_1800D5EB4.c)
 *     sub_1800D5FB8 @ 0x1800D5FB8 (sub_1800D5FB8.c)
 *     sub_1800D6114 @ 0x1800D6114 (sub_1800D6114.c)
 *     sub_1800D66F8 @ 0x1800D66F8 (sub_1800D66F8.c)
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 */

__int128 *__fastcall sub_1800D67B8(unsigned __int64 a1, __int128 *a2, __int64 a3, char a4)
{
  __int128 *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int128 *v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  v6 = a2;
  v7 = a1;
  if ( (__int64)((__int64)a2 - a1) < 792 )
    return sub_1800D5EB4(v7, v6);
  while ( a3 > 0 )
  {
    sub_1800D6114((unsigned __int64 *)&v10, v7, (unsigned __int64)v6);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xAAAAAAAAAAAAAAABuLL * ((__int64)((__int64)v10 - v7) >> 3)) >= (__int64)(0xAAAAAAAAAAAAAAABuLL
                                                                                           * ((__int64)((__int64)v6 - v11) >> 3)) )
    {
      sub_1800D67B8(v11, v6, a3, v8);
      v6 = v10;
    }
    else
    {
      sub_1800D67B8(v7, v10, a3, v8);
      v7 = v11;
    }
    if ( (__int64)((__int64)v6 - v7) < 792 )
      return sub_1800D5EB4(v7, v6);
  }
  sub_1800D5FB8(v7, (__int64)v6, a4);
  return (__int128 *)sub_1800D66F8(v7, (__int64)v6);
}
