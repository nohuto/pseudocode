/*
 * XREFs of InternetGetSecurityInfoByURLA @ 0x1801A9440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetSecurityInfoByURLA(LPSTR lpszURL, PCCERT_CHAIN_CONTEXT *ppCertChain, DWORD *pdwSecureFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
