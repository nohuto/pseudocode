/*
 * XREFs of ?StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z
 */

__int64 __fastcall TabletModeViewManager::StartExtendedSwipe(
        TabletModeViewManager *this,
        POINT a2,
        unsigned int a3,
        struct tagPOINT a4)
{
  return TabletModeViewManager::StartSwipeHelper((__int64)this - 96, a3, a2, 0);
}
