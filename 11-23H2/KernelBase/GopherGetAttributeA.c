/*
 * XREFs of GopherGetAttributeA @ 0x1801A8B50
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
