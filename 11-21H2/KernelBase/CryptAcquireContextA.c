/*
 * XREFs of CryptAcquireContextA @ 0x180151AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptAcquireContextA(
        HCRYPTPROV *phProv,
        LPCSTR szContainer,
        LPCSTR szProvider,
        DWORD dwProvType,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
