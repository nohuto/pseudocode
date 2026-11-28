/*
 * XREFs of WriteConsoleInputW @ 0x1801736B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801735FC @ 0x1801735FC (sub_1801735FC.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return sub_1801735FC((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
