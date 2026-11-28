/*
 * XREFs of WriteConsoleOutputCharacterW @ 0x1800AF7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF7F0 @ 0x1800AF7F0 (sub_1800AF7F0.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPCWSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))sub_1800AF7F0)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           2,
           2,
           dwWriteCoord,
           (__int64)lpNumberOfCharsWritten);
}
