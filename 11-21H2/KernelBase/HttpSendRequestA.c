/*
 * XREFs of HttpSendRequestA @ 0x18017B320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpSendRequestA(
        HINTERNET hRequest,
        LPCSTR lpszHeaders,
        DWORD dwHeadersLength,
        LPVOID lpOptional,
        DWORD dwOptionalLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
