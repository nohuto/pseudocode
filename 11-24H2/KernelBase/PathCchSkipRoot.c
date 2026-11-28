/*
 * XREFs of PathCchSkipRoot @ 0x180006B40
 * Callers:
 *     PathSkipRootW @ 0x1800069A0 (PathSkipRootW.c)
 *     PathRemoveFileSpecW @ 0x1800069F0 (PathRemoveFileSpecW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x180005FDC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  bool v5; // cl
  __int64 v6; // rax
  int v7; // r10d
  const wchar_t *v8; // r9
  PCWSTR v9; // rdx
  int v10; // eax
  int v11; // r8d
  PCWSTR v12; // rdi
  PCWSTR v13; // rsi
  const WCHAR *v14; // rbx
  const wchar_t *v16; // rdi
  wchar_t *v17; // rax
  wchar_t *v18; // rbx
  wchar_t *v19; // rdi
  wchar_t *v20; // rax
  int v21; // r10d
  const wchar_t *v22; // r9
  PCWSTR v23; // rdx
  int v24; // ecx
  int v25; // r8d
  __int64 v26; // rax
  bool v27; // zf
  __int64 v28; // rax

  if ( !pszPath || !*pszPath || !ppszRootEnd )
    return -2147024809;
  *ppszRootEnd = 0LL;
  if ( (unsigned __int8)IsBackslash(*pszPath) && (unsigned __int8)IsBackslash(pszPath[1]) )
  {
    if ( pszPath[2] == 63 )
    {
      v21 = 5;
      v22 = L"\\UNC\\";
      v23 = pszPath + 3;
      do
      {
        v24 = *v23++;
        if ( (unsigned __int16)(v24 - 65) <= 0x19u )
          v24 += 32;
        v25 = *v22++;
        if ( (unsigned __int16)(v25 - 65) <= 0x19u )
          v25 += 32;
        --v21;
      }
      while ( v21 && v24 && v24 == v25 );
      if ( v24 != v25 )
        goto LABEL_8;
      v6 = 8LL;
    }
    else
    {
      v5 = !PathIsVolumeGUIDWorker(pszPath);
      v6 = 2LL * v5;
      if ( !v5 )
        goto LABEL_8;
    }
    v16 = &pszPath[v6];
    v17 = wcschr(v16, 0x5Cu);
    v18 = v17;
    if ( v17 )
    {
      v19 = v17 + 1;
      v20 = wcschr(v17 + 1, 0x5Cu);
      if ( v20 )
      {
        v14 = v20 + 1;
        if ( v20 == v19 )
          v14 = v20;
      }
      else
      {
        v26 = -1LL;
        do
          v27 = v18[++v26] == 0;
        while ( !v27 );
        v14 = &v18[v26];
      }
    }
    else
    {
      v28 = -1LL;
      do
        v27 = v16[++v28] == 0;
      while ( !v27 );
      v14 = &v16[v28];
    }
    goto LABEL_24;
  }
LABEL_8:
  if ( *pszPath == 92 && pszPath[1] != 92 )
  {
    v14 = pszPath + 1;
LABEL_24:
    *ppszRootEnd = v14;
    return 0;
  }
  v7 = 10;
  v8 = L"\\\\?\\Volume";
  v9 = pszPath;
  do
  {
    v10 = *v9++;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 += 32;
    v11 = *v8++;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    --v7;
  }
  while ( v7 && v10 && v10 == v11 );
  if ( v10 == v11 && StringIsGUIDWorker((char *)pszPath + 20) )
  {
    v14 = pszPath + 48;
    if ( *v14 == 92 )
      v14 = pszPath + 49;
    goto LABEL_24;
  }
  v12 = pszPath + 4;
  v13 = pszPath + 4;
  if ( wcsncmp(pszPath, L"\\\\?\\", 4uLL) )
  {
    v12 = pszPath;
    v13 = pszPath;
  }
  if ( iswalpha(*v12) && v12[1] == 58 )
  {
    v14 = v12 + 2;
    if ( v12[2] == 92 )
      v14 = v13 + 3;
    goto LABEL_24;
  }
  return -2147024809;
}
