/*
 * XREFs of PathUnExpandEnvStringsW @ 0x1800FC8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC76A @ 0x1800FC76A (sub_1800FC76A.c)
 */

BOOL __stdcall PathUnExpandEnvStringsW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  return sub_1800FC76A((__int64)pszPath, (__int64)pszBuf, (__int64)pszPath, pszBuf, cchBuf);
}
