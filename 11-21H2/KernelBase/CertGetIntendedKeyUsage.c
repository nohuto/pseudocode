/*
 * XREFs of CertGetIntendedKeyUsage @ 0x180158700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetIntendedKeyUsage(
        DWORD dwCertEncodingType,
        PCERT_INFO pCertInfo,
        BYTE *pbKeyUsage,
        DWORD cbKeyUsage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
