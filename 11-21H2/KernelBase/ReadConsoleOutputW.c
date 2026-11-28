/*
 * XREFs of ReadConsoleOutputW @ 0x1800B34F0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x1800B3514 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputW(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 1;
  return ReadConsoleOutputInternal(hConsoleOutput, lpBuffer, dwBufferSize, dwBufferCoord, lpReadRegion, v6);
}
