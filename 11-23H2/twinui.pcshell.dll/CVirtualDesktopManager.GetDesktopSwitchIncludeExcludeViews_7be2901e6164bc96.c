/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBA@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 */

__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        __int64 a1,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  return CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews((CVirtualDesktopManager *)(a1 - 16), a2, a3, a4);
}
