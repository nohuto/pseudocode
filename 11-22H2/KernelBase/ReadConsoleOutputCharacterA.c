/*
 * XREFs of ReadConsoleOutputCharacterA @ 0x180173490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180173500 @ 0x180173500 (sub_180173500.c)
 */

BOOL __stdcall ReadConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        LPSTR lpCharacter,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfCharsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))sub_180173500)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           1,
           1,
           dwReadCoord,
           (__int64)lpNumberOfCharsRead);
}
