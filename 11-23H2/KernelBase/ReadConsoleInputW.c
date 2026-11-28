/*
 * XREFs of ReadConsoleInputW @ 0x1800AF7A0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800AF7F4 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 0, 1);
}
