/*
 * XREFs of IsMrtResourceRedirectionEnabled @ 0x18015FD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_18015FC9C @ 0x18015FC9C (sub_18015FC9C.c)
 */

__int64 __fastcall IsMrtResourceRedirectionEnabled(__int64 a1, _DWORD *a2)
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
  __int128 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int128 v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v11 = 1;
  v22 = 0LL;
  v10 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v22;
    v22 = v10;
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
    sub_180013598((int)retaddr, 19, (int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp", v4);
LABEL_6:
    v6 = v22;
    v22 = 0LL;
    if ( v6 )
      SRCacheManager_Close(v6);
    return (unsigned int)v4;
  }
  v13 = 0LL;
  v12 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v19 = 0;
  v21 = 0;
  v8 = sub_18001795C((__int64)&v22, a1, 8, (int)&v12, &v21);
  v4 = v8;
  if ( v8 < 0 )
  {
    sub_180013598((int)retaddr, 27, (int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp", v8);
    sub_1800266CC(&v12);
    goto LABEL_6;
  }
  *a2 = sub_18015FC9C((__int64)&v12) != 0;
  sub_1800266CC(&v12);
  v9 = v22;
  v22 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
