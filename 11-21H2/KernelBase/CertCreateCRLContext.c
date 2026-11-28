/*
 * XREFs of CertCreateCRLContext @ 0x1801581D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCRL_CONTEXT __stdcall CertCreateCRLContext(DWORD dwCertEncodingType, const BYTE *pbCrlEncoded, DWORD cbCrlEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
