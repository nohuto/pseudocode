/*
 * XREFs of GetConsoleCommandHistoryLengthA @ 0x18016AE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthA(LPSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal(ExeName, 0LL);
}
