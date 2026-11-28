/*
 * XREFs of HttpSendRequestW @ 0x1801A8E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpSendRequestW(
        HINTERNET hRequest,
        LPCWSTR lpszHeaders,
        DWORD dwHeadersLength,
        LPVOID lpOptional,
        DWORD dwOptionalLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
