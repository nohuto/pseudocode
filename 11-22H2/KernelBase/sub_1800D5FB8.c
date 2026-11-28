/*
 * XREFs of sub_1800D5FB8 @ 0x1800D5FB8
 * Callers:
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 * Callees:
 *     sub_1800D63A0 @ 0x1800D63A0 (sub_1800D63A0.c)
 */

__int64 __fastcall sub_1800D5FB8(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rsi
  __int64 v7; // rdi
  __int128 *v8; // rbp
  __int128 v9; // xmm0
  int v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  result = 0xAAAAAAAAAAAAAAABuLL;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = (__int128 *)(a1 + 24 * v7);
    do
    {
      v8 = (__int128 *)((char *)v8 - 24);
      LOBYTE(v10) = a3;
      v9 = *v8;
      --v7;
      v12 = *((_QWORD *)v8 + 2);
      v11 = v9;
      result = sub_1800D63A0(a1, v7, v6, &v11, v10);
    }
    while ( v7 > 0 );
  }
  return result;
}
