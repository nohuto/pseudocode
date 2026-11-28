/*
 * XREFs of PathAddBackslashW @ 0x18006D060
 * Callers:
 *     sub_18006CFCC @ 0x18006CFCC (sub_18006CFCC.c)
 * Callees:
 *     PathCchAddBackslashEx @ 0x18006D0C0 (PathCchAddBackslashEx.c)
 */

LPWSTR __stdcall PathAddBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  PWSTR ppszEnd; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszEnd = 0LL;
  if ( pszPath )
  {
    PathCchAddBackslashEx(pszPath, 0x104uLL, &ppszEnd, 0LL);
    return ppszEnd;
  }
  return result;
}
