/*
 * XREFs of ?s_SnapPivotModelDefault@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x18008FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008FFC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@details@wil@@QEAAX_NW4.c)
 */

bool __fastcall CImmersiveSettingsCache::s_SnapPivotModelDefault(const struct BoolSetting *a1)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsInSnapAssist>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl,
    0LL);
  return 0;
}
