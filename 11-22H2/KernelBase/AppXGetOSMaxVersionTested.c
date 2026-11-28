/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18007E180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  char v12; // [rsp+40h] [rbp-29h]
  __int128 v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int128 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int128 v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+A0h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v22; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v23 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v5 = v23;
    v23 = v11;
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
    sub_180015C60((int)retaddr, 430, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v4);
  }
  else
  {
    v14 = 0LL;
    v13 = 0LL;
    v19 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v15 = 0LL;
    v20 = 0;
    v22 = 0;
    v6 = sub_18001795C((__int64)&v23, a1, 0, (int)&v13, &v22);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( v22 )
      {
        *a2 = v17;
        sub_1800266CC(&v13);
        v7 = v23;
        v23 = 0LL;
        if ( v7 )
          SRCacheManager_Close(v7);
        return 0LL;
      }
      else
      {
        sub_1800266CC(&v13);
        v9 = v23;
        v23 = 0LL;
        if ( v9 )
          SRCacheManager_Close(v9);
        return 2147942402LL;
      }
    }
    sub_180015C60((int)retaddr, 437, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v6);
    sub_1800266CC(&v13);
  }
  v10 = v23;
  v23 = 0LL;
  if ( v10 )
    SRCacheManager_Close(v10);
  return (unsigned int)v4;
}
