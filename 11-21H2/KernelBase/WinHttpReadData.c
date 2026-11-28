/*
 * XREFs of WinHttpReadData @ 0x18017A350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpReadData(
        HINTERNET hRequest,
        LPVOID lpBuffer,
        DWORD dwNumberOfBytesToRead,
        LPDWORD lpdwNumberOfBytesRead)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
