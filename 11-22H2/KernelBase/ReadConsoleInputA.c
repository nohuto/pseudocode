/*
 * XREFs of ReadConsoleInputA @ 0x1801733C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF904 @ 0x1800AF904 (sub_1800AF904.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return sub_1800AF904(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
