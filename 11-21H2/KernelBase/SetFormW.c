/*
 * XREFs of SetFormW @ 0x18017CBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetFormW(HANDLE hPrinter, LPWSTR pFormName, DWORD Level, LPBYTE pForm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
