/*
 * XREFs of sub_18000315C @ 0x18000315C
 * Callers:
 *     sub_1800024EC @ 0x1800024EC (sub_1800024EC.c)
 * Callees:
 *     sub_1800033CC @ 0x1800033CC (sub_1800033CC.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026140 @ 0x180026140 (sub_180026140.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     sub_18006CAB0 @ 0x18006CAB0 (sub_18006CAB0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18000315C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  const wchar_t *v8; // rsi
  __int64 v9; // r15
  __int64 v10; // r14
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  _WORD *v16; // rax
  signed int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int16 v32; // ax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h]
  _QWORD v41[65]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+248h] [rbp+148h]
  __int64 v43; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v39 = a3;
  v40 = a1;
  *a4 = 0LL;
  if ( !a2 )
  {
    sub_180013598(
      retaddr,
      391LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      2147942487LL);
    return 2147942487LL;
  }
  memset(v41, 0, sizeof(v41));
  v6 = 256LL;
  v42 = 0LL;
  v7 = &v41[1];
  v43 = 256LL;
  v8 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  Src = &v41[1];
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v28 = 309LL;
      goto LABEL_60;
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
    goto LABEL_8;
  v27 = (_QWORD *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v27;
  if ( !v27 )
  {
    v17 = -2147024882;
    sub_180013598(
      retaddr,
      403LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      2147942414LL);
    v28 = 310LL;
    goto LABEL_60;
  }
  memcpy(v27, Src, 2 * v43);
  v29 = v41[0];
  v41[0] = v7;
  if ( v29 )
  {
    SRCache_Free();
    v7 = (_QWORD *)v41[0];
  }
  Src = v7;
  v6 = v13;
  v43 = v13;
LABEL_8:
  if ( !v10 )
  {
    v14 = 2147483646LL;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
    {
      v17 = -2147024809;
    }
    else
    {
      v15 = v6;
      v16 = v7;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      v17 = v15 == 0 ? 0x80070057 : 0;
      if ( v15 )
        v18 = v6 - v15;
      else
        v18 = 0LL;
      if ( v15 )
      {
        v19 = (_WORD *)v7 + v18;
        for ( i = v6 - v18; i; --i )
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
        goto LABEL_24;
    }
    v28 = 313LL;
LABEL_60:
    sub_180013598(
      retaddr,
      v28,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (unsigned int)v17);
    sub_180013598(
      retaddr,
      394LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (unsigned int)v17);
    v34 = v41[0];
    v41[0] = 0LL;
LABEL_61:
    if ( v34 )
      SRCache_Free();
    return (unsigned int)v17;
  }
  v30 = (_WORD *)v7 + v42;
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
LABEL_24:
  v42 += v9;
  v17 = sub_180059E00(v41, a2);
  if ( v17 < 0 )
  {
    v33 = 395LL;
LABEL_51:
    sub_180013598(
      retaddr,
      v33,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (unsigned int)v17);
LABEL_52:
    v34 = v41[0];
    v41[0] = 0LL;
    goto LABEL_61;
  }
  v22 = sub_18006CAB0(v41, v42 + 2);
  v17 = v22;
  if ( v22 < 0 )
  {
    sub_180013598(
      retaddr,
      365LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (unsigned int)v22);
    v33 = 396LL;
    goto LABEL_51;
  }
  v23 = v39;
  *(_DWORD *)((char *)Src + 2 * v42++) = 94;
  v17 = sub_180026140(v41, v23);
  if ( v17 < 0 )
  {
    v33 = 397LL;
    goto LABEL_51;
  }
  v38 = 0LL;
  v37[0] = 0;
  v17 = sub_1800033CC(v40, Src, &v38, v37);
  if ( v17 < 0 )
  {
    v35 = 401LL;
    goto LABEL_55;
  }
  if ( v37[0] )
  {
    v17 = sub_18002669C(&v38, 0LL, a4);
    if ( v17 < 0 )
    {
      v35 = 404LL;
LABEL_55:
      sub_180013598(
        retaddr,
        v35,
        "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
        (unsigned int)v17);
      v36 = v38;
      v38 = 0LL;
      if ( v36 )
        SRCacheContext_Close();
      goto LABEL_52;
    }
  }
  v24 = v38;
  v38 = 0LL;
  if ( v24 )
    SRCacheContext_Close();
  v25 = v41[0];
  v41[0] = 0LL;
  if ( v25 )
    SRCache_Free();
  return 0LL;
}
