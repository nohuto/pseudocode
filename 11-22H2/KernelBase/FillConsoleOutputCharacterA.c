/*
 * XREFs of FillConsoleOutputCharacterA @ 0x180173390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF69C @ 0x1800AF69C (sub_1800AF69C.c)
 */

BOOL __stdcall FillConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        CHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return sub_1800AF69C(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
