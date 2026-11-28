/*
 * XREFs of PathCchIsRoot @ 0x180006710
 * Callers:
 *     PathRemoveBackslashW @ 0x1800061C0 (PathRemoveBackslashW.c)
 *     PathCchRemoveBackslash @ 0x1800065C0 (PathCchRemoveBackslash.c)
 *     PathCchRemoveBackslashEx @ 0x180006640 (PathCchRemoveBackslashEx.c)
 *     PathRemoveFileSpecW @ 0x1800069F0 (PathRemoveFileSpecW.c)
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     PathCchStripToRoot @ 0x180007660 (PathCchStripToRoot.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathIsRootW @ 0x180104190 (PathIsRootW.c)
 * Callees:
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // ebp
  const wchar_t *v4; // rdi
  PCWSTR v5; // rsi
  int v6; // r10d
  const wchar_t *v7; // r9
  PCWSTR v8; // rdx
  int v9; // eax
  int v10; // r8d
  __int64 v12; // rcx
  bool v13; // cl
  __int64 v14; // rax
  PCWSTR v15; // rdx
  int v16; // ecx
  int v17; // r8d
  int v18; // r10d
  const wchar_t *v19; // r9
  PCWSTR v20; // rdx
  int v21; // ecx
  int v22; // r8d
  const WCHAR *v23; // rcx
  int v24; // edx
  bool v25; // zf

  if ( !pszPath )
    return 0;
  v2 = *pszPath;
  if ( !v2 )
    return 0;
  v3 = 3;
  v4 = L":\\";
  v5 = pszPath + 1;
  if ( iswalpha(v2) )
  {
    v6 = 3;
    v7 = L":\\";
    v8 = pszPath + 1;
    do
    {
      v9 = *v8++;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 += 32;
      v10 = *v7++;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 += 32;
      --v6;
    }
    while ( v6 && v9 && v9 == v10 );
    if ( v9 == v10 )
      return 1;
  }
  v12 = *pszPath;
  if ( (_WORD)v12 == 92 && !*v5 )
    return 1;
  if ( (unsigned __int8)IsBackslash(v12) && (unsigned __int8)IsBackslash(*v5) )
  {
    if ( pszPath[2] != 63 )
    {
      v13 = !PathIsVolumeGUIDWorker(pszPath);
      v14 = 2LL * v13;
      if ( !v13 )
        goto LABEL_19;
LABEL_47:
      v23 = &pszPath[v14];
      v24 = 0;
      while ( *v23 )
      {
        if ( *v23 == 92 )
        {
          if ( ++v24 > 1 )
            return 0;
          v25 = v23[1] == 0;
          ++v23;
          if ( v25 )
            return 0;
        }
        else
        {
          ++v23;
        }
      }
      return 1;
    }
    v18 = 5;
    v19 = L"\\UNC\\";
    v20 = pszPath + 3;
    do
    {
      v21 = *v20++;
      if ( (unsigned __int16)(v21 - 65) <= 0x19u )
        v21 += 32;
      v22 = *v19++;
      if ( (unsigned __int16)(v22 - 65) <= 0x19u )
        v22 += 32;
      --v18;
    }
    while ( v18 && v21 && v21 == v22 );
    if ( v21 == v22 )
    {
      v14 = 8LL;
      goto LABEL_47;
    }
  }
LABEL_19:
  if ( !wcsncmp(pszPath, L"\\\\?\\", 4uLL) && iswalpha(pszPath[4]) )
  {
    v15 = pszPath + 5;
    do
    {
      v16 = *v15++;
      if ( (unsigned __int16)(v16 - 65) <= 0x19u )
        v16 += 32;
      v17 = *v4++;
      if ( (unsigned __int16)(v17 - 65) <= 0x19u )
        v17 += 32;
      --v3;
    }
    while ( v3 && v16 && v16 == v17 );
    if ( v16 == v17 )
      return 1;
  }
  return PathIsVolumeGUIDWorker(pszPath) && pszPath[48] == 92 && !pszPath[49];
}
