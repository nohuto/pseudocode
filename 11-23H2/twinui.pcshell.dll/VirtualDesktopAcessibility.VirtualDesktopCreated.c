/*
 * XREFs of ?VirtualDesktopCreated@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 */

__int64 __fastcall VirtualDesktopAcessibility::VirtualDesktopCreated(
        VirtualDesktopAcessibility *this,
        struct IVirtualDesktop *a2)
{
  return VirtualDesktopAcessibility::RecalculateDesktopName(this, 1);
}
