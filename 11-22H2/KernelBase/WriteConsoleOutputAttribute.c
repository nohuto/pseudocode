/*
 * XREFs of WriteConsoleOutputAttribute @ 0x180173700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF7F0 @ 0x1800AF7F0 (sub_1800AF7F0.c)
 */

BOOL __stdcall WriteConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        const WORD *lpAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return sub_1800AF7F0(
           (__int64)hConsoleOutput,
           (__int64)lpAttribute,
           nLength,
           2,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}
