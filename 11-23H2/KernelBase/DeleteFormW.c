/*
 * XREFs of DeleteFormW @ 0x1801AA0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeleteFormW(HANDLE hPrinter, LPWSTR pFormName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
