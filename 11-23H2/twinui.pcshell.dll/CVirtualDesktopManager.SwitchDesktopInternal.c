/*
 * XREFs of ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::SwitchDesktopInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2)
{
  return CVirtualDesktopManager::SwitchDesktopInternalPrivate((__int64)this - 8, a2, 0);
}
