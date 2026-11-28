/*
 * XREFs of CryptUIDlgSelectCertificateFromStore @ 0x180187ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CryptUIDlgSelectCertificateFromStore(
        HCERTSTORE hCertStore,
        HWND hwnd,
        LPCWSTR pwszTitle,
        LPCWSTR pwszDisplayString,
        DWORD dwDontUseColumn,
        DWORD dwFlags,
        void *pvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
