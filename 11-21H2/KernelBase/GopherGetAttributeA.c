/*
 * XREFs of GopherGetAttributeA @ 0x18017B0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GopherGetAttributeA(
        HINTERNET hConnect,
        LPCSTR lpszLocator,
        LPCSTR lpszAttributeName,
        LPBYTE lpBuffer,
        DWORD dwBufferLength,
        LPDWORD lpdwCharactersReturned,
        GOPHER_ATTRIBUTE_ENUMERATOR lpfnEnumerator,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
