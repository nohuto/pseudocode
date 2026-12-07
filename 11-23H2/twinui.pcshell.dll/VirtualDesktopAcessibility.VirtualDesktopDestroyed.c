/*
 * XREFs of ?VirtualDesktopDestroyed@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 */

__int64 __fastcall VirtualDesktopAcessibility::VirtualDesktopDestroyed(
        VirtualDesktopAcessibility *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  return VirtualDesktopAcessibility::RecalculateDesktopName(this, 1);
}
