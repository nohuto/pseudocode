/*
 * XREFs of ?VirtualDesktopNameChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 */

__int64 __fastcall VirtualDesktopAcessibility::VirtualDesktopNameChanged(
        VirtualDesktopAcessibility *this,
        struct IVirtualDesktop *a2,
        HSTRING a3)
{
  return VirtualDesktopAcessibility::RecalculateDesktopName(this, 1);
}
