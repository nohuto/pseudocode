/*
 * XREFs of ReadConsoleOutputCharacterA @ 0x1800EE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x1800EE4F0 (ReadConsoleOutputString.c)
 */

BOOL __stdcall ReadConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        LPSTR lpCharacter,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfCharsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))ReadConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           1,
           1,
           dwReadCoord,
           (__int64)lpNumberOfCharsRead);
}
