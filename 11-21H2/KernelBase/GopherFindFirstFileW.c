/*
 * XREFs of GopherFindFirstFileW @ 0x18017B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall GopherFindFirstFileW(
        HINTERNET hConnect,
        LPCWSTR lpszLocator,
        LPCWSTR lpszSearchString,
        LPGOPHER_FIND_DATAW lpFindData,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
