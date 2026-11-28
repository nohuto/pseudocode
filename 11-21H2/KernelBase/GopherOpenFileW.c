/*
 * XREFs of GopherOpenFileW @ 0x18017B170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall GopherOpenFileW(
        HINTERNET hConnect,
        LPCWSTR lpszLocator,
        LPCWSTR lpszView,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
