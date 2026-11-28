/*
 * XREFs of ReadConsoleOutputCharacterW @ 0x18013D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x18013D400 (ReadConsoleOutputString.c)
 */

BOOL __stdcall ReadConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPWSTR lpCharacter,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfCharsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))ReadConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           2,
           2,
           dwReadCoord,
           (__int64)lpNumberOfCharsRead);
}
