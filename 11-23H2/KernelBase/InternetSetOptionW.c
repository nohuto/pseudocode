/*
 * XREFs of InternetSetOptionW @ 0x1801A7E80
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
