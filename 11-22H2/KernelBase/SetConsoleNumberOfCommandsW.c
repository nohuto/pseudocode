/*
 * XREFs of SetConsoleNumberOfCommandsW @ 0x180172970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsW(DWORD Number, LPWSTR ExeName)
{
  return sub_1801728C0(Number, (__int64)ExeName, 1);
}
