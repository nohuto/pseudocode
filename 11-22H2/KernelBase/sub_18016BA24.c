/*
 * XREFs of sub_18016BA24 @ 0x18016BA24
 * Callers:
 *     sub_180007C80 @ 0x180007C80 (sub_180007C80.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 */

__int64 __fastcall sub_18016BA24(__int64 a1, bool *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // eax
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
      961,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v4);
LABEL_6:
    v6 = v23;
    v23 = 0LL;
    if ( v6 )
      SRCacheManager_Close(v6);
    return (unsigned int)v4;
  }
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
  v8 = sub_18001795C((__int64)&v23, a1, 16, (int)&v12, &v22);
  v4 = v8;
  if ( v8 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      967,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v8);
LABEL_11:
    sub_1800266CC(&v12);
    goto LABEL_6;
  }
  if ( !v22 )
  {
    v4 = sub_180012D84(
           (int)retaddr,
           971,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
           1168);
    goto LABEL_11;
  }
  *a2 = (v15 & 0x20) != 0;
  sub_1800266CC(&v12);
  v9 = v23;
  v23 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
