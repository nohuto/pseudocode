/*
 * XREFs of PathUnExpandEnvStringsA @ 0x18014DAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCDAA @ 0x1800FCDAA (sub_1800FCDAA.c)
 */

BOOL __stdcall PathUnExpandEnvStringsA(LPCSTR pszPath, LPSTR pszBuf, UINT cchBuf)
{
  return sub_1800FCDAA((__int64)pszPath, (__int64)pszBuf, (__int64)pszPath, pszBuf, cchBuf);
}
