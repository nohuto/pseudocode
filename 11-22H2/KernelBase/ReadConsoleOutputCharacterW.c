/*
 * XREFs of ReadConsoleOutputCharacterW @ 0x1801734D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180173500 @ 0x180173500 (sub_180173500.c)
 */

BOOL __stdcall ReadConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPWSTR lpCharacter,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfCharsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))sub_180173500)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           2,
           2,
           dwReadCoord,
           (__int64)lpNumberOfCharsRead);
}
