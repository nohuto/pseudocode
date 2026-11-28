/*
 * XREFs of PathCombineW @ 0x1800808B0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 */

LPWSTR __stdcall PathCombineW(LPWSTR pszDest, LPCWSTR pszDir, LPCWSTR pszFile)
{
  WCHAR *v3; // rbx

  v3 = 0LL;
  if ( !pszDest )
    return 0LL;
  if ( PathCchCombineEx(pszDest, 0x104uLL, pszDir, pszFile, 0) >= 0 )
    return pszDest;
  return v3;
}
