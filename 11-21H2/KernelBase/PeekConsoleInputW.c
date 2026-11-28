/*
 * XREFs of PeekConsoleInputW @ 0x180033980
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800339A4 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 3, 1);
}
