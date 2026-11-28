/*
 * XREFs of sub_18015A9E4 @ 0x18015A9E4
 * Callers:
 *     sub_1801599D4 @ 0x1801599D4 (sub_1801599D4.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18015A9E4(__int64 *a1, unsigned __int64 a2, __int64 *a3, bool *a4)
{
  __int64 *v6; // rdi
  __int64 v7; // rdx
  const wchar_t *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbx
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  __int64 *v14; // rax
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rax
  _WORD *v21; // rcx
  __int64 i; // rdx
  _WORD *v23; // rax
  int v24; // edx
  _WORD *v25; // rcx
  __int64 v26; // r8
  __int16 v27; // ax
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  bool v32; // al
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
  v8 = L"ApplicationExtension\\Data\\";
  v41 = 256LL;
  Src = &v39[1];
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"ApplicationExtension\\Data\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v15 = -2147024809;
      v24 = 309;
      goto LABEL_49;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v12 + v9 + 1;
  if ( v13 > 0x100 )
  {
    v14 = (__int64 *)SRCache_AllocStringBuffer((unsigned int)v13);
    v6 = v14;
    if ( !v14 )
    {
      v15 = -2147024882;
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
      goto LABEL_50;
    }
    memcpy(v14, Src, 2 * v41);
    v16 = v39[0];
    v39[0] = (__int64)v6;
    if ( v16 )
    {
      SRCache_Free(v16);
      v6 = (__int64 *)v39[0];
    }
    v7 = v13;
    Src = v6;
    v41 = v13;
  }
  if ( v10 )
  {
    v25 = (_WORD *)v6 + v40;
    if ( v9 )
    {
      v26 = v9;
      do
      {
        if ( *v8 == 94 )
          *v25++ = 94;
        v27 = *v8++;
        *v25++ = v27;
        --v26;
      }
      while ( v26 );
    }
    *v25 = 0;
  }
  else
  {
    v17 = 2147483646LL;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      goto LABEL_31;
    }
    v18 = v7;
    v19 = v6;
    do
    {
      if ( !*(_WORD *)v19 )
        break;
      v19 = (__int64 *)((char *)v19 + 2);
      --v18;
    }
    while ( v18 );
    v15 = v18 == 0 ? 0x80070057 : 0;
    if ( v18 )
      v20 = v7 - v18;
    else
      v20 = 0LL;
    if ( v18 )
    {
      v21 = (_WORD *)v6 + v20;
      for ( i = v7 - v20; i; --i )
      {
        if ( !v17 )
          break;
        if ( !*v8 )
          break;
        *v21++ = *v8++;
        --v17;
      }
      v23 = v21 - 1;
      if ( i )
        v23 = v21;
      v15 = i == 0 ? 0x8007007A : 0;
      *v23 = 0;
    }
    if ( v15 < 0 )
    {
LABEL_31:
      v24 = 313;
LABEL_49:
      sub_180013598(
        (int)retaddr,
        v24,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        v15);
LABEL_50:
      v28 = 363;
LABEL_51:
      sub_180013598(
        (int)retaddr,
        v28,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
        v15);
      v34 = v39[0];
      v39[0] = 0LL;
      if ( v34 )
        SRCache_Free(v34);
      return (unsigned int)v15;
    }
  }
  v40 += v9;
  v15 = sub_180059E00(v39, v37);
  if ( v15 < 0 )
  {
    v28 = 364;
    goto LABEL_51;
  }
  v35 = 0LL;
  v29 = *v38;
  v36 = 1;
  v15 = SRCacheContext_Open(v29, Src, 0LL, &v35);
  if ( v36 )
  {
    v30 = *a3;
    *a3 = v35;
    if ( v30 )
      SRCacheContext_Close(v30);
  }
  if ( v15 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v15);
    v28 = 365;
    goto LABEL_51;
  }
  v31 = v39[0];
  v32 = *a3 != 0;
  v39[0] = 0LL;
  *a4 = v32;
  if ( v31 )
    SRCache_Free(v31);
  return 0LL;
}
