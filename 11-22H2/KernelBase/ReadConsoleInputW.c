/*
 * XREFs of ReadConsoleInputW @ 0x1800AF8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF904 @ 0x1800AF904 (sub_1800AF904.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return sub_1800AF904((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 0, 1);
}
