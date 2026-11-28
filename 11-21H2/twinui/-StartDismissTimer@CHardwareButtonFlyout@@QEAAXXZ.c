/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1800EFB38
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800EE9C0 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803EAE34 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x1800EE958 (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB40C (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StartDismissTimer(HWND *this)
{
  __int64 v2; // rdx
  UINT ActiveTime; // eax

  CHardwareButtonFlyout::StopDismissTimer((CHardwareButtonFlyout *)this);
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
    v2);
  ActiveTime = CHardwareButtonFlyout::GetActiveTime((CHardwareButtonFlyout *)this);
  SetTimer(this[13], 0x64uLL, ActiveTime, 0LL);
}
