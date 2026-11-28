/*
 * XREFs of sub_180162CD0 @ 0x180162CD0
 * Callers:
 *     AppXGetDevelopmentMode @ 0x180162FC0 (AppXGetDevelopmentMode.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 */

__int64 __fastcall sub_180162CD0(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+38h] [rbp-9h] BYREF
  __int64 v10; // [rsp+48h] [rbp+7h]
  __int64 v11; // [rsp+50h] [rbp+Fh]
  __int64 v12; // [rsp+58h] [rbp+17h]
  __int64 v13; // [rsp+60h] [rbp+1Fh]
  __int64 v14; // [rsp+68h] [rbp+27h]
  __int64 v15; // [rsp+70h] [rbp+2Fh]
  __int128 v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+88h] [rbp+47h]
  _UNKNOWN *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a3 = 0;
  *a4 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v6 = sub_18001795C(a1, a2, 8, (int)&v9, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *a4 )
      *a3 = BYTE4(v11) & 1;
    v7 = 0;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      1214,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v6);
  }
  sub_1800266CC(&v9);
  return v7;
}
