/*
 * XREFs of PathCchRemoveFileSpec @ 0x180006E00
 * Callers:
 *     PathRemoveFileSpecW @ 0x1800069F0 (PathRemoveFileSpecW.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x180005FDC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchRemoveFileSpec(PWSTR pszPath, size_t cchPath)
{
  __int64 v4; // rcx
  size_t v5; // rbx
  bool v6; // cl
  __int64 v7; // rax
  int v8; // r10d
  const wchar_t *v9; // r9
  PWSTR v10; // rdx
  int v11; // ecx
  int v12; // r8d
  PWSTR v13; // rsi
  PWSTR v14; // rbp
  PWSTR v15; // rsi
  WCHAR *v16; // rbp
  HRESULT v17; // ebp
  const wchar_t *v19; // r15
  wchar_t *v20; // rax
  wchar_t *v21; // rsi
  wchar_t *v22; // rbp
  wchar_t *v23; // rax
  int v24; // r10d
  const wchar_t *v25; // r9
  PWSTR v26; // r8
  int v27; // ecx
  int v28; // edx
  __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // rax
  __int64 v32; // rsi
  wchar_t *v33; // rax
  const wchar_t *i; // rcx

  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    v4 = *pszPath;
    v5 = -1LL;
    if ( !(_WORD)v4 )
      goto LABEL_29;
    if ( (unsigned __int8)IsBackslash(v4) && (unsigned __int8)IsBackslash(pszPath[1]) )
    {
      if ( pszPath[2] != 63 )
      {
        v6 = !PathIsVolumeGUIDWorker(pszPath);
        v7 = 2LL * v6;
        if ( !v6 )
          goto LABEL_8;
LABEL_32:
        v19 = &pszPath[v7];
        v20 = wcschr(v19, 0x5Cu);
        v21 = v20;
        if ( v20 )
        {
          v22 = v20 + 1;
          v23 = wcschr(v20 + 1, 0x5Cu);
          if ( v23 )
          {
            v15 = v23 + 1;
            if ( v23 == v22 )
              v15 = v23;
          }
          else
          {
            v29 = -1LL;
            do
              v30 = v21[++v29] == 0;
            while ( !v30 );
            v15 = &v21[v29];
          }
        }
        else
        {
          v31 = -1LL;
          do
            v30 = v19[++v31] == 0;
          while ( !v30 );
          v15 = (PWSTR)&v19[v31];
        }
LABEL_24:
        v16 = &pszPath[cchPath];
        if ( v15 < v16 )
        {
          for ( i = v15; ; i = v33 + 1 )
          {
            v33 = wcschr(i, 0x5Cu);
            if ( !v33 )
              break;
            v15 = v33;
            if ( v33 >= v16 )
              return -2147024809;
          }
          if ( *v15 )
          {
            v17 = 0;
            *v15 = 0;
            do
              ++v5;
            while ( pszPath[v5] );
            if ( v5 < cchPath && v5 && pszPath[v5 - 1] == 92 && !PathCchIsRoot(pszPath) )
              pszPath[v5 - 1] = 0;
            return v17;
          }
          do
            ++v5;
          while ( pszPath[v5] );
          if ( v5 < cchPath )
          {
            v17 = 1;
            if ( v5 && pszPath[v5 - 1] == 92 && !PathCchIsRoot(pszPath) )
            {
              v17 = 0;
              pszPath[v5 - 1] = 0;
            }
            return v17;
          }
        }
        return -2147024809;
      }
      v24 = 5;
      v25 = L"\\UNC\\";
      v26 = pszPath + 3;
      do
      {
        v27 = *v26++;
        if ( (unsigned __int16)(v27 - 65) <= 0x19u )
          v27 += 32;
        v28 = *v25++;
        if ( (unsigned __int16)(v28 - 65) <= 0x19u )
          v28 += 32;
        --v24;
      }
      while ( v24 && v27 && v27 == v28 );
      if ( v27 == v28 )
      {
        v7 = 8LL;
        goto LABEL_32;
      }
    }
LABEL_8:
    if ( *pszPath == 92 )
    {
      v15 = pszPath + 1;
      if ( pszPath[1] != 92 )
        goto LABEL_24;
    }
    v8 = 10;
    v9 = L"\\\\?\\Volume";
    v10 = pszPath;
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
    if ( v11 == v12 && StringIsGUIDWorker((char *)pszPath + 20) )
    {
      v32 = 49LL;
      if ( pszPath[48] != 92 )
        v32 = 48LL;
      v15 = &pszPath[v32];
      goto LABEL_24;
    }
    v13 = pszPath + 4;
    v14 = pszPath + 4;
    if ( wcsncmp(pszPath, L"\\\\?\\", 4uLL) )
    {
      v13 = pszPath;
      v14 = pszPath;
    }
    if ( iswalpha(*v13) && v13[1] == 58 )
    {
      v15 = v13 + 2;
      if ( *v15 == 92 )
        v15 = v14 + 3;
      goto LABEL_24;
    }
LABEL_29:
    v15 = pszPath;
    goto LABEL_24;
  }
  return -2147024809;
}
