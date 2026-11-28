/*
 * XREFs of ?GetLegacyTitlebarHeightTextScaled@@YAHXZ @ 0x1800E58F6
 * Callers:
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180202C0C (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180204150 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RespectMakeTextBigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E598C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RespectMakeTextBigger@@@details@wil@@QEAA.c)
 */

__int64 GetLegacyTitlebarHeightTextScaled(void)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RespectMakeTextBigger>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RespectMakeTextBigger>::GetImpl'::`2'::impl,
    0LL);
  return 32LL;
}
