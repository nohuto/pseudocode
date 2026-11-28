/*
 * XREFs of ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB1F0
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x1803DCF10 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EA004 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x1803EB9DC (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetActiveTime(CHardwareButtonFlyout *this, __int64 a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *((_DWORD *)this + 34) = _ComputeNotificationDuration();
}
