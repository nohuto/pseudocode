/*
 * XREFs of HttpQueryInfoW @ 0x18017B2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpQueryInfoW(
        HINTERNET hRequest,
        DWORD dwInfoLevel,
        LPVOID lpBuffer,
        LPDWORD lpdwBufferLength,
        LPDWORD lpdwIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
