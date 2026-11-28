/*
 * XREFs of GopherGetAttributeW @ 0x18017B0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GopherGetAttributeW(
        HINTERNET hConnect,
        LPCWSTR lpszLocator,
        LPCWSTR lpszAttributeName,
        LPBYTE lpBuffer,
        DWORD dwBufferLength,
        LPDWORD lpdwCharactersReturned,
        GOPHER_ATTRIBUTE_ENUMERATOR lpfnEnumerator,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
