/*
 * XREFs of CalculatePopupWindowPosition @ 0x180173B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CalculatePopupWindowPosition(
        const POINT *anchorPoint,
        const SIZE *windowSize,
        UINT flags,
        RECT *excludeRect,
        RECT *popupWindowPosition)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
