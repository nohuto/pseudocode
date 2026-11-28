/*
 * XREFs of CertNameToStrW @ 0x180158910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertNameToStrW(DWORD dwCertEncodingType, PCERT_NAME_BLOB pName, DWORD dwStrType, LPWSTR psz, DWORD csz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
