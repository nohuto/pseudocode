/*
 * XREFs of InternetQueryOptionW @ 0x18017A320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetQueryOptionW(HINTERNET hInternet, DWORD dwOption, LPVOID lpBuffer, LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
