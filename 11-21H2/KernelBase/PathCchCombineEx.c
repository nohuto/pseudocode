/*
 * XREFs of PathCchCombineEx @ 0x180040E70
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013F48 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchAppendEx @ 0x180040DC0 (PathCchAppendEx.c)
 *     PathCchCombine @ 0x18007BBA0 (PathCchCombine.c)
 *     PathCombineW @ 0x18007D730 (PathCombineW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchStripToRoot @ 0x18005BD60 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x18006A5A0 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  char *v9; // r12
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  size_t v12; // rsi
  size_t v13; // rdx
  _WORD *v14; // rax
  char *v15; // rdi
  int v16; // r9d
  __int16 v17; // cx
  HRESULT v18; // ebx
  size_t v19; // rsi
  char *v20; // rcx
  size_t v21; // rax
  char *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int16 v25; // r10
  size_t v26; // rdx
  char *v27; // r15
  __int16 v28; // ax
  char *v30; // r8
  size_t v31; // rdx
  unsigned __int16 *v32; // r8
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rax
  unsigned __int16 *v35; // [rsp+20h] [rbp-288h]
  size_t pcchRemaining; // [rsp+30h] [rbp-278h] BYREF
  PWSTR ppszEnd; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  v35 = pszPathOut;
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
      v18 = -2147024690;
      goto LABEL_72;
    }
    v7 = v11 + 1;
    if ( !v11 )
      v7 = 0LL;
    if ( !pszMore )
      goto LABEL_15;
  }
  else if ( !pszMore )
  {
    v18 = -2147024809;
    goto LABEL_72;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( pszMore[v8] );
  if ( v8 >= 0x8000 )
  {
    v18 = -2147024690;
    goto LABEL_72;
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
      v18 = -2147024882;
      goto LABEL_72;
    }
    pszPathOut = v35;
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
      goto LABEL_52;
    goto LABEL_66;
  }
  if ( !v8 )
  {
    v30 = (char *)pszPathIn;
LABEL_59:
    v18 = StringCchCopyW(v9, v12, v30);
    goto LABEL_50;
  }
  if ( *pszMore == 92 )
    goto LABEL_60;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_60:
      if ( pszMore[1] != 92 )
      {
        v18 = StringCchCopyW(v9, v12, (char *)pszPathIn);
        if ( v18 >= 0 )
        {
          v18 = PathCchStripToRoot((PWSTR)v9, v12);
          if ( v18 >= 0 )
          {
            v18 = PathCchAddBackslashEx((PWSTR)v9, v12, &ppszEnd, &pcchRemaining);
            if ( v18 >= 0 )
            {
              v18 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)pszMore + 2);
              goto LABEL_50;
            }
          }
        }
LABEL_72:
        v31 = cchPathOut;
        v32 = v35;
        do
        {
          if ( !(v31 + 2147483646 - cchPathOut) )
            break;
          v33 = *(unsigned __int16 *)((char *)v32 + (char *)&word_1802606E0 - (char *)v35);
          if ( !v33 )
            break;
          *v32++ = v33;
          --v31;
        }
        while ( v31 );
        v34 = v32 - 1;
        if ( v31 )
          v34 = v32;
        *v34 = 0;
        goto LABEL_53;
      }
    }
LABEL_66:
    v30 = (char *)pszMore;
    goto LABEL_59;
  }
  if ( v12 - 1 > 0x7FFFFFFE )
  {
    v18 = -2147024809;
    v16 = -2147024809;
    if ( v12 )
    {
      *(_WORD *)v9 = 0;
      goto LABEL_72;
    }
  }
  else
  {
    v13 = v12;
    v14 = v9;
    v15 = (char *)((char *)pszPathIn - v9);
    v16 = 0;
    while ( 2147483646 - v12 + v13 )
    {
      v17 = *(_WORD *)((char *)v14 + (_QWORD)v15);
      if ( !v17 )
      {
        if ( v13 )
          break;
LABEL_84:
        --v14;
        v16 = -2147024774;
        break;
      }
      *v14++ = v17;
      if ( !--v13 )
        goto LABEL_84;
    }
    *v14 = 0;
  }
  v18 = v16;
  if ( v16 < 0 )
    goto LABEL_72;
  do
    ++v10;
  while ( *(_WORD *)&v9[2 * v10] );
  if ( v10 >= v12 )
  {
    v18 = -2147024774;
    goto LABEL_72;
  }
  v19 = v12 - v10;
  v20 = &v9[2 * v10];
  if ( v10 && *((_WORD *)v20 - 1) != 92 )
  {
    if ( v19 - 1 > 0x7FFFFFFE )
    {
      v18 = -2147024809;
      if ( v19 )
        *(_WORD *)v20 = 0;
    }
    else
    {
      v21 = v19;
      v22 = &v9[2 * v10];
      v23 = 0LL;
      v24 = 2147483646LL;
      while ( 1 )
      {
        if ( !v24 )
          goto LABEL_40;
        v25 = *(_WORD *)&v22[(char *)L"\\" - v20];
        if ( !v25 )
          break;
        *(_WORD *)v22 = v25;
        --v24;
        v22 += 2;
        ++v23;
        if ( !--v21 )
          goto LABEL_88;
      }
      if ( v21 )
      {
LABEL_40:
        v20 += 2 * v23;
        *(_WORD *)v22 = 0;
        v18 = 0;
        v19 -= v23;
        goto LABEL_41;
      }
LABEL_88:
      *((_WORD *)v22 - 1) = 0;
      v20 += 2 * v23 - 2;
      v19 -= v23 - 1;
      v18 = -2147024774;
    }
LABEL_41:
    if ( v18 < 0 )
      goto LABEL_72;
  }
  if ( v19 - 1 > 0x7FFFFFFE )
  {
    v18 = -2147024809;
    if ( v19 )
      *(_WORD *)v20 = 0;
  }
  else
  {
    v18 = 0;
    if ( v19 )
    {
      v26 = 2147483646 - v19;
      v27 = (char *)((char *)pszMore - v20);
      while ( v19 + v26 )
      {
        v28 = *(_WORD *)&v27[(_QWORD)v20];
        if ( !v28 )
          break;
        *(_WORD *)v20 = v28;
        v20 += 2;
        if ( !--v19 )
          goto LABEL_91;
      }
    }
    else
    {
LABEL_91:
      v20 -= 2;
      v18 = -2147024774;
    }
    *(_WORD *)v20 = 0;
  }
LABEL_50:
  if ( v18 < 0 )
    goto LABEL_72;
  pszPathOut = v35;
LABEL_52:
  v18 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, (const unsigned __int16 *)v9, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_53:
  if ( v9 != (char *)pszPath )
    LocalFree(v9);
  return v18;
}
