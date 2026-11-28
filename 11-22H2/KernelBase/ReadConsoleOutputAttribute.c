/*
 * XREFs of ReadConsoleOutputAttribute @ 0x180173450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180173500 @ 0x180173500 (sub_180173500.c)
 */

BOOL __stdcall ReadConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        LPWORD lpAttribute,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfAttrsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))sub_180173500)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpAttribute,
           nLength,
           2,
           3,
           dwReadCoord,
           (__int64)lpNumberOfAttrsRead);
}
