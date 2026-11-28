/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E9F90
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803EB840 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(HWND *this)
{
  __int64 v2; // r8
  __int64 v3; // r9

  if ( IsWindowVisible(this[12]) )
  {
    ShowWindow(this[12], 0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    KillTimer(this[13], 0x64uLL);
    KillTimer(this[13], 0x65uLL);
  }
}
