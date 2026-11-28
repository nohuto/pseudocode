/*
 * XREFs of CryptAcquireContextW @ 0x18017ED90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptAcquireContextW(
        HCRYPTPROV *phProv,
        LPCWSTR szContainer,
        LPCWSTR szProvider,
        DWORD dwProvType,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
