/*
 * XREFs of GetConsoleCommandHistoryLengthW @ 0x180172550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthW(LPWSTR ExeName)
{
  return sub_1801724B0((__int64)ExeName, 1);
}
