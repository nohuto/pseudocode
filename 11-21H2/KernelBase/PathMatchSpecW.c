/*
 * XREFs of PathMatchSpecW @ 0x1800792D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecW(LPCWSTR pszFile, LPCWSTR pszSpec)
{
  return PathMatchSpecHelper(pszFile, pszSpec, 0);
}
