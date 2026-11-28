/*
 * XREFs of sub_1800B8CB0 @ 0x1800B8CB0
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180083290 @ 0x180083290 (sub_180083290.c)
 */

__int64 __fastcall sub_1800B8CB0(__int64 a1, bool *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  char v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int128 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+A0h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v19; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v8 = 1;
  v20 = 0LL;
  v7 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v7);
  if ( v8 )
    sub_180083290(&v20, v7);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v16 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v17 = 0;
    v19 = 0;
    v5 = sub_18001795C((__int64)&v20, a1, 8, (int)&v9, &v19);
    v4 = v5;
    if ( v5 >= 0 )
    {
      if ( v19 )
      {
        *a2 = (v11 & 0x80000000000LL) != 0;
        sub_1800266CC(&v9);
        v4 = 0;
        goto LABEL_11;
      }
      v4 = sub_180012D84(
             (int)retaddr,
             948,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             1168);
    }
    else
    {
      sub_180013598(
        (int)retaddr,
        944,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v5);
    }
    sub_1800266CC(&v9);
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v4);
    sub_180013598(
      (int)retaddr,
      938,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v4);
  }
LABEL_11:
  sub_180083290(&v20, 0LL);
  return (unsigned int)v4;
}
