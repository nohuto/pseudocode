/*
 * XREFs of FillConsoleOutputCharacterW @ 0x1800AF670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF69C @ 0x1800AF69C (sub_1800AF69C.c)
 */

BOOL __stdcall FillConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        WCHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _WORD, _DWORD, _DWORD, _DWORD, __int64))sub_1800AF69C)(
           (_DWORD)hConsoleOutput,
           cCharacter,
           nLength,
           2,
           dwWriteCoord,
           (__int64)lpNumberOfCharsWritten);
}
