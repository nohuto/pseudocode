/*
 * XREFs of GetConsoleCommandHistoryA @ 0x18015BC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryA(LPSTR Commands, DWORD CommandBufferLength, LPSTR ExeName)
{
  return GetConsoleCommandHistoryInternal((__int64)Commands, CommandBufferLength, (__int64)ExeName, 0);
}
