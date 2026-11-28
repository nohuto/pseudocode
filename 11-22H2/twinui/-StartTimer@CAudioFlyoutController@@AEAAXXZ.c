/*
 * XREFs of ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803DA3C0
 * Callers:
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x1800C3580 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x1803D9C30 (-OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z.c)
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1803D9F30 (-RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1803DA1E4 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1803EF164 (-_ComputeNotificationDuration@@YAKXZ.c)
 */

void __fastcall CAudioFlyoutController::StartTimer(PTP_TIMER *this, __int64 a2, __int64 a3, __int64 a4)
{
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( this[33] )
  {
    pftDueTime = (_FILETIME)(-10000LL * _ComputeNotificationDuration());
    SetThreadpoolTimer(this[33], &pftDueTime, 0, 0);
  }
}
