/*
 * XREFs of PathMatchSpecExW @ 0x1800CD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800792E0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSingleSpec @ 0x18007938C (PathMatchSingleSpec.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = PathMatchSingleSpec((__int16 *)pszFile, (unsigned __int16 *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
