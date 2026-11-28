/*
 * XREFs of CertOpenStore @ 0x180185E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERTSTORE __stdcall CertOpenStore(
        LPCSTR lpszStoreProvider,
        DWORD dwEncodingType,
        HCRYPTPROV_LEGACY hCryptProv,
        DWORD dwFlags,
        const void *pvPara)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
