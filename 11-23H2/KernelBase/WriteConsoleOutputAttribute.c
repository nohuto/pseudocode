/*
 * XREFs of WriteConsoleOutputAttribute @ 0x18016C0B0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800AF6E0 (WriteConsoleOutputString.c)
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
