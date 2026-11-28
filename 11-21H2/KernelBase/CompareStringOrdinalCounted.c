/*
 * XREFs of CompareStringOrdinalCounted @ 0x1800385B0
 * Callers:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180037624 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     StringCchLengthW @ 0x1800389B8 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUpperCase @ 0x180049CD4 (GetUpperCase.c)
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
  unsigned __int64 v21; // r15
  signed __int64 v22; // rbx
  int v23; // edx
  __int64 v24; // rcx
  wchar_t v25; // di
  __int64 v26; // rcx
  unsigned __int16 v27; // di
  __int64 v28; // rcx
  unsigned __int16 v29; // di
  __int64 v30; // rcx
  unsigned __int16 v31; // di
  __int64 v32; // rcx
  unsigned __int16 v33; // di
  __int64 v34; // rcx
  unsigned __int16 v35; // di
  __int64 v36; // rcx
  unsigned __int16 v37; // di
  __int64 v38; // rcx
  unsigned __int16 v39; // di
  int v40; // eax
  unsigned int v41; // edx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (unsigned __int16 *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_73;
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
LABEL_73:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v40 = a2 + 1;
  v10 = a2 + 1;
  if ( StringCchLengthW(v6, v40, pcchLength) >= 0 )
    v10 = pcchLength[0];
LABEL_5:
  v11 = v9;
  if ( v9 > v10 )
    v11 = v10;
  if ( a5 )
  {
    for ( ; v11 >= 8; v6 += 8 )
    {
      v24 = *v8;
      v25 = *v6;
      if ( (_WORD)v24 != *v6 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v24);
        LOWORD(v17) = GetUpperCase(v25);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v26 = v8[1];
      v27 = v6[1];
      if ( (_WORD)v26 != v27 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v26);
        LOWORD(v17) = GetUpperCase(v27);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v28 = v8[2];
      v29 = v6[2];
      if ( (_WORD)v28 != v29 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v28);
        LOWORD(v17) = GetUpperCase(v29);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v30 = v8[3];
      v31 = v6[3];
      if ( (_WORD)v30 != v31 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v30);
        LOWORD(v17) = GetUpperCase(v31);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v32 = v8[4];
      v33 = v6[4];
      if ( (_WORD)v32 != v33 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v32);
        LOWORD(v17) = GetUpperCase(v33);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v34 = v8[5];
      v35 = v6[5];
      if ( (_WORD)v34 != v35 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v34);
        LOWORD(v17) = GetUpperCase(v35);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v36 = v8[6];
      v37 = v6[6];
      if ( (_WORD)v36 != v37 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v36);
        LOWORD(v17) = GetUpperCase(v37);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v38 = v8[7];
      v39 = v6[7];
      if ( (_WORD)v38 != v39 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v38);
        LOWORD(v17) = GetUpperCase(v39);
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
    goto LABEL_18;
  }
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
  v21 = 0LL;
  if ( !v11 )
  {
LABEL_18:
    if ( v9 == v10 )
      return 2LL;
    v41 = 1;
    if ( v9 > v10 )
      return 3;
    return v41;
  }
  v22 = (char *)v8 - (char *)v6;
  while ( 1 )
  {
    v23 = *v6;
    if ( *(const wchar_t *)((char *)v6 + v22) != (_WORD)v23 )
      break;
    ++v21;
    ++v6;
    if ( v21 >= v11 )
      goto LABEL_18;
  }
  result = 3LL;
  if ( *(const wchar_t *)((char *)v6 + v22) - v23 <= 0 )
    return 1LL;
  return result;
}
