/*
 * XREFs of CertIsRDNAttrsInCertificateName @ 0x180158850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertIsRDNAttrsInCertificateName(
        DWORD dwCertEncodingType,
        DWORD dwFlags,
        PCERT_NAME_BLOB pCertName,
        PCERT_RDN pRDN)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
