/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803EB328
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803DCF60 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EAC80 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveAutoRotateFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803EB16C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveAutoRotateFlyout@@@details@wil@@QEA.c)
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = 0;
  if ( a1 == 12 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    return ((a2 >> 16) & 0xFFF) - 8 <= 2;
  }
  else if ( a1 == 50 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
  }
  else
  {
    return a1 == 55;
  }
  return v4;
}
