/*
 * XREFs of PathRemoveFileSpecW @ 0x1800069F0
 * Callers:
 *     PathRelativePathToW @ 0x180005970 (PathRelativePathToW.c)
 * Callees:
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180006B40 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     PathIsUNCW @ 0x18002E890 (PathIsUNCW.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  BOOL v1; // ebx
  HRESULT v3; // eax
  LPWSTR v4; // rdi
  LPWSTR v5; // rsi
  HRESULT v6; // edi
  unsigned __int64 v8; // rsi
  wchar_t *v9; // rax
  const wchar_t *i; // rcx
  WCHAR *v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !pszPath )
    return 0;
  v11 = 0LL;
  v3 = PathCchSkipRoot(pszPath, (PCWSTR *)&v11);
  v4 = v11;
  v5 = pszPath + 0x8000;
  if ( v3 < 0 )
    v4 = pszPath;
  if ( v4 < v5 )
  {
    for ( i = v4; ; i = v9 + 1 )
    {
      v9 = wcschr(i, 0x5Cu);
      if ( !v9 )
        break;
      v4 = v9;
      if ( v9 >= v5 )
        goto LABEL_5;
    }
    v8 = -1LL;
    if ( *v4 )
    {
      *v4 = 0;
      do
        ++v8;
      while ( pszPath[v8] );
      if ( v8 - 1 <= 0x7FFE && pszPath[v8 - 1] == 92 && !PathCchIsRoot(pszPath) )
        pszPath[v8 - 1] = 0;
      v6 = 0;
    }
    else
    {
      do
        ++v8;
      while ( pszPath[v8] );
      if ( v8 < 0x8000 )
      {
        v6 = 1;
        if ( v8 && pszPath[v8 - 1] == 92 && !PathCchIsRoot(pszPath) )
        {
          pszPath[v8 - 1] = 0;
          v6 = 0;
        }
      }
      else
      {
        v6 = -2147024809;
      }
      if ( v6 == 1 && PathIsUNCW(pszPath) )
        v6 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
    }
  }
  else
  {
LABEL_5:
    v6 = -2147024809;
  }
  LOBYTE(v1) = v6 == 0;
  return v1;
}
