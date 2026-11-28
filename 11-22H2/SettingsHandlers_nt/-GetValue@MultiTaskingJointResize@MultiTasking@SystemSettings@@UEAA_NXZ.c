/*
 * XREFs of ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801C82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultitaskingSettingsSimplification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C88B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MultitaskingSettingsSimplification@@@deta.c)
 */

char __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::GetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::GetImpl'::`2'::impl,
    a2);
  return 1;
}
