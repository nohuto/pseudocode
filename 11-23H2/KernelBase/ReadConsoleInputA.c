/*
 * XREFs of ReadConsoleInputA @ 0x18016BD70
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800AF7F4 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
