/*
 * XREFs of CertSaveStore @ 0x180185F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertSaveStore(
        HCERTSTORE hCertStore,
        DWORD dwEncodingType,
        DWORD dwSaveAs,
        DWORD dwSaveTo,
        void *pvSaveToPara,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
