/*
 * XREFs of ?VirtualDesktopCreated@VirtualDesktop@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateDesktopIndex@VirtualDesktop@@AEAAJXZ
 */

__int64 __fastcall VirtualDesktop::VirtualDesktopCreated(RTL_SRWLOCK *this, struct IVirtualDesktop *a2)
{
  return VirtualDesktop::UpdateDesktopIndex(this - 3);
}
