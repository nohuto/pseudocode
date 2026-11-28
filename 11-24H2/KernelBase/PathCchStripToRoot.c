/*
 * XREFs of PathCchStripToRoot @ 0x180007660
 * Callers:
 *     PathStripToRootW @ 0x180007450 (PathStripToRootW.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x180005FDC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // r14
  PWSTR v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  bool v6; // cl
  __int64 v7; // rax
  int v8; // r10d
  const wchar_t *v9; // r9
  PWSTR v10; // r8
  int v11; // ecx
  int v12; // edx
  wint_t *v13; // rdi
  PWSTR v14; // r15
  wchar_t *v15; // rcx
  HRESULT v16; // edi
  size_t v17; // rcx
  char *v18; // rdx
  WCHAR v19; // ax
  PWSTR v20; // rcx
  const wchar_t *v22; // r15
  wchar_t *v23; // rax
  wchar_t *v24; // rdi
  wchar_t *v25; // r15
  wchar_t *v26; // rax
  int v27; // r10d
  const wchar_t *v28; // r9
  unsigned __int16 *v29; // r8
  int v30; // ecx
  int v31; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx

  v2 = cchPath;
  v3 = pszPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = *pszPath;
  if ( !(_WORD)v4 )
    goto LABEL_25;
  v5 = -1LL;
  if ( (unsigned __int8)IsBackslash(v4) && (unsigned __int8)IsBackslash(v3[1]) )
  {
    if ( v3[2] != 63 )
    {
      v6 = !PathIsVolumeGUIDWorker(v3);
      v7 = 2LL * v6;
      if ( !v6 )
        goto LABEL_8;
LABEL_53:
      v22 = &v3[v7];
      v23 = wcschr(v22, 0x5Cu);
      v24 = v23;
      if ( v23 )
      {
        v25 = v23 + 1;
        v26 = wcschr(v23 + 1, 0x5Cu);
        if ( v26 )
        {
          v15 = v26 + 1;
          if ( v26 == v25 )
            v15 = v26;
        }
        else
        {
          v32 = -1LL;
          do
            ++v32;
          while ( v24[v32] );
          v15 = &v24[v32];
        }
      }
      else
      {
        v33 = -1LL;
        do
          ++v33;
        while ( v22[v33] );
        v15 = (wchar_t *)&v22[v33];
      }
      goto LABEL_24;
    }
    v27 = 5;
    v28 = L"\\UNC\\";
    v29 = v3 + 3;
    do
    {
      v30 = *v29++;
      if ( (unsigned __int16)(v30 - 65) <= 0x19u )
        v30 += 32;
      v31 = *v28++;
      if ( (unsigned __int16)(v31 - 65) <= 0x19u )
        v31 += 32;
      --v27;
    }
    while ( v27 && v30 && v30 == v31 );
    if ( v30 == v31 )
    {
      v7 = 8LL;
      goto LABEL_53;
    }
  }
LABEL_8:
  if ( *v3 != 92 || (v15 = v3 + 1, v3[1] == 92) )
  {
    v8 = 10;
    v9 = L"\\\\?\\Volume";
    v10 = v3;
    do
    {
      v11 = *v10++;
      if ( (unsigned __int16)(v11 - 65) <= 0x19u )
        v11 += 32;
      v12 = *v9++;
      if ( (unsigned __int16)(v12 - 65) <= 0x19u )
        v12 += 32;
      --v8;
    }
    while ( v8 && v11 && v11 == v12 );
    if ( v11 == v12 && StringIsGUIDWorker((char *)v3 + 20) )
    {
      v34 = 49LL;
      if ( v3[48] != 92 )
        v34 = 48LL;
      v15 = &v3[v34];
    }
    else
    {
      v13 = v3 + 4;
      v14 = v3 + 4;
      if ( wcsncmp(v3, L"\\\\?\\", 4uLL) )
      {
        v13 = v3;
        v14 = v3;
      }
      if ( !iswalpha(*v13) || v13[1] != 58 )
        goto LABEL_25;
      v15 = v13 + 2;
      if ( v13[2] == 92 )
        v15 = v14 + 3;
    }
  }
LABEL_24:
  if ( v15 >= &v3[v2] )
  {
LABEL_25:
    v16 = -2147024809;
    goto LABEL_26;
  }
  if ( *v15 )
  {
    *v15 = 0;
    do
      ++v5;
    while ( v3[v5] );
    if ( v5 < v2 && v5 && v3[v5 - 1] == 92 && !PathCchIsRoot(v3) )
      v3[v5 - 1] = 0;
    return 0;
  }
  do
    ++v5;
  while ( v3[v5] );
  if ( v5 < v2 )
  {
    v16 = 1;
    if ( v5 && v3[v5 - 1] == 92 && !PathCchIsRoot(v3) )
    {
      v3[v5 - 1] = 0;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024809;
  }
  if ( v16 >= 0 )
    return v16;
LABEL_26:
  v17 = 2147483646 - v2;
  v18 = (char *)((char *)&word_1802A37D8 - (char *)v3);
  do
  {
    if ( !(v2 + v17) )
      break;
    v19 = *(_WORD *)&v18[(_QWORD)v3];
    if ( !v19 )
      break;
    *v3++ = v19;
    --v2;
  }
  while ( v2 );
  v20 = v3 - 1;
  if ( v2 )
    v20 = v3;
  *v20 = 0;
  return v16;
}
