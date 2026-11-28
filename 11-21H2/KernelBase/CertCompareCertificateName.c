/*
 * XREFs of CertCompareCertificateName @ 0x180158110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertCompareCertificateName(
        DWORD dwCertEncodingType,
        PCERT_NAME_BLOB pCertName1,
        PCERT_NAME_BLOB pCertName2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
