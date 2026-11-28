/*
 * XREFs of PFXExportCertStore @ 0x180159AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PFXExportCertStore(HCERTSTORE hStore, CRYPT_DATA_BLOB *pPFX, LPCWSTR szPassword, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
