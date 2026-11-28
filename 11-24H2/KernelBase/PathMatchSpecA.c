/*
 * XREFs of PathMatchSpecA @ 0x180112570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecA(LPCSTR pszFile, LPCSTR pszSpec)
{
  return PathMatchSpecHelper(pszFile, pszSpec, 0);
}
