/*
 * XREFs of PFXExportCertStoreEx @ 0x180159AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PFXExportCertStoreEx(
        HCERTSTORE hStore,
        CRYPT_DATA_BLOB *pPFX,
        LPCWSTR szPassword,
        void *pvPara,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
