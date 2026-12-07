/*
 * XREFs of ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 * Callers:
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CAudioFlyoutController::StartTimer(PTP_TIMER *this, __int64 a2, __int64 a3, int *a4)
{
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( this[33] )
  {
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)_ComputeNotificationDuration());
    SetThreadpoolTimer(this[33], &pftDueTime, 0, 0);
  }
}
