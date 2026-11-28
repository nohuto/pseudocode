/*
 * XREFs of WriteConsoleOutputAttribute @ 0x18013D600
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800B4190 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        const WORD *lpAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return WriteConsoleOutputString(
           (__int64)hConsoleOutput,
           (__int64)lpAttribute,
           nLength,
           2,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}
