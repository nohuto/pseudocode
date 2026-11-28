/*
 * XREFs of PFXImportCertStore @ 0x180159B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERTSTORE __stdcall PFXImportCertStore(CRYPT_DATA_BLOB *pPFX, LPCWSTR szPassword, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
