/*
 * XREFs of PathCchCombineEx @ 0x1800286D0
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800247A8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombine @ 0x1800271F0 (PathCchCombine.c)
 *     PathCchAppendEx @ 0x180028620 (PathCchAppendEx.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E00 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathCombineW @ 0x1800808B0 (PathCombineW.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180028AA0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchStripToRoot @ 0x18004A9F0 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x18006CFB0 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  char *v9; // r12
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  _WORD *v15; // rax
  char *v16; // rbx
  int v17; // r9d
  __int16 v18; // cx
  HRESULT v19; // ebx
  unsigned __int64 v20; // rdi
  char *v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  char *v24; // rax
  __int64 v25; // r9
  __int16 v26; // r10
  unsigned __int64 v27; // rdx
  char *v28; // r14
  __int16 v29; // ax
  char *v31; // r8
  size_t v32; // rdx
  PWSTR v33; // r10
  WCHAR v34; // ax
  PWSTR v35; // rax
  __int64 v36; // r8
  PWSTR ppszEnd; // [rsp+30h] [rbp-278h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  v10 = -1LL;
  if ( pszPathIn )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( pszPathIn[v11] );
    if ( v11 >= 0x8000 )
    {
      v19 = -2147024690;
      goto LABEL_73;
    }
    v7 = v11 + 1;
    if ( !v11 )
      v7 = 0LL;
    if ( !pszMore )
      goto LABEL_15;
  }
  else if ( !pszMore )
  {
    v19 = -2147024809;
    goto LABEL_73;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( pszMore[v8] );
  if ( v8 >= 0x8000 )
  {
    v19 = -2147024690;
    goto LABEL_73;
  }
  if ( v8 )
    ++v8;
LABEL_15:
  v12 = v8 + v7;
  if ( v8 + v7 > 0x104 )
  {
    v9 = (char *)LocalAlloc(0x40u, 2 * v12);
    if ( !v9 )
    {
      v19 = -2147024882;
      goto LABEL_73;
    }
  }
  else
  {
    pszPath[0] = 0;
    v9 = (char *)pszPath;
    v12 = 260LL;
  }
  if ( !v7 )
  {
    if ( !v8 )
      goto LABEL_51;
LABEL_67:
    v31 = (char *)pszMore;
    goto LABEL_58;
  }
  if ( !v8 )
  {
    v31 = (char *)pszPathIn;
LABEL_58:
    v19 = StringCchCopyW(v9, v12, v31);
    goto LABEL_50;
  }
  if ( *pszMore == 92 )
  {
    v13 = (char *)(pszMore + 1);
    goto LABEL_60;
  }
  if ( iswalpha(*pszMore) )
  {
    v13 = (char *)(pszMore + 1);
    if ( pszMore[1] == 58 )
    {
LABEL_60:
      if ( *pszMore == 92 && *(_WORD *)v13 != 92 )
      {
        v19 = StringCchCopyW(v9, v12, (char *)pszPathIn);
        if ( v19 >= 0 )
        {
          v19 = PathCchStripToRoot((PWSTR)v9, v12);
          if ( v19 >= 0 )
          {
            v19 = PathCchAddBackslashEx((PWSTR)v9, v12, &ppszEnd, &pcchRemaining);
            if ( v19 >= 0 )
            {
              v19 = StringCchCopyW((char *)ppszEnd, pcchRemaining, v13);
              goto LABEL_50;
            }
          }
        }
LABEL_73:
        v32 = cchPathOut;
        v33 = pszPathOut;
        do
        {
          if ( !(v32 + 2147483646 - cchPathOut) )
            break;
          v34 = *(PWSTR)((char *)v33 + (char *)&pszBase - (char *)pszPathOut);
          if ( !v34 )
            break;
          *v33++ = v34;
          --v32;
        }
        while ( v32 );
        v35 = v33 - 1;
        if ( v32 )
          v35 = v33;
        *v35 = 0;
        goto LABEL_52;
      }
      goto LABEL_67;
    }
  }
  if ( v12 - 1 > 0x7FFFFFFE )
  {
    v19 = -2147024809;
    v17 = -2147024809;
    if ( v12 )
    {
      *(_WORD *)v9 = 0;
      goto LABEL_73;
    }
  }
  else
  {
    v14 = v12;
    v15 = v9;
    v16 = (char *)((char *)pszPathIn - v9);
    v17 = 0;
    while ( 2147483646 - v12 + v14 )
    {
      v18 = *(_WORD *)((char *)v15 + (_QWORD)v16);
      if ( !v18 )
      {
        if ( v14 )
          break;
LABEL_82:
        --v15;
        v17 = -2147024774;
        break;
      }
      *v15++ = v18;
      if ( !--v14 )
        goto LABEL_82;
    }
    *v15 = 0;
  }
  v19 = v17;
  if ( v17 < 0 )
    goto LABEL_73;
  do
    ++v10;
  while ( *(_WORD *)&v9[2 * v10] );
  if ( v10 >= v12 )
  {
    v19 = -2147024774;
    goto LABEL_73;
  }
  v20 = v12 - v10;
  v21 = &v9[2 * v10];
  if ( v10 && *((_WORD *)v21 - 1) != 92 )
  {
    if ( v20 - 1 > 0x7FFFFFFE )
    {
      v19 = -2147024809;
      if ( v20 )
        *(_WORD *)v21 = 0;
    }
    else
    {
      v19 = 0;
      v22 = 0LL;
      v23 = v20;
      v24 = &v9[2 * v10];
      v25 = 2147483646LL;
      while ( 1 )
      {
        if ( !v25 )
          goto LABEL_40;
        v26 = *(_WORD *)&v24[(char *)L"\\" - v21];
        if ( !v26 )
          break;
        *(_WORD *)v24 = v26;
        --v25;
        v24 += 2;
        ++v22;
        if ( !--v23 )
          goto LABEL_86;
      }
      if ( v23 )
      {
LABEL_40:
        v21 += 2 * v22;
        *(_WORD *)v24 = 0;
        v20 -= v22;
        goto LABEL_41;
      }
LABEL_86:
      v36 = v22 - 1;
      *((_WORD *)v24 - 1) = 0;
      v19 = -2147024774;
      v20 -= v36;
      v21 += 2 * v36;
    }
LABEL_41:
    if ( v19 < 0 )
      goto LABEL_73;
  }
  if ( v20 - 1 > 0x7FFFFFFE )
  {
    v19 = -2147024809;
    if ( v20 )
      *(_WORD *)v21 = 0;
  }
  else
  {
    v19 = 0;
    v27 = 2147483646 - v20;
    v28 = (char *)((char *)pszMore - v21);
    while ( v20 + v27 )
    {
      v29 = *(_WORD *)&v28[(_QWORD)v21];
      if ( !v29 )
      {
        if ( v20 )
          break;
LABEL_89:
        v21 -= 2;
        v19 = -2147024774;
        break;
      }
      *(_WORD *)v21 = v29;
      v21 += 2;
      if ( !--v20 )
        goto LABEL_89;
    }
    *(_WORD *)v21 = 0;
  }
LABEL_50:
  if ( v19 < 0 )
    goto LABEL_73;
LABEL_51:
  v19 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, (const unsigned __int16 *)v9, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_52:
  if ( v9 != (char *)pszPath )
    LocalFree(v9);
  return v19;
}
