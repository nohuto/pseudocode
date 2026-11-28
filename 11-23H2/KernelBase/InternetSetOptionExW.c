/*
 * XREFs of InternetSetOptionExW @ 0x1801A9710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetOptionExW(
        HINTERNET hInternet,
        DWORD dwOption,
        LPVOID lpBuffer,
        DWORD dwBufferLength,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
