/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveAutoRotateFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl
  bool v5; // zf
  int v6; // edx
  int v7; // edx

  v4 = 0;
  if ( a1 == 12 )
  {
    v6 = ((a2 >> 16) & 0xFFF) - 8;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v5 = v7 == 1;
  }
  else
  {
    if ( a1 == 50 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_RemoveAutoRotateFlyout>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      return v4;
    }
    v5 = a1 == 55;
  }
  if ( v5 )
  {
    return 1;
  }
  return v4;
}
