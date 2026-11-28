/*
 * XREFs of PathSearchAndQualifyW @ 0x1800AD910
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x180064320 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180070A30 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  WCHAR v7; // dx
  LPCWSTR v8; // rax
  const wchar_t *v9; // rcx
  __int16 v10; // r8
  UINT FullPathNameW; // eax
  UINT v13; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    v7 = *pszPath;
    v8 = pszPath;
LABEL_9:
    if ( !v7 )
      goto LABEL_18;
    v9 = L":/\\";
    v10 = 58;
    while ( v7 != v10 )
    {
      v10 = *++v9;
      if ( !*v9 )
      {
        v7 = *++v8;
        goto LABEL_9;
      }
    }
    if ( !v8 )
    {
LABEL_18:
      v13 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v13 )
      {
        if ( v13 < cchBuf )
          return 1;
      }
    }
    FullPathNameW = GetFullPathNameW(pszPath, cchBuf, pszBuf, &FilePart);
    if ( !FullPathNameW || FullPathNameW >= cchBuf )
      *pszBuf = 0;
    else
      return 1;
  }
  return v3;
}
