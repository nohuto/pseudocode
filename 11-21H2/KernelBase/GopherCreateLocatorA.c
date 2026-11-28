/*
 * XREFs of GopherCreateLocatorA @ 0x18017AFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GopherCreateLocatorA(
        LPCSTR lpszHost,
        INTERNET_PORT nServerPort,
        LPCSTR lpszDisplayString,
        LPCSTR lpszSelectorString,
        DWORD dwGopherType,
        LPSTR lpszLocator,
        LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
