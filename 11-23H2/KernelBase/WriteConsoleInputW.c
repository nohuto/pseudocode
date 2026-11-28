/*
 * XREFs of WriteConsoleInputW @ 0x18016C060
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x18016BFAC (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
