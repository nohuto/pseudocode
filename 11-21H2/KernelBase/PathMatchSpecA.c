/*
 * XREFs of PathMatchSpecA @ 0x1801136C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecA(LPCSTR pszFile, LPCSTR pszSpec)
{
  return PathMatchSpecHelper((CHAR *)pszFile, pszSpec, 0);
}
