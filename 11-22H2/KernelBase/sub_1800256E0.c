/*
 * XREFs of sub_1800256E0 @ 0x1800256E0
 * Callers:
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026614 @ 0x180026614 (sub_180026614.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     sub_18006CAB0 @ 0x18006CAB0 (sub_18006CAB0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800256E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v26; // rax
  int v27; // edx
  __int64 v28; // rcx
  _WORD *v29; // rcx
  __int64 v30; // r8
  __int16 v31; // ax
  int v32; // edx
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // rcx
  char v36[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h]
  _QWORD v40[65]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+248h] [rbp+148h]
  __int64 v42; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v38 = a2;
  v39 = a1;
  *a4 = 0LL;
  if ( !a3 )
  {
    sub_180013598(
      (int)retaddr,
      175,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      -2147024809);
    return 2147942487LL;
  }
  memset(v40, 0, sizeof(v40));
  v6 = 256LL;
  v41 = 0LL;
  v7 = &v40[1];
  v42 = 256LL;
  v8 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  Src = &v40[1];
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v27 = 309;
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
  v26 = (_QWORD *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v26;
  if ( !v26 )
  {
    v17 = -2147024882;
    sub_180013598(
      (int)retaddr,
      403,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      -2147024882);
    v27 = 310;
    goto LABEL_60;
  }
  memcpy(v26, Src, 2 * v42);
  v28 = v40[0];
  v40[0] = v7;
  if ( v28 )
  {
    SRCache_Free(v28);
    v7 = (_QWORD *)v40[0];
  }
  Src = v7;
  v6 = v13;
  v42 = v13;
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
    v27 = 313;
LABEL_60:
    sub_180013598(
      (int)retaddr,
      v27,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v17);
    sub_180013598(
      (int)retaddr,
      178,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      v17);
    v33 = v40[0];
    v40[0] = 0LL;
LABEL_61:
    if ( v33 )
      SRCache_Free(v33);
    return (unsigned int)v17;
  }
  v29 = (_WORD *)v7 + v41;
  if ( v9 )
  {
    v30 = v9;
    do
    {
      if ( *v8 == 94 )
        *v29++ = 94;
      v31 = *v8++;
      *v29++ = v31;
      --v30;
    }
    while ( v30 );
  }
  *v29 = 0;
LABEL_24:
  v41 += v9;
  v17 = sub_180059E00(v40, v38);
  if ( v17 < 0 )
  {
    v32 = 179;
LABEL_53:
    sub_180013598(
      (int)retaddr,
      v32,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      v17);
LABEL_54:
    v33 = v40[0];
    v40[0] = 0LL;
    goto LABEL_61;
  }
  v22 = sub_18006CAB0(v40, v41 + 2);
  v17 = v22;
  if ( v22 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      365,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v22);
    v32 = 180;
    goto LABEL_53;
  }
  *(_DWORD *)((char *)Src + 2 * v41++) = 94;
  v17 = sub_180059E00(v40, a3);
  if ( v17 < 0 )
  {
    v32 = 181;
    goto LABEL_53;
  }
  v37 = 0LL;
  v36[0] = 0;
  v17 = sub_180026614(v39, Src, &v37, v36);
  if ( v17 < 0 )
  {
    v34 = 185;
LABEL_57:
    sub_180013598(
      (int)retaddr,
      v34,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      v17);
    v35 = v37;
    v37 = 0LL;
    if ( v35 )
      SRCacheContext_Close(v35);
    goto LABEL_54;
  }
  if ( v36[0] )
  {
    v17 = sub_18002669C(&v37, 0LL, a4);
    if ( v17 < 0 )
    {
      v34 = 188;
      goto LABEL_57;
    }
  }
  v23 = v37;
  v37 = 0LL;
  if ( v23 )
    SRCacheContext_Close(v23);
  v24 = v40[0];
  v40[0] = 0LL;
  if ( v24 )
    SRCache_Free(v24);
  return 0LL;
}
