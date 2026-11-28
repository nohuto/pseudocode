/*
 * XREFs of PeekConsoleInputA @ 0x1800F6FA0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800AF7F4 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 3, 0);
}
