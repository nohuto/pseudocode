/*
 * XREFs of sub_180013CBC @ 0x180013CBC
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026140 @ 0x180026140 (sub_180026140.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180013CBC(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  const wchar_t *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // rax
  int v16; // ebx
  __int64 v17; // rax
  _WORD *v18; // rcx
  __int64 i; // rdx
  _WORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  _WORD *v29; // rcx
  __int64 v30; // r8
  __int16 v31; // ax
  int v32; // edx
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+38h] [rbp-C8h]
  __int64 *v40; // [rsp+40h] [rbp-C0h]
  _QWORD v41[65]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+258h] [rbp+158h]
  __int64 v43; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v40 = a1;
  *a3 = 0LL;
  memset(v41, 0, sizeof(v41));
  v5 = 256LL;
  v42 = 0LL;
  v6 = &v41[1];
  v43 = 256LL;
  v7 = L"PackageFamily\\Index\\PackageFamilyName\\";
  Src = &v41[1];
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"PackageFamily\\Index\\PackageFamilyName\\";
  do
  {
    if ( (unsigned __int64)++v8 >= 0x7FFFFFFF )
    {
      v16 = -2147024809;
      v28 = 309;
      goto LABEL_56;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = v11 + v8 + 1;
  if ( v12 <= 0x100 )
    goto LABEL_7;
  v26 = (_QWORD *)SRCache_AllocStringBuffer((unsigned int)v12);
  v6 = v26;
  if ( !v26 )
  {
    v16 = -2147024882;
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
    goto LABEL_57;
  }
  memcpy(v26, Src, 2 * v43);
  v27 = v41[0];
  v41[0] = v6;
  if ( v27 )
  {
    ((void (*)(void))SRCache_Free)();
    v6 = (_QWORD *)v41[0];
  }
  v5 = v12;
  Src = v6;
  v43 = v12;
LABEL_7:
  if ( !v9 )
  {
    v13 = 2147483646LL;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      v16 = -2147024809;
    }
    else
    {
      v14 = v5;
      v15 = v6;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v14;
      }
      while ( v14 );
      v16 = v14 == 0 ? 0x80070057 : 0;
      if ( v14 )
        v17 = v5 - v14;
      else
        v17 = 0LL;
      if ( v14 )
      {
        v18 = (_WORD *)v6 + v17;
        for ( i = v5 - v17; i; --i )
        {
          if ( !v13 )
            break;
          if ( !*v7 )
            break;
          *v18++ = *v7++;
          --v13;
        }
        v20 = v18 - 1;
        if ( i )
          v20 = v18;
        v16 = i == 0 ? 0x8007007A : 0;
        *v20 = 0;
      }
      if ( v16 >= 0 )
        goto LABEL_23;
    }
    v28 = 313;
LABEL_56:
    sub_180013598(
      (int)retaddr,
      v28,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v16);
LABEL_57:
    v32 = 176;
    goto LABEL_58;
  }
  v29 = (_WORD *)v6 + v42;
  if ( v8 )
  {
    v30 = v8;
    do
    {
      if ( *v7 == 94 )
        *v29++ = 94;
      v31 = *v7++;
      *v29++ = v31;
      --v30;
    }
    while ( v30 );
  }
  *v29 = 0;
LABEL_23:
  v42 += v8;
  v16 = sub_180026140(v41, a2);
  if ( v16 >= 0 )
  {
    v36 = 0LL;
    v37 = &v36;
    v21 = *v40;
    v38 = 0LL;
    v39 = 1;
    v16 = SRCacheContext_Open(v21, Src, 0LL, &v38);
    if ( v39 )
    {
      v22 = *v37;
      *v37 = v38;
      if ( v22 )
        SRCacheContext_Close(v22);
    }
    if ( v16 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        396,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        v16);
      sub_180013598(
        (int)retaddr,
        241,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        v16);
      v33 = 181;
    }
    else
    {
      v23 = v36;
      if ( !v36 )
      {
LABEL_31:
        v36 = 0LL;
        if ( v23 )
          SRCacheContext_Close(v23);
        v24 = v41[0];
        v41[0] = 0LL;
        if ( v24 )
          SRCache_Free(v24);
        return 0LL;
      }
      v16 = sub_18002669C(&v36, 0LL, a3);
      if ( v16 >= 0 )
      {
        v23 = v36;
        goto LABEL_31;
      }
      v33 = 184;
    }
    sub_180013598(
      (int)retaddr,
      v33,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      v16);
    v34 = v36;
    v36 = 0LL;
    if ( v34 )
      SRCacheContext_Close(v34);
    goto LABEL_59;
  }
  v32 = 177;
LABEL_58:
  sub_180013598(
    (int)retaddr,
    v32,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
    v16);
LABEL_59:
  v35 = v41[0];
  v41[0] = 0LL;
  if ( v35 )
    SRCache_Free(v35);
  return (unsigned int)v16;
}
