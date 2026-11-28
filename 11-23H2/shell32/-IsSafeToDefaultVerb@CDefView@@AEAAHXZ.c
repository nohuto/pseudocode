/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B265C
 * Callers:
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x18011BAC0 (-OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1803715F0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372E50 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180384680 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}
