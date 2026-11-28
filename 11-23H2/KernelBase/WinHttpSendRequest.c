/*
 * XREFs of WinHttpSendRequest @ 0x1801A7E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpSendRequest(
        HINTERNET hRequest,
        LPCWSTR lpszHeaders,
        DWORD dwHeadersLength,
        LPVOID lpOptional,
        DWORD dwOptionalLength,
        DWORD dwTotalLength,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
