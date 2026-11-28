/*
 * XREFs of PathSearchAndQualifyA @ 0x180114450
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameA @ 0x18008B030 (GetFullPathNameA.c)
 *     SearchPathA @ 0x1800B6C80 (SearchPathA.c)
 *     StrPBrkA @ 0x1800FC870 (StrPBrkA.c)
 */

BOOL __stdcall PathSearchAndQualifyA(LPCSTR pszPath, LPSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  UINT v7; // eax
  UINT FullPathNameA; // eax
  LPSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    if ( !StrPBrkA(pszPath, ":/\\") )
    {
      v7 = SearchPathA(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v7 )
      {
        if ( v7 < cchBuf )
          return 1;
      }
    }
    FullPathNameA = GetFullPathNameA(pszPath, cchBuf, pszBuf, &FilePart);
    if ( FullPathNameA && FullPathNameA < cchBuf )
      return 1;
    else
      *pszBuf = 0;
  }
  return v3;
}
