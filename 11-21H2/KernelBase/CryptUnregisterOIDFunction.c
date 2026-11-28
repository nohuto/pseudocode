/*
 * XREFs of CryptUnregisterOIDFunction @ 0x180159690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptUnregisterOIDFunction(DWORD dwEncodingType, LPCSTR pszFuncName, LPCSTR pszOID)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
