/*
 * XREFs of ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803DD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DD30C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::Show(CHardwareButtonFlyout **this, int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9

  v6 = CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 14));
  if ( v6 >= 0 )
  {
    v6 = CHardwareButtonFlyout::ShowFlyout(this[2], a2, a3);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
  }
  return (unsigned int)v6;
}
