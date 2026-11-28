/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x180118CF2
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180118780 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveAutoRotateFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803EE82C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveAutoRotateFlyout@@@details@wil@@QEA.c)
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl
  bool v3; // zf
  int v4; // edx
  int v5; // edx

  v2 = 0;
  if ( a1 == 12 )
  {
    v4 = ((a2 >> 16) & 0xFFF) - 8;
    if ( !v4 )
      return 1;
    v5 = v4 - 1;
    if ( !v5 )
      return 1;
    v3 = v5 == 1;
  }
  else
  {
    if ( a1 == 50 )
    {
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::GetImpl'::`2'::impl,
        a2);
      return v2;
    }
    v3 = a1 == 55;
  }
  if ( v3 )
    return 1;
  return v2;
}
