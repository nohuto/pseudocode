/*
 * XREFs of SHRegGetBoolUSValueW_0 @ 0x180198650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHRegGetBoolUSValueW_0(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  RtlSetLastWin32Error(0x7Fu);
  return fDefault;
}
