/*
 * XREFs of CertCreateCertificateContext @ 0x180185710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CertCreateCertificateContext(
        DWORD dwCertEncodingType,
        const BYTE *pbCertEncoded,
        DWORD cbCertEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
