/*
 * XREFs of ReadConsoleInputW @ 0x1800EFF10
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800EFF64 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, 0, 1);
}
