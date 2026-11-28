/*
 * XREFs of CertOpenSystemStoreA @ 0x180185E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERTSTORE __stdcall CertOpenSystemStoreA(HCRYPTPROV_LEGACY hProv, LPCSTR szSubsystemProtocol)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
