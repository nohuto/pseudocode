/*
 * XREFs of sub_1800897F8 @ 0x1800897F8
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 */

__int64 __fastcall sub_1800897F8(__int64 a1, bool *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  char v11; // [rsp+40h] [rbp-29h]
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int128 v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+A0h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v11 = 1;
  v23 = 0LL;
  v10 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v23;
    v23 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( v4 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v4);
    sub_180013598(
      (int)retaddr,
      915,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v4);
  }
  else
  {
    v13 = 0LL;
    v12 = 0LL;
    v19 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v20 = 0;
    v22 = 0;
    v6 = sub_18001795C((__int64)&v23, a1, 8, (int)&v12, &v22);
    v4 = v6;
    if ( v6 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        921,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v6);
    }
    else
    {
      if ( v22 )
      {
        *a2 = (v14 & 0x40000000000000LL) != 0;
        sub_1800266CC(&v12);
        v7 = v23;
        v23 = 0LL;
        if ( v7 )
          SRCacheManager_Close(v7);
        return 0LL;
      }
      v4 = sub_180012D84(
             (int)retaddr,
             925,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             1168);
    }
    sub_1800266CC(&v12);
  }
  v9 = v23;
  v23 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return (unsigned int)v4;
}
