/*
 * XREFs of CertSetEnhancedKeyUsage @ 0x180158B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertSetEnhancedKeyUsage(PCCERT_CONTEXT pCertContext, PCERT_ENHKEY_USAGE pUsage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
