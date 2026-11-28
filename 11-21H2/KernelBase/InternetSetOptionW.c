/*
 * XREFs of InternetSetOptionW @ 0x18017A3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetOptionW(HINTERNET hInternet, DWORD dwOption, LPVOID lpBuffer, DWORD dwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
