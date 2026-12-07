/*
 * XREFs of ?xxxTooltipDestroyCallback@@YAXXZ
 * Callers:
 *     xxxCancelMouseMoveTracking
 *     xxxTrackMouseMove
 * Callees:
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 */

void xxxTooltipDestroyCallback(void)
{
  xxxTooltipCallback(0, 0LL, 0LL);
}
