/*
 * XREFs of CertAddEncodedCRLToStore @ 0x180185450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddEncodedCRLToStore(
        HCERTSTORE hCertStore,
        DWORD dwCertEncodingType,
        const BYTE *pbCrlEncoded,
        DWORD cbCrlEncoded,
        DWORD dwAddDisposition,
        PCCRL_CONTEXT *ppCrlContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
