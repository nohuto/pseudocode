/*
 * XREFs of PathCchCombineEx @ 0x1800286D0
 * Callers:
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     PathCchCombine @ 0x1800271F0 (PathCchCombine.c)
 *     PathCchAppendEx @ 0x180028620 (PathCchAppendEx.c)
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 *     PathCombineW @ 0x1800809C0 (PathCombineW.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     PathCchStripToRoot @ 0x18004AB00 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x18006D0C0 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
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
  WCHAR *v9; // r12
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rax
  size_t v12; // rdi
  PCWSTR v13; // rsi
  size_t v14; // rdx
  WCHAR *v15; // rax
  char *v16; // rbx
  int v17; // r9d
  WCHAR v18; // cx
  HRESULT v19; // ebx
  size_t v20; // rdi
  WCHAR *v21; // rcx
  __int64 v22; // r8
  size_t v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r9
  WCHAR v26; // r10
  size_t v27; // rdx
  char *v28; // r14
  WCHAR v29; // ax
  PCWSTR v31; // r8
  size_t v32; // rdx
  PWSTR v33; // r10
  WCHAR v34; // ax
  PWSTR v35; // rax
  __int64 v36; // r8
  PWSTR ppszEnd; // [rsp+30h] [rbp-278h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPathIna[264]; // [rsp+40h] [rbp-268h] BYREF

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
    v9 = (WCHAR *)LocalAlloc(0x40u, 2 * v12);
    if ( !v9 )
    {
      v19 = -2147024882;
      goto LABEL_73;
    }
  }
  else
  {
    pszPathIna[0] = 0;
    v9 = pszPathIna;
    v12 = 260LL;
  }
  if ( !v7 )
  {
    if ( !v8 )
      goto LABEL_51;
LABEL_67:
    v31 = pszMore;
    goto LABEL_58;
  }
  if ( !v8 )
  {
    v31 = pszPathIn;
LABEL_58:
    v19 = sub_180022D30(v9, v12, (__int64)v31);
    goto LABEL_50;
  }
  if ( *pszMore == 92 )
  {
    v13 = pszMore + 1;
    goto LABEL_60;
  }
  if ( iswalpha(*pszMore) )
  {
    v13 = pszMore + 1;
    if ( pszMore[1] == 58 )
    {
LABEL_60:
      if ( *pszMore == 92 && *v13 != 92 )
      {
        v19 = sub_180022D30(v9, v12, (__int64)pszPathIn);
        if ( v19 >= 0 )
        {
          v19 = PathCchStripToRoot(v9, v12);
          if ( v19 >= 0 )
          {
            v19 = PathCchAddBackslashEx(v9, v12, &ppszEnd, &pcchRemaining);
            if ( v19 >= 0 )
            {
              v19 = sub_180022D30(ppszEnd, pcchRemaining, (__int64)v13);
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
          v34 = *(PWSTR)((char *)v33 + (char *)&localAppDataRelativePath - (char *)pszPathOut);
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
      *v9 = 0;
      goto LABEL_73;
    }
  }
  else
  {
    v14 = v12;
    v15 = v9;
    v16 = (char *)((char *)pszPathIn - (char *)v9);
    v17 = 0;
    while ( 2147483646 - v12 + v14 )
    {
      v18 = *(WCHAR *)((char *)v15 + (_QWORD)v16);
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
  while ( v9[v10] );
  if ( v10 >= v12 )
  {
    v19 = -2147024774;
    goto LABEL_73;
  }
  v20 = v12 - v10;
  v21 = &v9[v10];
  if ( v10 && *(v21 - 1) != 92 )
  {
    if ( v20 - 1 > 0x7FFFFFFE )
    {
      v19 = -2147024809;
      if ( v20 )
        *v21 = 0;
    }
    else
    {
      v19 = 0;
      v22 = 0LL;
      v23 = v20;
      v24 = &v9[v10];
      v25 = 2147483646LL;
      while ( 1 )
      {
        if ( !v25 )
          goto LABEL_40;
        v26 = *(WCHAR *)((char *)v24 + (char *)L"\\" - (char *)v21);
        if ( !v26 )
          break;
        *v24 = v26;
        --v25;
        ++v24;
        ++v22;
        if ( !--v23 )
          goto LABEL_86;
      }
      if ( v23 )
      {
LABEL_40:
        v21 += v22;
        *v24 = 0;
        v20 -= v22;
        goto LABEL_41;
      }
LABEL_86:
      v36 = v22 - 1;
      *(v24 - 1) = 0;
      v19 = -2147024774;
      v20 -= v36;
      v21 += v36;
    }
LABEL_41:
    if ( v19 < 0 )
      goto LABEL_73;
  }
  if ( v20 - 1 > 0x7FFFFFFE )
  {
    v19 = -2147024809;
    if ( v20 )
      *v21 = 0;
  }
  else
  {
    v19 = 0;
    v27 = 2147483646 - v20;
    v28 = (char *)((char *)pszMore - (char *)v21);
    while ( v20 + v27 )
    {
      v29 = *(_WORD *)&v28[(_QWORD)v21];
      if ( !v29 )
      {
        if ( v20 )
          break;
LABEL_89:
        --v21;
        v19 = -2147024774;
        break;
      }
      *v21++ = v29;
      if ( !--v20 )
        goto LABEL_89;
    }
    *v21 = 0;
  }
LABEL_50:
  if ( v19 < 0 )
    goto LABEL_73;
LABEL_51:
  v19 = PathCchCanonicalizeEx_0(pszPathOut, cchPathOut, v9, dwFlags);
LABEL_52:
  if ( v9 != pszPathIna )
    LocalFree(v9);
  return v19;
}
