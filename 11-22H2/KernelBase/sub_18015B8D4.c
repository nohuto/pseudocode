/*
 * XREFs of sub_18015B8D4 @ 0x18015B8D4
 * Callers:
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026140 @ 0x180026140 (sub_180026140.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18015B8D4(__int64 *a1, __int64 *a2, char *a3)
{
  __int64 v4; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+38h] [rbp-C8h]
  __int64 v22[67]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v23; // [rsp+258h] [rbp+158h]
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  v4 = *a1;
  *a1 = 0LL;
  if ( v4 )
    SRCacheContext_Close(v4);
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v7 = *a2;
  v19 = &v18;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 1;
  v8 = SRCacheContext_Open(v7, L"FileTypeAssociation\\Index\\FileType", 0LL, &v20);
  if ( v21 )
  {
    v9 = *v19;
    *v19 = v20;
    if ( v9 )
      SRCacheContext_Close(v9);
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
      572,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v8);
LABEL_8:
    v10 = v18;
    v18 = 0LL;
    if ( v10 )
      SRCacheContext_Close(v10);
    return (unsigned int)v8;
  }
  if ( !v18 )
  {
    sub_180013598(
      (int)retaddr,
      573,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      -2140733422);
    v12 = v18;
    v18 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return 2154233874LL;
  }
  memset(v22, 0, 528);
  v23 = &v22[1];
  v22[66] = 256LL;
  v8 = sub_180026140(v22, a3);
  if ( v8 < 0 )
  {
    v13 = 576;
    goto LABEL_17;
  }
  v19 = a1;
  v20 = 0LL;
  v21 = 1;
  v8 = SRCacheContext_OpenSubContext(v18, v23, 0LL, &v20);
  if ( v21 )
  {
    v15 = *v19;
    *v19 = v20;
    if ( v15 )
      SRCacheContext_Close(v15);
  }
  if ( v8 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      432,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v8);
    v13 = 579;
LABEL_17:
    sub_180013598(
      (int)retaddr,
      v13,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v8);
    v14 = v22[0];
    v22[0] = 0LL;
    if ( v14 )
      SRCache_Free(v14);
    goto LABEL_8;
  }
  if ( *a1 )
    a1[2] = (__int64)a2;
  v16 = v22[0];
  v22[0] = 0LL;
  if ( v16 )
    SRCache_Free(v16);
  v17 = v18;
  v18 = 0LL;
  if ( v17 )
    SRCacheContext_Close(v17);
  return 0LL;
}
