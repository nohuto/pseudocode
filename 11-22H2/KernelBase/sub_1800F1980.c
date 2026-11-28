/*
 * XREFs of sub_1800F1980 @ 0x1800F1980
 * Callers:
 *     sub_1800F0750 @ 0x1800F0750 (sub_1800F0750.c)
 *     sub_1800F07B0 @ 0x1800F07B0 (sub_1800F07B0.c)
 *     sub_1800F0810 @ 0x1800F0810 (sub_1800F0810.c)
 *     sub_1800F0860 @ 0x1800F0860 (sub_1800F0860.c)
 *     sub_1800F08B0 @ 0x1800F08B0 (sub_1800F08B0.c)
 *     sub_1800F0900 @ 0x1800F0900 (sub_1800F0900.c)
 *     sub_1800F0950 @ 0x1800F0950 (sub_1800F0950.c)
 *     sub_1800F09A0 @ 0x1800F09A0 (sub_1800F09A0.c)
 *     sub_1800F09F0 @ 0x1800F09F0 (sub_1800F09F0.c)
 *     sub_1800F0A40 @ 0x1800F0A40 (sub_1800F0A40.c)
 *     sub_1800F0A90 @ 0x1800F0A90 (sub_1800F0A90.c)
 *     sub_1800F0AF0 @ 0x1800F0AF0 (sub_1800F0AF0.c)
 *     sub_1800F0B40 @ 0x1800F0B40 (sub_1800F0B40.c)
 *     sub_1800F0BA0 @ 0x1800F0BA0 (sub_1800F0BA0.c)
 *     sub_1800F0C00 @ 0x1800F0C00 (sub_1800F0C00.c)
 *     sub_1800F0DE4 @ 0x1800F0DE4 (sub_1800F0DE4.c)
 * Callees:
 *     sub_1800EC7D8 @ 0x1800EC7D8 (sub_1800EC7D8.c)
 *     sub_1800EC83C @ 0x1800EC83C (sub_1800EC83C.c)
 *     sub_1800ECDAC @ 0x1800ECDAC (sub_1800ECDAC.c)
 *     sub_1800F10C4 @ 0x1800F10C4 (sub_1800F10C4.c)
 */

char __fastcall sub_1800F1980(__int64 a1, const char *a2)
{
  __int64 v2; // rsi
  _DWORD *v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  _DWORD *v8; // rbp
  int v9; // edx
  __int64 v10; // r8

  v2 = a1 + 96;
  v5 = (_DWORD *)sub_1800F10C4(a1 + 96);
  v8 = v5;
  if ( *v5 == 2 )
  {
    sub_1800EC7D8((__int64 *)(a1 + 8), v6);
    v5 = (_DWORD *)sub_1800F10C4(v2);
    *v5 = 3;
  }
  else if ( !*v5 )
  {
    *(_DWORD *)sub_1800F10C4(v7) = 1;
    LOBYTE(v5) = sub_1800EC83C((__int64 *)(a1 + 8), v9);
  }
  if ( *v8 != 3 )
  {
    if ( !a2 )
    {
      a2 = "-";
      if ( *(_QWORD *)(a1 + 88) )
        a2 = *(const char **)(a1 + 88);
    }
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    LOBYTE(v5) = sub_1800ECDAC(a1 + 8, (__int64)a2, v10);
  }
  return (char)v5;
}
