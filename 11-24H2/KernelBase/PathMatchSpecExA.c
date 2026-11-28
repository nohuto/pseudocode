/*
 * XREFs of PathMatchSpecExA @ 0x1800BDE50
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDD90 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, dwFlags);
  else
    matched = PathMatchSingleSpec_0(pszFile, pszSpec, dwFlags);
  return matched == 0;
}
