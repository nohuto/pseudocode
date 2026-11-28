/*
 * XREFs of CryptAcquireContextA @ 0x18017ED60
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
