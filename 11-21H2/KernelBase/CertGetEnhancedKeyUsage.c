/*
 * XREFs of CertGetEnhancedKeyUsage @ 0x1801586D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetEnhancedKeyUsage(
        PCCERT_CONTEXT pCertContext,
        DWORD dwFlags,
        PCERT_ENHKEY_USAGE pUsage,
        DWORD *pcbUsage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
