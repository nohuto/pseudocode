/*
 * XREFs of WriteConsoleOutputCharacterA @ 0x18013D640
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800B4190 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        LPCSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return WriteConsoleOutputString(
           (__int64)hConsoleOutput,
           (__int64)lpCharacter,
           nLength,
           1,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
