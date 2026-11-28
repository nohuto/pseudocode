/*
 * XREFs of GetConsoleCommandHistoryA @ 0x1801723D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryA(LPSTR Commands, DWORD CommandBufferLength, LPSTR ExeName)
{
  return sub_1801723E0(Commands, CommandBufferLength, ExeName, 0LL);
}
