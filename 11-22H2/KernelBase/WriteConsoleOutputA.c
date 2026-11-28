/*
 * XREFs of WriteConsoleOutputA @ 0x1801736D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return sub_1800ADD74(
           hConsoleOutput,
           (void *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpWriteRegion,
           0);
}
