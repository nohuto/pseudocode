/*
 * XREFs of CertNameToStrA @ 0x180185D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertNameToStrA(DWORD dwCertEncodingType, PCERT_NAME_BLOB pName, DWORD dwStrType, LPSTR psz, DWORD csz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
