/*
 * XREFs of ScrollDC @ 0x1801A4820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ScrollDC(
        HDC hDC,
        int dx,
        int dy,
        const RECT *lprcScroll,
        const RECT *lprcClip,
        HRGN hrgnUpdate,
        LPRECT lprcUpdate)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
