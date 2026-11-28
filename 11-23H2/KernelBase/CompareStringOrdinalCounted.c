/*
 * XREFs of CompareStringOrdinalCounted @ 0x1800203F0
 * Callers:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F3C0 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     StringCchLengthW @ 0x1800207BC (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetUpperCase @ 0x1800338D8 (GetUpperCase.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, const wchar_t *a3, int a4, int a5)
{
  size_t v5; // rdi
  const wchar_t *v6; // r11
  unsigned __int16 *v8; // rbx
  size_t v9; // r14
  size_t v10; // rsi
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r15
  signed __int64 v13; // rbx
  __int64 v14; // rcx
  wchar_t v15; // di
  int UpperCase; // ebp
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  __int64 result; // rax
  __int64 v21; // rcx
  wchar_t v22; // di
  __int64 v23; // rcx
  unsigned __int16 v24; // di
  __int64 v25; // rcx
  unsigned __int16 v26; // di
  __int64 v27; // rcx
  unsigned __int16 v28; // di
  __int64 v29; // rcx
  unsigned __int16 v30; // di
  __int64 v31; // rcx
  unsigned __int16 v32; // di
  __int64 v33; // rcx
  unsigned __int16 v34; // di
  __int64 v35; // rcx
  unsigned __int16 v36; // di
  unsigned __int64 v37; // r15
  signed __int64 v38; // rbx
  int v39; // eax
  unsigned int v40; // edx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (unsigned __int16 *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_70;
    v9 = a4 + 1;
    if ( StringCchLengthW(a1, v9, pcchLength) >= 0 )
      v9 = pcchLength[0];
  }
  else
  {
    v9 = a2;
  }
  if ( (v5 & 0x80000000) == 0LL )
  {
    v10 = v5;
    goto LABEL_5;
  }
  if ( (_DWORD)v5 != -1 )
  {
LABEL_70:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v39 = a2 + 1;
  v10 = a2 + 1;
  if ( StringCchLengthW(v6, v39, pcchLength) >= 0 )
    v10 = pcchLength[0];
LABEL_5:
  v11 = v9;
  if ( v9 > v10 )
    v11 = v10;
  if ( a5 )
  {
    for ( ; v11 >= 8; v6 += 8 )
    {
      v21 = *v8;
      v22 = *v6;
      if ( (_WORD)v21 != *v6 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v21);
        LOWORD(v17) = GetUpperCase(v22);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v23 = v8[1];
      v24 = v6[1];
      if ( (_WORD)v23 != v24 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v23);
        LOWORD(v17) = GetUpperCase(v24);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v25 = v8[2];
      v26 = v6[2];
      if ( (_WORD)v25 != v26 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v25);
        LOWORD(v17) = GetUpperCase(v26);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v27 = v8[3];
      v28 = v6[3];
      if ( (_WORD)v27 != v28 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v27);
        LOWORD(v17) = GetUpperCase(v28);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v29 = v8[4];
      v30 = v6[4];
      if ( (_WORD)v29 != v30 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v29);
        LOWORD(v17) = GetUpperCase(v30);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v31 = v8[5];
      v32 = v6[5];
      if ( (_WORD)v31 != v32 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v31);
        LOWORD(v17) = GetUpperCase(v32);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v33 = v8[6];
      v34 = v6[6];
      if ( (_WORD)v33 != v34 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v33);
        LOWORD(v17) = GetUpperCase(v34);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v35 = v8[7];
      v36 = v6[7];
      if ( (_WORD)v35 != v36 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v35);
        LOWORD(v17) = GetUpperCase(v36);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v11 -= 8LL;
      v8 += 8;
    }
    v12 = 0LL;
    if ( v11 )
    {
      v13 = (char *)v8 - (char *)v6;
      while ( 1 )
      {
        v14 = *(const wchar_t *)((char *)v6 + v13);
        v15 = *v6;
        if ( (_WORD)v14 != *v6 )
        {
          UpperCase = (unsigned __int16)GetUpperCase(v14);
          LOWORD(v17) = GetUpperCase(v15);
          if ( (_WORD)UpperCase != (_WORD)v17 )
            break;
        }
        ++v12;
        ++v6;
        if ( v12 >= v11 )
          goto LABEL_18;
      }
LABEL_13:
      v17 = (unsigned __int16)v17;
      v18 = UpperCase;
LABEL_14:
      v19 = v18 - v17;
      result = 3LL;
      if ( v19 <= 0 )
        return 1LL;
      return result;
    }
  }
  else
  {
    for ( ; v11 >= 8; v6 += 8 )
    {
      v18 = *v8;
      v17 = *v6;
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[1];
      v17 = v6[1];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[2];
      v17 = v6[2];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[3];
      v17 = v6[3];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[4];
      v17 = v6[4];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[5];
      v17 = v6[5];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[6];
      v17 = v6[6];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[7];
      v17 = v6[7];
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v11 -= 8LL;
      v8 += 8;
    }
    v37 = 0LL;
    if ( v11 )
    {
      v38 = (char *)v8 - (char *)v6;
      do
      {
        v18 = *(const wchar_t *)((char *)v6 + v38);
        v17 = *v6;
        if ( (_WORD)v18 != (_WORD)v17 )
          goto LABEL_14;
        ++v37;
        ++v6;
      }
      while ( v37 < v11 );
    }
  }
LABEL_18:
  if ( v9 == v10 )
    return 2LL;
  v40 = 1;
  if ( v9 > v10 )
    return 3;
  return v40;
}
