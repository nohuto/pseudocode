/*
 * XREFs of WriteConsoleInputA @ 0x1801735E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801735FC @ 0x1801735FC (sub_1801735FC.c)
 */

BOOL __stdcall WriteConsoleInputA(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return sub_1801735FC((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsWritten, 0);
}
