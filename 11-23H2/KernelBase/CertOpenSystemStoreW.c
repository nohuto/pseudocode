/*
 * XREFs of CertOpenSystemStoreW @ 0x180185EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERTSTORE __stdcall CertOpenSystemStoreW(HCRYPTPROV_LEGACY hProv, LPCWSTR szSubsystemProtocol)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
