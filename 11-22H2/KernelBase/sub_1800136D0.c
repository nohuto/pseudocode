/*
 * XREFs of sub_1800136D0 @ 0x1800136D0
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013980 @ 0x180013980 (sub_180013980.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     sub_18006CAB0 @ 0x18006CAB0 (sub_18006CAB0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800136D0(__int64 a1, __int64 a2, __int64 a3, bool *a4)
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
  int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  int v22; // eax
  int IsEmpty; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v27; // edx
  _QWORD *v28; // rax
  int v29; // edx
  __int64 v30; // rcx
  _WORD *v31; // rcx
  __int64 v32; // r8
  __int16 v33; // ax
  int v34; // edx
  __int64 v35; // rcx
  int v36; // edx
  __int64 v37; // rcx
  char v38[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  bool *v41; // [rsp+38h] [rbp-C8h]
  _QWORD v42[65]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+248h] [rbp+148h]
  __int64 v44; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v41 = a4;
  v40 = a1;
  *a4 = 0;
  if ( !a2 )
  {
    v27 = 116;
LABEL_39:
    sub_180013598(
      (int)retaddr,
      v27,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v27 = 117;
    goto LABEL_39;
  }
  memset(v42, 0, sizeof(v42));
  v6 = 256LL;
  v43 = 0LL;
  v7 = &v42[1];
  v44 = 256LL;
  v8 = L"PackageUser\\Index\\UserAndPackage\\";
  Src = &v42[1];
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageUser\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v29 = 309;
      goto LABEL_64;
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
    goto LABEL_9;
  v28 = (_QWORD *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v28;
  if ( !v28 )
  {
    v17 = -2147024882;
    sub_180013598(
      (int)retaddr,
      403,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      -2147024882);
    v29 = 310;
    goto LABEL_64;
  }
  memcpy(v28, Src, 2 * v44);
  v30 = v42[0];
  v42[0] = v7;
  if ( v30 )
  {
    SRCache_Free();
    v7 = (_QWORD *)v42[0];
  }
  Src = v7;
  v6 = v13;
  v44 = v13;
LABEL_9:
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
        goto LABEL_25;
    }
    v29 = 313;
LABEL_64:
    sub_180013598(
      (int)retaddr,
      v29,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v17);
    sub_180013598(
      (int)retaddr,
      120,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      v17);
    v35 = v42[0];
    v42[0] = 0LL;
    goto LABEL_65;
  }
  v31 = (_WORD *)v7 + v43;
  if ( v9 )
  {
    v32 = v9;
    do
    {
      if ( *v8 == 94 )
        *v31++ = 94;
      v33 = *v8++;
      *v31++ = v33;
      --v32;
    }
    while ( v32 );
  }
  *v31 = 0;
LABEL_25:
  v43 += v9;
  v17 = sub_180059E00(v42, a2);
  if ( v17 < 0 )
  {
    v34 = 121;
LABEL_56:
    sub_180013598(
      (int)retaddr,
      v34,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      v17);
    goto LABEL_57;
  }
  v22 = sub_18006CAB0(v42, v43 + 2);
  v17 = v22;
  if ( v22 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      365,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v22);
    v34 = 122;
    goto LABEL_56;
  }
  *(_DWORD *)((char *)Src + 2 * v43++) = 94;
  v17 = sub_180059E00(v42, a3);
  if ( v17 < 0 )
  {
    v34 = 123;
    goto LABEL_56;
  }
  v39 = 0LL;
  v38[0] = 0;
  v17 = sub_180013980(v40, Src, &v39, v38);
  if ( v17 < 0 )
  {
    v36 = 127;
  }
  else
  {
    if ( !v38[0] )
    {
LABEL_32:
      v24 = v39;
      v39 = 0LL;
      if ( v24 )
        SRCacheContext_Close();
      v25 = v42[0];
      v42[0] = 0LL;
      if ( v25 )
        SRCache_Free();
      return 0LL;
    }
    LODWORD(v40) = 0;
    IsEmpty = SRCacheContext_IsEmpty(v39, &v40);
    v17 = IsEmpty;
    if ( IsEmpty >= 0 )
    {
      *v41 = (_DWORD)v40 == 0;
      goto LABEL_32;
    }
    sub_180013598(
      (int)retaddr,
      696,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      IsEmpty);
    v36 = 131;
  }
  sub_180013598(
    (int)retaddr,
    v36,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
    v17);
  v37 = v39;
  v39 = 0LL;
  if ( v37 )
    SRCacheContext_Close();
LABEL_57:
  v35 = v42[0];
  v42[0] = 0LL;
LABEL_65:
  if ( v35 )
    SRCache_Free();
  return (unsigned int)v17;
}
