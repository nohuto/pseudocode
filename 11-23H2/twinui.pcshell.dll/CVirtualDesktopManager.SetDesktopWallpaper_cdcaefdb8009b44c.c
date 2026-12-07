/*
 * XREFs of ?SetDesktopWallpaper@CVirtualDesktopManager@@WBI@EAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDesktopWallpaper@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::SetDesktopWallpaper(
        __int64 a1,
        int (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 **),
        HSTRING a3)
{
  return CVirtualDesktopManager::SetDesktopWallpaper((CVirtualDesktopManager *)(a1 - 24), a2, a3);
}
