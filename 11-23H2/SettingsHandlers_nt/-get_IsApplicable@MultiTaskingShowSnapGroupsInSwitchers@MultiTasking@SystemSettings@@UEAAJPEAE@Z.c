/*
 * XREFs of ?get_IsApplicable@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB100
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapGroupsInSwitchers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C89B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SnapGroupsInSwitchers@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::get_IsApplicable(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = 0LL;
  *a2 = 1;
  return result;
}
