/*
 * XREFs of ScrollConsoleScreenBufferA @ 0x18015C630
 * Callers:
 *     <none>
 * Callees:
 *     ScrollConsoleScreenBufferInternal @ 0x1800BF344 (ScrollConsoleScreenBufferInternal.c)
 */

BOOL __stdcall ScrollConsoleScreenBufferA(
        HANDLE hConsoleOutput,
        const SMALL_RECT *lpScrollRectangle,
        const SMALL_RECT *lpClipRectangle,
        COORD dwDestinationOrigin,
        const CHAR_INFO *lpFill)
{
  return ScrollConsoleScreenBufferInternal(
           (__int64)hConsoleOutput,
           (__int64 *)lpScrollRectangle,
           (__int64 *)lpClipRectangle,
           *(_DWORD *)&dwDestinationOrigin,
           (int *)lpFill,
           0);
}
