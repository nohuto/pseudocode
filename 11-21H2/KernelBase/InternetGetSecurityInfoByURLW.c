/*
 * XREFs of InternetGetSecurityInfoByURLW @ 0x18017B9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetSecurityInfoByURLW(LPCWSTR lpszURL, PCCERT_CHAIN_CONTEXT *ppCertChain, DWORD *pdwSecureFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
