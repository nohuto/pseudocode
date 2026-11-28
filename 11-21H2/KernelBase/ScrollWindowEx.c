/*
 * XREFs of ScrollWindowEx @ 0x180176F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ScrollWindowEx(
        HWND hWnd,
        int dx,
        int dy,
        const RECT *prcScroll,
        const RECT *prcClip,
        HRGN hrgnUpdate,
        LPRECT prcUpdate,
        UINT flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
