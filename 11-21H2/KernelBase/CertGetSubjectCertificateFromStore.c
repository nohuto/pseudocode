/*
 * XREFs of CertGetSubjectCertificateFromStore @ 0x180158820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CertGetSubjectCertificateFromStore(
        HCERTSTORE hCertStore,
        DWORD dwCertEncodingType,
        PCERT_INFO pCertId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
