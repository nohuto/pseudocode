/*
 * XREFs of WTHelperCertIsSelfSigned @ 0x1801ABB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTHelperCertIsSelfSigned(DWORD dwEncoding, CERT_INFO *pCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
