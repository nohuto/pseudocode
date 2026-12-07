/*
 * XREFs of ?VirtualDesktopCreated@CVirtualDesktopSoftLandingHandler@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WithdrawCampaign@CVirtualDesktopSoftLandingHandler@@AEAAJXZ
 */

__int64 __fastcall CVirtualDesktopSoftLandingHandler::VirtualDesktopCreated(
        CVirtualDesktopSoftLandingHandler *this,
        struct IVirtualDesktop *a2)
{
  CVirtualDesktopSoftLandingHandler::WithdrawCampaign(this, (__int64)a2);
  return 0LL;
}
