/*
 * XREFs of sub_1800D5EB4 @ 0x1800D5EB4
 * Callers:
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 * Callees:
 *     sub_1800D8700 @ 0x1800D8700 (sub_1800D8700.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int128 *__fastcall sub_1800D5EB4(__int64 a1, __int128 *a2)
{
  void *v4; // r14
  __int128 *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // xmm1_8
  const void *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int64 i; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // xmm1_8
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-18h]

  if ( (__int128 *)a1 != a2 )
  {
    v4 = (void *)(a1 + 24);
    v5 = (__int128 *)(a1 + 24);
    if ( (__int128 *)(a1 + 24) != a2 )
    {
      v6 = a1;
      do
      {
        v7 = *((_QWORD *)v5 + 2);
        v16 = *v5;
        v17 = v7;
        if ( (unsigned __int8)sub_1800D8700(&v16, a1, v5) )
        {
          memmove(v4, v8, v9 - a1);
          v10 = v17;
          *(_OWORD *)a1 = v16;
          *(_QWORD *)(a1 + 16) = v10;
        }
        else
        {
          for ( i = v6; (unsigned __int8)sub_1800D8700(&v16, i, v9); i = v13 - 24 )
          {
            *(_OWORD *)v12 = *(_OWORD *)v13;
            *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 16);
            v9 = v13;
          }
          v14 = v17;
          *(_OWORD *)v12 = v16;
          *(_QWORD *)(v12 + 16) = v14;
        }
        v5 = (__int128 *)((char *)v5 + 24);
        v6 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
