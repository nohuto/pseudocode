/*
 * XREFs of CryptRegisterOIDFunction @ 0x180186870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptRegisterOIDFunction(
        DWORD dwEncodingType,
        LPCSTR pszFuncName,
        LPCSTR pszOID,
        LPCWSTR pwszDll,
        LPCSTR pszOverrideFuncName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
