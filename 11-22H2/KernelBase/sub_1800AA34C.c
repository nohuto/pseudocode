/*
 * XREFs of sub_1800AA34C @ 0x1800AA34C
 * Callers:
 *     sub_1800AA278 @ 0x1800AA278 (sub_1800AA278.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800AA34C(__int64 *a1, unsigned __int64 a2, __int64 *a3, bool *a4)
{
  __int64 *v6; // rdi
  __int64 v7; // rdx
  const wchar_t *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbx
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *v16; // rax
  int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rcx
  __int64 i; // rdx
  _WORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  bool v25; // al
  __int64 *v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int16 v32; // ax
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // [rsp+28h] [rbp-D8h] BYREF
  char v36; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v37; // [rsp+38h] [rbp-C8h]
  __int64 *v38; // [rsp+40h] [rbp-C0h]
  __int64 v39[65]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+258h] [rbp+158h]
  __int64 v41; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v37 = a2;
  v38 = a1;
  memset(v39, 0, sizeof(v39));
  v6 = &v39[1];
  v7 = 256LL;
  v40 = 0LL;
  v8 = L"PackageExternalLocation\\Data\\";
  v41 = 256LL;
  Src = &v39[1];
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageExternalLocation\\Data\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v29 = 309;
      goto LABEL_48;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v12 + v9 + 1;
  if ( v13 <= 0x100 )
    goto LABEL_7;
  v27 = (__int64 *)SRCache_AllocStringBuffer((unsigned int)v13);
  v6 = v27;
  if ( !v27 )
  {
    v17 = -2147024882;
    sub_180013598(
      (int)retaddr,
      403,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      -2147024882);
    sub_180013598(
      (int)retaddr,
      310,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      -2147024882);
LABEL_49:
    v33 = 237;
    goto LABEL_50;
  }
  memcpy(v27, Src, 2 * v41);
  v28 = v39[0];
  v39[0] = (__int64)v6;
  if ( v28 )
  {
    SRCache_Free(v28);
    v6 = (__int64 *)v39[0];
  }
  v7 = v13;
  Src = v6;
  v41 = v13;
LABEL_7:
  if ( !v10 )
  {
    v14 = 2147483646LL;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v17 = -2147024809;
    }
    else
    {
      v15 = v7;
      v16 = v6;
      do
      {
        if ( !*(_WORD *)v16 )
          break;
        v16 = (__int64 *)((char *)v16 + 2);
        --v15;
      }
      while ( v15 );
      v17 = v15 == 0 ? 0x80070057 : 0;
      if ( v15 )
        v18 = v7 - v15;
      else
        v18 = 0LL;
      if ( v15 )
      {
        v19 = (_WORD *)v6 + v18;
        for ( i = v7 - v18; i; --i )
        {
          if ( !v14 )
            break;
          if ( !*v8 )
            break;
          *v19++ = *v8++;
          --v14;
        }
        v21 = v19 - 1;
        if ( i )
          v21 = v19;
        v17 = i == 0 ? 0x8007007A : 0;
        *v21 = 0;
      }
      if ( v17 >= 0 )
        goto LABEL_23;
    }
    v29 = 313;
LABEL_48:
    sub_180013598(
      (int)retaddr,
      v29,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v17);
    goto LABEL_49;
  }
  v30 = (_WORD *)v6 + v40;
  if ( v9 )
  {
    v31 = v9;
    do
    {
      if ( *v8 == 94 )
        *v30++ = 94;
      v32 = *v8++;
      *v30++ = v32;
      --v31;
    }
    while ( v31 );
  }
  *v30 = 0;
LABEL_23:
  v40 += v9;
  v17 = sub_180059E00(v39, v37);
  if ( v17 < 0 )
  {
    v33 = 238;
  }
  else
  {
    v35 = 0LL;
    v22 = *v38;
    v36 = 1;
    v17 = SRCacheContext_Open(v22, Src, 0LL, &v35);
    if ( v36 )
    {
      v23 = *a3;
      *a3 = v35;
      if ( v23 )
        SRCacheContext_Close(v23);
    }
    if ( v17 >= 0 )
    {
      v24 = v39[0];
      v25 = *a3 != 0;
      v39[0] = 0LL;
      *a4 = v25;
      if ( v24 )
        SRCache_Free(v24);
      return 0LL;
    }
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v17);
    v33 = 239;
  }
LABEL_50:
  sub_180013598(
    (int)retaddr,
    v33,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    v17);
  v34 = v39[0];
  v39[0] = 0LL;
  if ( v34 )
    SRCache_Free(v34);
  return (unsigned int)v17;
}
