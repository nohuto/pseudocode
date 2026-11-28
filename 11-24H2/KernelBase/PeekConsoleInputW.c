/*
 * XREFs of PeekConsoleInputW @ 0x1800EFEE0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800EFF64 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, 3, 1);
}
