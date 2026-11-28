/*
 * XREFs of ScrollConsoleScreenBufferA @ 0x180173EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180173F14 @ 0x180173F14 (sub_180173F14.c)
 */

BOOL __stdcall ScrollConsoleScreenBufferA(
        HANDLE hConsoleOutput,
        const SMALL_RECT *lpScrollRectangle,
        const SMALL_RECT *lpClipRectangle,
        COORD dwDestinationOrigin,
        const CHAR_INFO *lpFill)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, char))sub_180173F14)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpScrollRectangle,
           (_DWORD)lpClipRectangle,
           dwDestinationOrigin,
           (__int64)lpFill,
           0);
}
