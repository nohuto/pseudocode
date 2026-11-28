/*
 * XREFs of ReadConsoleOutputCharacterW @ 0x1801268E0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x1800EE4F0 (ReadConsoleOutputString.c)
 */

BOOL __stdcall ReadConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPWSTR lpCharacter,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfCharsRead)
{
  return ReadConsoleOutputString(
           (int)hConsoleOutput,
           (__int64)lpCharacter,
           nLength,
           2u,
           2,
           *(_DWORD *)&dwReadCoord,
           lpNumberOfCharsRead);
}
