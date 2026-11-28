/*
 * XREFs of GopherCreateLocatorW @ 0x18017B020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GopherCreateLocatorW(
        LPCWSTR lpszHost,
        INTERNET_PORT nServerPort,
        LPCWSTR lpszDisplayString,
        LPCWSTR lpszSelectorString,
        DWORD dwGopherType,
        LPWSTR lpszLocator,
        LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
