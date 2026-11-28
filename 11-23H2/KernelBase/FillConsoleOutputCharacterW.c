/*
 * XREFs of FillConsoleOutputCharacterW @ 0x1800AF560
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800AF58C (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        WCHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _WORD, _DWORD, _DWORD, _DWORD, __int64))FillConsoleOutput)(
           (_DWORD)hConsoleOutput,
           cCharacter,
           nLength,
           2,
           dwWriteCoord,
           (__int64)lpNumberOfCharsWritten);
}
