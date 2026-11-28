/*
 * XREFs of CertRDNValueToStrW @ 0x180158A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertRDNValueToStrW(DWORD dwValueType, PCERT_RDN_VALUE_BLOB pValue, LPWSTR psz, DWORD csz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
