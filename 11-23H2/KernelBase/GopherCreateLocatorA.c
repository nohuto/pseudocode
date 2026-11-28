/*
 * XREFs of GopherCreateLocatorA @ 0x1801A8A90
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
