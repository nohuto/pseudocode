/*
 * XREFs of sub_18016A470 @ 0x18016A470
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18016A470(__int64 *a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  __int64 v23[67]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v24; // [rsp+258h] [rbp+158h]
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  if ( !a3 )
  {
    v6 = -2147024809;
    sub_180013598(
      (int)retaddr,
      714,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      -2147024809);
    return v6;
  }
  v8 = *a1;
  *a1 = 0LL;
  if ( v8 )
    SRCacheContext_Close(v8);
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v9 = *a2;
  v20 = &v19;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 1;
  v10 = SRCacheContext_Open(v9, L"ApplicationExtension\\Index\\Application", 0LL, &v21);
  if ( v22 )
  {
    v11 = *v20;
    *v20 = v21;
    if ( v11 )
      SRCacheContext_Close(v11);
  }
  if ( v10 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v10);
    sub_180013598(
      (int)retaddr,
      720,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      v10);
LABEL_11:
    v12 = v19;
    v19 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return (unsigned int)v10;
  }
  if ( !v19 )
  {
    v6 = -2140733422;
    sub_180013598(
      (int)retaddr,
      721,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      -2140733422);
    v13 = v19;
    v19 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return v6;
  }
  memset(v23, 0, 528);
  v24 = &v23[1];
  v23[66] = 256LL;
  v10 = sub_180059E00(v23, a3);
  if ( v10 < 0 )
  {
    v14 = 724;
    goto LABEL_19;
  }
  v20 = a1;
  v21 = 0LL;
  v22 = 1;
  v10 = SRCacheContext_OpenSubContext(v19, v24, 0LL, &v21);
  if ( v22 )
  {
    v16 = *v20;
    *v20 = v21;
    if ( v16 )
      SRCacheContext_Close(v16);
  }
  if ( v10 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      432,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v10);
    v14 = 727;
LABEL_19:
    sub_180013598(
      (int)retaddr,
      v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      v10);
    v15 = v23[0];
    v23[0] = 0LL;
    if ( v15 )
      SRCache_Free(v15);
    goto LABEL_11;
  }
  if ( *a1 )
    a1[2] = (__int64)a2;
  v17 = v23[0];
  v23[0] = 0LL;
  if ( v17 )
    SRCache_Free(v17);
  v18 = v19;
  v19 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
  return 0LL;
}
