/*
 * XREFs of CertVerifyRevocation @ 0x1801860F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertVerifyRevocation(
        DWORD dwEncodingType,
        DWORD dwRevType,
        DWORD cContext,
        PVOID rgpvContext[],
        DWORD dwFlags,
        PCERT_REVOCATION_PARA pRevPara,
        PCERT_REVOCATION_STATUS pRevStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
