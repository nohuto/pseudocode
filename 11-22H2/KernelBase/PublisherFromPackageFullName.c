/*
 * XREFs of PublisherFromPackageFullName @ 0x180160460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18015FEB4 @ 0x18015FEB4 (sub_18015FEB4.c)
 *     sub_18015FFA0 @ 0x18015FFA0 (sub_18015FFA0.c)
 */

__int64 __fastcall PublisherFromPackageFullName(__int64 a1, unsigned int *a2, _WORD *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+B0h] [rbp-50h]
  _BYTE v34[84]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+118h] [rbp+18h]
  __int64 v36; // [rsp+120h] [rbp+20h]
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+68h]

  v25 = 1;
  v23 = &v22;
  v22 = 0LL;
  v24 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v24);
  if ( v25 )
  {
    v7 = *v23;
    *v23 = v24;
    if ( v7 )
      SRCacheManager_Close(v7);
  }
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v6);
    sub_180013598((int)retaddr, 19, (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp", v6);
LABEL_6:
    v8 = v22;
    v22 = 0LL;
    if ( v8 )
      SRCacheManager_Close(v8);
    return (unsigned int)v6;
  }
  v27 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  v33 = 0;
  v21[0] = 0;
  v10 = sub_18001795C((__int64)&v22, a1, 2, (int)&v26, v21);
  v6 = v10;
  if ( v10 < 0 )
  {
    sub_180013598((int)retaddr, 26, (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp", v10);
LABEL_11:
    sub_1800266CC(&v26);
    goto LABEL_6;
  }
  if ( !v21[0] )
    goto LABEL_17;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v36 = 0LL;
  v21[0] = 0;
  v12 = sub_18015FFA0((__int64)&v22, v27, v11, v34, v21);
  v6 = v12;
  if ( v12 < 0 )
  {
    sub_180013598((int)retaddr, 38, (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp", v12);
    sub_18015FEB4((__int64)v34);
    goto LABEL_11;
  }
  if ( !v21[0] )
  {
    sub_18015FEB4((__int64)v34);
LABEL_17:
    sub_1800266CC(&v26);
    v13 = v22;
    v22 = 0LL;
    if ( v13 )
      SRCacheManager_Close(v13);
    return 2147943568LL;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(v36 + 2 * v14) );
  v15 = v14 + 1;
  if ( *a2 >= v15 )
  {
    v17 = sub_180022D30(a3, *a2, v36);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *a2 = v15;
      sub_18015FEB4((__int64)v34);
      sub_1800266CC(&v26);
      v20 = v22;
      v22 = 0LL;
      if ( v20 )
        SRCacheManager_Close(v20);
      return 0LL;
    }
    else
    {
      sub_180013598((int)retaddr, 56, (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp", v17);
      sub_18015FEB4((__int64)v34);
      sub_1800266CC(&v26);
      v19 = v22;
      v22 = 0LL;
      if ( v19 )
        SRCacheManager_Close(v19);
      return v18;
    }
  }
  else
  {
    *a2 = v15;
    sub_18015FEB4((__int64)v34);
    sub_1800266CC(&v26);
    v16 = v22;
    v22 = 0LL;
    if ( v16 )
      SRCacheManager_Close(v16);
    return 2147942522LL;
  }
}
