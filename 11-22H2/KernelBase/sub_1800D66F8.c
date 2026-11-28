/*
 * XREFs of sub_1800D66F8 @ 0x1800D66F8
 * Callers:
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 * Callees:
 *     sub_1800D63A0 @ 0x1800D63A0 (sub_1800D63A0.c)
 */

__int64 __fastcall sub_1800D66F8(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int128 *v5; // rsi
  signed __int64 v6; // rdx
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = a2 - a1;
  if ( a2 - a1 >= 48 )
  {
    v5 = (__int128 *)(a2 - 24);
    do
    {
      result = 0xAAAAAAAAAAAAAAABuLL * v3;
      v6 = v3 / 0x18uLL;
      v3 = (__int64)v5 - a1;
      if ( v6 >= 2 )
      {
        v7 = *((_QWORD *)v5 + 2);
        v9 = *v5;
        v8 = *(_OWORD *)a1;
        v10 = v7;
        *v5 = v8;
        *((_QWORD *)v5 + 2) = *(_QWORD *)(a1 + 16);
        result = sub_1800D63A0(a1, 0LL, 0xAAAAAAAAAAAAAAABuLL * (v3 >> 3), (__int64)&v9);
      }
      v5 = (__int128 *)((char *)v5 - 24);
    }
    while ( v3 >= 48 );
  }
  return result;
}
