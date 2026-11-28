/*
 * XREFs of sub_1800DF218 @ 0x1800DF218
 * Callers:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 * Callees:
 *     sub_1800BB6D0 @ 0x1800BB6D0 (sub_1800BB6D0.c)
 *     sub_1800D5708 @ 0x1800D5708 (sub_1800D5708.c)
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 *     sub_1800D8698 @ 0x1800D8698 (sub_1800D8698.c)
 *     sub_1800D8700 @ 0x1800D8700 (sub_1800D8700.c)
 */

char __fastcall sub_1800DF218(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // r11
  signed __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int64 v12; // r10
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8

  v3 = a2[2];
  v4 = *a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v6 = *a2 + 24 * v3;
  while ( v4 != v6 )
  {
    if ( !*(_DWORD *)(v4 + 16) )
    {
      LOBYTE(v3) = sub_1800BB6D0((int *)v4, (char *)(v4 + 4), (__int16 *)(v4 + 6), (int *)(v4 + 8), (int *)(v4 + 12));
      break;
    }
    v7 = *a1;
    LOBYTE(v3) = 3 * v5;
    v8 = 24 * v5 + *a1;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(24 * v5) >> 3);
    while ( v9 > 0 )
    {
      LOBYTE(v3) = sub_1800D8700(v7 + 24 * ((unsigned __int64)v9 >> 1), v4);
      if ( (_BYTE)v3 )
      {
        v7 = v10 + 24;
        LOBYTE(v3) = -1 - v12;
        v9 = -1 - v12 + v11;
      }
      else
      {
        v9 = v12;
      }
    }
    if ( v7 == v8 || (LOBYTE(v3) = sub_1800D8698(v7, v4), !(_BYTE)v3) )
    {
      v14 = a1[1];
      if ( v14 == a1[2] )
      {
        LOBYTE(v3) = (unsigned __int8)sub_1800D5708(a1, v14, v4);
      }
      else
      {
        *(_OWORD *)v14 = *(_OWORD *)v4;
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v4 + 16);
        a1[1] += 24LL;
      }
    }
    else
    {
      *(_DWORD *)(v13 + 16) += *(_DWORD *)(v4 + 16);
      LODWORD(v3) = *(_DWORD *)(v4 + 20);
      *(_DWORD *)(v13 + 20) += v3;
    }
    v4 += 24LL;
  }
  v15 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v5 != v15 )
    LOBYTE(v3) = (unsigned __int8)sub_1800D67B8(*a1, (__int128 *)a1[1], v15, 0);
  return v3;
}
