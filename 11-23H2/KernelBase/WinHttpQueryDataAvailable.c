/*
 * XREFs of WinHttpQueryDataAvailable @ 0x18017F990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpQueryDataAvailable(HINTERNET hRequest, LPDWORD lpdwNumberOfBytesAvailable)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
