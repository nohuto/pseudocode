/*
 * XREFs of ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z
 */

__int64 __fastcall TabletModeViewManager::StartDrag(TabletModeViewManager *this, POINT a2)
{
  return TabletModeViewManager::StartSwipeHelper((__int64)this - 104, 0, a2, 1);
}
