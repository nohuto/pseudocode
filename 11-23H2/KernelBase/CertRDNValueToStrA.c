/*
 * XREFs of CertRDNValueToStrA @ 0x180185EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertRDNValueToStrA(DWORD dwValueType, PCERT_RDN_VALUE_BLOB pValue, LPSTR psz, DWORD csz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
