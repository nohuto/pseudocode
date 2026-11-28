/*
 * XREFs of ScrollDC @ 0x180176F50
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
