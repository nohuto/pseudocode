/*
 * XREFs of CryptGetOIDFunctionAddress @ 0x180186510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetOIDFunctionAddress(
        HCRYPTOIDFUNCSET hFuncSet,
        DWORD dwEncodingType,
        LPCSTR pszOID,
        DWORD dwFlags,
        void **ppvFuncAddr,
        HCRYPTOIDFUNCADDR *phFuncAddr)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
