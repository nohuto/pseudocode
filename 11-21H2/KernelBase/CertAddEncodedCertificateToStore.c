/*
 * XREFs of CertAddEncodedCertificateToStore @ 0x180158000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddEncodedCertificateToStore(
        HCERTSTORE hCertStore,
        DWORD dwCertEncodingType,
        const BYTE *pbCertEncoded,
        DWORD cbCertEncoded,
        DWORD dwAddDisposition,
        PCCERT_CONTEXT *ppCertContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
