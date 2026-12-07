/*
 * XREFs of ?UseWatchDog@CSystemTabTipProcessInfo@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall CSystemTabTipProcessInfo::UseWatchDog(CSystemTabTipProcessInfo *this, __int64 a2, char a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 1;
}
