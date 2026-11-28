/*
 * XREFs of PathCchCombineEx @ 0x180008910
 * Callers:
 *     PathCombineW @ 0x180007480 (PathCombineW.c)
 *     PathAppendW @ 0x180007570 (PathAppendW.c)
 *     PathCchAppend @ 0x180007A00 (PathCchAppend.c)
 *     PathCchCombine @ 0x180007D50 (PathCchCombine.c)
 *     PathAllocCombine @ 0x180007D70 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchAppendEx @ 0x1800087E0 (PathCchAppendEx.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2074 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B818 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     PathCchStripToRoot @ 0x180007660 (PathCchStripToRoot.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rsi
  WCHAR *v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  int v12; // ebx
  size_t v13; // r14
  size_t v14; // rdx
  WCHAR *v15; // rcx
  char *v16; // rbx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  int v19; // eax
  size_t v20; // rdx
  PWSTR v21; // r10
  WCHAR v22; // ax
  PWSTR v23; // rax
  size_t v24; // r14
  WCHAR *v25; // rcx
  size_t v26; // r8
  WCHAR *v27; // rdx
  __int64 v28; // r10
  __int64 v29; // rax
  WCHAR v30; // r11
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rcx
  size_t v34; // rdx
  char *v35; // rbx
  WCHAR v36; // ax
  WCHAR *v37; // rax
  size_t v39; // rdx
  WCHAR *v40; // rcx
  char *v41; // rbx
  WCHAR v42; // ax
  WCHAR *v43; // rax
  int v44; // eax
  size_t v45; // r14
  char *v46; // rcx
  __int64 v47; // r10
  size_t v48; // r8
  WCHAR *v49; // rdx
  __int64 v50; // rax
  WCHAR v51; // r11
  WCHAR *v52; // rax
  __int64 v53; // rax
  size_t v54; // rdx
  signed __int64 v55; // r15
  __int16 v56; // ax
  char *v57; // rax
  size_t v58; // rdx
  char *v59; // r15
  WCHAR v60; // ax
  size_t v61; // rdx
  char *v62; // r15
  WCHAR v63; // ax
  size_t v64; // rdx
  char *v65; // r15
  WCHAR v66; // ax
  char *v67; // rax
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v12 = -2147024809;
      goto LABEL_34;
    }
    v10 = -1LL;
    goto LABEL_10;
  }
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( pszPathIn[v11] );
  if ( v11 >= 0x8000 )
  {
    v12 = -2147024690;
    goto LABEL_34;
  }
  v7 = v11 + 1;
  if ( !v11 )
    v7 = 0LL;
  if ( pszMore )
  {
LABEL_10:
    v8 = -1LL;
    do
      ++v8;
    while ( pszMore[v8] );
    if ( v8 >= 0x8000 )
    {
      v12 = -2147024690;
      goto LABEL_34;
    }
    if ( v8 )
      ++v8;
  }
  v13 = v8 + v7;
  if ( v8 + v7 > 0x104 )
  {
    v9 = (WCHAR *)LocalAlloc(0x40u, 2 * v13);
    if ( !v9 )
    {
      v12 = -2147024882;
      goto LABEL_34;
    }
  }
  else
  {
    pszPath[0] = 0;
    v9 = pszPath;
    v13 = 260LL;
  }
  if ( !v7 )
  {
    if ( !v8 )
      goto LABEL_66;
    if ( v13 - 1 <= 0x7FFFFFFE )
    {
      v33 = v9;
      v58 = 2147483646 - v13;
      v59 = (char *)((char *)pszMore - (char *)v9);
      do
      {
        if ( !(v58 + v13) )
          break;
        v60 = *(WCHAR *)((char *)v33 + (_QWORD)v59);
        if ( !v60 )
          break;
        *v33++ = v60;
        --v13;
      }
      while ( v13 );
      goto LABEL_62;
    }
    goto LABEL_136;
  }
  if ( !v8 )
  {
    if ( v13 - 1 <= 0x7FFFFFFE )
    {
      v33 = v9;
      v34 = 2147483646 - v13;
      v35 = (char *)((char *)pszPathIn - (char *)v9);
      do
      {
        if ( !(v34 + v13) )
          break;
        v36 = *(WCHAR *)((char *)v33 + (_QWORD)v35);
        if ( !v36 )
          break;
        *v33++ = v36;
        --v13;
      }
      while ( v13 );
      goto LABEL_62;
    }
LABEL_136:
    v12 = -2147024809;
    if ( v13 )
      *v9 = 0;
    goto LABEL_65;
  }
  if ( *pszMore != 92 && (!iswalpha(*pszMore) || pszMore[1] != 58) )
  {
    if ( v13 - 1 > 0x7FFFFFFE )
    {
      v19 = -2147024809;
      v12 = -2147024809;
      if ( v13 )
      {
        *v9 = 0;
        goto LABEL_34;
      }
    }
    else
    {
      v14 = v13;
      v15 = v9;
      v16 = (char *)((char *)pszPathIn - (char *)v9);
      do
      {
        if ( !(2147483646 - v13 + v14) )
          break;
        v17 = *(WCHAR *)((char *)v15 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v15++ = v17;
        --v14;
      }
      while ( v14 );
      v18 = v15 - 1;
      if ( v14 )
        v18 = v15;
      *v18 = 0;
      v19 = -2147024774;
      if ( v14 )
        v19 = 0;
    }
    v12 = v19;
    if ( v19 < 0 )
      goto LABEL_34;
    do
      ++v10;
    while ( v9[v10] );
    if ( v10 >= v13 )
    {
      v12 = -2147024774;
      goto LABEL_34;
    }
    v24 = v13 - v10;
    v25 = &v9[v10];
    if ( v10 && *(v25 - 1) != 92 )
    {
      if ( v24 - 1 > 0x7FFFFFFE )
      {
        v12 = -2147024809;
        if ( v24 )
          *v25 = 0;
      }
      else
      {
        v26 = v24;
        v27 = &v9[v10];
        v28 = 0LL;
        v29 = 2147483646LL;
        do
        {
          if ( !v29 )
            break;
          v30 = *(WCHAR *)((char *)v27 + (char *)L"\\" - (char *)v25);
          if ( !v30 )
            break;
          *v27 = v30;
          --v29;
          ++v27;
          ++v28;
          --v26;
        }
        while ( v26 );
        v31 = v27 - 1;
        v12 = -2147024774;
        if ( v26 )
        {
          v31 = v27;
          v12 = 0;
        }
        *v31 = 0;
        v32 = v28 - 1;
        if ( v26 )
          v32 = v28;
        v24 -= v32;
        v25 += v32;
      }
      if ( v12 < 0 )
        goto LABEL_34;
    }
    if ( v24 - 1 > 0x7FFFFFFE )
    {
      v12 = -2147024809;
      if ( v24 )
        *v25 = 0;
    }
    else
    {
      v64 = 2147483646 - v24;
      v65 = (char *)((char *)pszMore - (char *)v25);
      do
      {
        if ( !(v24 + v64) )
          break;
        v66 = *(_WORD *)&v65[(_QWORD)v25];
        if ( !v66 )
          break;
        *v25++ = v66;
        --v24;
      }
      while ( v24 );
      v67 = (char *)(v25 - 1);
      v12 = -2147024774;
      if ( v24 )
      {
        v67 = (char *)v25;
        v12 = 0;
      }
      *(_WORD *)v67 = 0;
    }
    goto LABEL_65;
  }
  if ( *pszMore != 92 || pszMore[1] == 92 )
  {
    if ( v13 - 1 <= 0x7FFFFFFE )
    {
      v33 = v9;
      v61 = 2147483646 - v13;
      v62 = (char *)((char *)pszMore - (char *)v9);
      do
      {
        if ( !(v61 + v13) )
          break;
        v63 = *(WCHAR *)((char *)v33 + (_QWORD)v62);
        if ( !v63 )
          break;
        *v33++ = v63;
        --v13;
      }
      while ( v13 );
LABEL_62:
      v37 = v33 - 1;
      v12 = -2147024774;
      if ( v13 )
      {
        v37 = v33;
        v12 = 0;
      }
      *v37 = 0;
      goto LABEL_65;
    }
    goto LABEL_136;
  }
  if ( v13 - 1 > 0x7FFFFFFE )
  {
    v44 = -2147024809;
    v12 = -2147024809;
    if ( v13 )
    {
      *v9 = 0;
      goto LABEL_34;
    }
  }
  else
  {
    v39 = v13;
    v40 = v9;
    v41 = (char *)((char *)pszPathIn - (char *)v9);
    do
    {
      if ( !(2147483646 - v13 + v39) )
        break;
      v42 = *(WCHAR *)((char *)v40 + (_QWORD)v41);
      if ( !v42 )
        break;
      *v40++ = v42;
      --v39;
    }
    while ( v39 );
    v43 = v40 - 1;
    if ( v39 )
      v43 = v40;
    *v43 = 0;
    v44 = -2147024774;
    if ( v39 )
      v44 = 0;
  }
  v12 = v44;
  if ( v44 < 0 || (v12 = PathCchStripToRoot(v9, v13), v12 < 0) )
  {
LABEL_34:
    v20 = cchPathOut;
    v21 = pszPathOut;
    do
    {
      if ( !(2147483646 - cchPathOut + v20) )
        break;
      v22 = *(PWSTR)((char *)v21 + (char *)&word_1802A37D8 - (char *)pszPathOut);
      if ( !v22 )
        break;
      *v21++ = v22;
      --v20;
    }
    while ( v20 );
    v23 = v21 - 1;
    if ( v20 )
      v23 = v21;
    *v23 = 0;
    goto LABEL_67;
  }
  do
    ++v10;
  while ( v9[v10] );
  if ( v10 >= v13 )
  {
    v12 = -2147024774;
    goto LABEL_34;
  }
  v45 = v13 - v10;
  v46 = (char *)&v9[v10];
  if ( v10 && *((_WORD *)v46 - 1) != 92 )
  {
    if ( v45 - 1 > 0x7FFFFFFE )
    {
      v12 = -2147024809;
      if ( v45 )
        *(_WORD *)v46 = 0;
    }
    else
    {
      v47 = 0LL;
      v48 = v45;
      v49 = &v9[v10];
      v50 = 2147483646LL;
      do
      {
        if ( !v50 )
          break;
        v51 = *(WCHAR *)((char *)v49 + (char *)L"\\" - v46);
        if ( !v51 )
          break;
        *v49 = v51;
        --v50;
        ++v49;
        ++v47;
        --v48;
      }
      while ( v48 );
      v52 = v49 - 1;
      v12 = -2147024774;
      if ( v48 )
      {
        v52 = v49;
        v12 = 0;
      }
      *v52 = 0;
      v53 = v47 - 1;
      if ( v48 )
        v53 = v47;
      v45 -= v53;
      v46 += 2 * v53;
    }
    if ( v12 < 0 )
      goto LABEL_34;
  }
  if ( v45 - 1 > 0x7FFFFFFE )
  {
    v12 = -2147024809;
    if ( v45 )
      *(_WORD *)v46 = 0;
  }
  else
  {
    v54 = 2147483646 - v45;
    v55 = (char *)pszMore - v46;
    do
    {
      if ( !(v54 + v45) )
        break;
      v56 = *(_WORD *)&v46[v55 + 2];
      if ( !v56 )
        break;
      *(_WORD *)v46 = v56;
      v46 += 2;
      --v45;
    }
    while ( v45 );
    v57 = v46 - 2;
    v12 = -2147024774;
    if ( v45 )
    {
      v57 = v46;
      v12 = 0;
    }
    *(_WORD *)v57 = 0;
  }
LABEL_65:
  if ( v12 < 0 )
    goto LABEL_34;
LABEL_66:
  v12 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v9, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_67:
  if ( v9 != pszPath )
    LocalFree(v9);
  return v12;
}
