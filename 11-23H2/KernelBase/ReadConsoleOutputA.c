/*
 * XREFs of ReadConsoleOutputA @ 0x1800AD990
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x1800AD9E4 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputA(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 0;
  return ReadConsoleOutputInternal(hConsoleOutput, lpBuffer, dwBufferSize, dwBufferCoord, lpReadRegion, v6);
}
