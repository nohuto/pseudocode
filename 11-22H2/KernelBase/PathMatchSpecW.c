/*
 * XREFs of PathMatchSpecW @ 0x180058A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecW(LPCWSTR pszFile, LPCWSTR pszSpec)
{
  return sub_180058A60(pszFile, pszSpec, 0LL);
}
