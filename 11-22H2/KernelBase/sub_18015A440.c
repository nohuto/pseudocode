/*
 * XREFs of sub_18015A440 @ 0x18015A440
 * Callers:
 *     sub_18015A528 @ 0x18015A528 (sub_18015A528.c)
 * Callees:
 *     sub_180003548 @ 0x180003548 (sub_180003548.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_180159ACC @ 0x180159ACC (sub_180159ACC.c)
 */

__int64 __fastcall sub_18015A440(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int128 v15; // [rsp+50h] [rbp-48h]
  __int128 v16; // [rsp+60h] [rbp-38h]
  __int128 v17; // [rsp+70h] [rbp-28h]
  __int128 v18; // [rsp+80h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  *a5 = 0;
  v11 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = sub_180159ACC(a1, a2, 1LL, (__int64 *)&v11, a5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !*a5 || (v7 = sub_180025970(a1, *((__int64 *)&v11 + 1), 1LL, a4, a5), v8 = v7, v7 >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 2047;
  }
  else
  {
    v9 = 2044;
  }
  sub_180013598(
    (int)retaddr,
    v9,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    v7);
LABEL_8:
  sub_180003548(&v11);
  return v8;
}
