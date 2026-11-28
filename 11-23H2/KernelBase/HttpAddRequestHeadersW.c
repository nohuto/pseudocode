/*
 * XREFs of HttpAddRequestHeadersW @ 0x1801A7B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpAddRequestHeadersW(
        HINTERNET hRequest,
        LPCWSTR lpszHeaders,
        DWORD dwHeadersLength,
        DWORD dwModifiers)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
