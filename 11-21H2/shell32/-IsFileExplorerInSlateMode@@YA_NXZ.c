/*
 * XREFs of ?IsFileExplorerInSlateMode@@YA_NXZ @ 0x1800ACA44
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800AC510 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 * Callees:
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1800ACA9C (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsDeviceConvertible@TabletModeHelpers@@YA_NXZ @ 0x1800ACAE0 (-IsDeviceConvertible@TabletModeHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ACB3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?IsTouchImprovementEnabled@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1805A5444 (-IsTouchImprovementEnabled@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z.c)
 */

char __fastcall IsFileExplorerInSlateMode(__int64 a1, __int64 a2)
{
  char v2; // bl
  TabletModeHelpers *v3; // rcx
  TabletModeHelpers *v4; // rcx

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rtmep>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Rtmep>::GetImpl'::`2'::impl,
    a2);
  v2 = 0;
  if ( !GetSystemMetrics(8195)
    && (TabletModeHelpers::IsDeviceConvertible(v3) || TabletModeHelpers::HasConvertibleSlateModeChanged(v4)) )
  {
    return TabletModeHelpers::IsTouchImprovementEnabled();
  }
  return v2;
}
