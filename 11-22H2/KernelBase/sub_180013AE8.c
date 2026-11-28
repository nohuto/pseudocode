/*
 * XREFs of sub_180013AE8 @ 0x180013AE8
 * Callers:
 *     sub_180013AB8 @ 0x180013AB8 (sub_180013AB8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180013AE8(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  _QWORD v23[67]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v24; // [rsp+258h] [rbp+158h]
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  if ( !a3 )
  {
    v14 = -2147024809;
    sub_180013598(
      (int)retaddr,
      1810,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      -2147024809);
    return v14;
  }
  v6 = *a1;
  *a1 = 0LL;
  if ( v6 )
    ((void (*)(void))SRCacheContext_Close)();
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v7 = *a2;
  v20 = &v19;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 1;
  v8 = SRCacheContext_Open(v7, L"Package\\Index\\PackageFamily", 0LL, &v21);
  if ( v22 )
  {
    v9 = *v20;
    *v20 = v21;
    if ( v9 )
      ((void (*)(void))SRCacheContext_Close)();
  }
  if ( v8 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v8);
    sub_180013598(
      (int)retaddr,
      1816,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v8);
    goto LABEL_24;
  }
  if ( !v19 )
  {
    v14 = -2140733422;
    sub_180013598(
      (int)retaddr,
      1817,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      -2140733422);
    v16 = v19;
    v19 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    return v14;
  }
  memset(v23, 0, 528);
  v24 = &v23[1];
  v23[66] = 256LL;
  v8 = sub_180059E00(v23, a3);
  if ( v8 < 0 )
  {
    v17 = 1820;
  }
  else
  {
    v20 = a1;
    v21 = 0LL;
    v22 = 1;
    v8 = SRCacheContext_OpenSubContext(v19, v24, 0LL, &v21);
    if ( v22 )
    {
      v10 = *v20;
      *v20 = v21;
      if ( v10 )
        SRCacheContext_Close(v10);
    }
    if ( v8 >= 0 )
    {
      if ( *a1 )
        a1[2] = (__int64)a2;
      v11 = v23[0];
      v23[0] = 0LL;
      if ( v11 )
        SRCache_Free();
      v12 = v19;
      v19 = 0LL;
      if ( v12 )
        SRCacheContext_Close(v12);
      return 0LL;
    }
    sub_180013598(
      (int)retaddr,
      432,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v8);
    v17 = 1823;
  }
  sub_180013598(
    (int)retaddr,
    v17,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    v8);
  v18 = v23[0];
  v23[0] = 0LL;
  if ( v18 )
    SRCache_Free();
LABEL_24:
  v15 = v19;
  v19 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  return (unsigned int)v8;
}
