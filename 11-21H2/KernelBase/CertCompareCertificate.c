/*
 * XREFs of CertCompareCertificate @ 0x1801580E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertCompareCertificate(DWORD dwCertEncodingType, PCERT_INFO pCertId1, PCERT_INFO pCertId2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
