/*
 * XREFs of WinHttpQueryHeaders @ 0x18017A2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpQueryHeaders(
        HINTERNET hRequest,
        DWORD dwInfoLevel,
        LPCWSTR pwszName,
        LPVOID lpBuffer,
        LPDWORD lpdwBufferLength,
        LPDWORD lpdwIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
