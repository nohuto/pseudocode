/*
 * XREFs of ReadConsoleOutputW @ 0x1800ADAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ADAF4 @ 0x1800ADAF4 (sub_1800ADAF4.c)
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
  return sub_1800ADAF4(hConsoleOutput, lpBuffer, dwBufferSize, dwBufferCoord, lpReadRegion, v6);
}
