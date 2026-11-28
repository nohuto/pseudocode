/*
 * XREFs of PathMatchSpecA @ 0x18014D8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecA(LPCSTR pszFile, LPCSTR pszSpec)
{
  return sub_1800FCC7C((CHAR *)pszFile, pszSpec, 0);
}
