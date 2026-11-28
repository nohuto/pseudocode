/*
 * XREFs of FillConsoleOutputAttribute @ 0x1800AF640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF69C @ 0x1800AF69C (sub_1800AF69C.c)
 */

BOOL __stdcall FillConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        WORD wAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _WORD, _DWORD, _DWORD, _DWORD, __int64))sub_1800AF69C)(
           (_DWORD)hConsoleOutput,
           wAttribute,
           nLength,
           3,
           dwWriteCoord,
           (__int64)lpNumberOfAttrsWritten);
}
