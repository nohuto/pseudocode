/*
 * XREFs of WriteConsoleOutputCharacterA @ 0x1800FE6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF7F0 @ 0x1800AF7F0 (sub_1800AF7F0.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        LPCSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return sub_1800AF7F0(
           (__int64)hConsoleOutput,
           (__int64)lpCharacter,
           nLength,
           1,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
