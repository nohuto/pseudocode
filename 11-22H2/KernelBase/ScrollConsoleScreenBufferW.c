/*
 * XREFs of ScrollConsoleScreenBufferW @ 0x180173FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180173F14 @ 0x180173F14 (sub_180173F14.c)
 */

BOOL __stdcall ScrollConsoleScreenBufferW(
        HANDLE hConsoleOutput,
        const SMALL_RECT *lpScrollRectangle,
        const SMALL_RECT *lpClipRectangle,
        COORD dwDestinationOrigin,
        const CHAR_INFO *lpFill)
{
  return sub_180173F14(
           (__int64)hConsoleOutput,
           (__int64 *)lpScrollRectangle,
           (__int64 *)lpClipRectangle,
           *(_DWORD *)&dwDestinationOrigin,
           (int *)lpFill,
           1);
}
