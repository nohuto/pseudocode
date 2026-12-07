/*
 * XREFs of ?IsThemeCoordinatorEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall IsThemeCoordinatorEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return IsComponentEnabledInProfile((GUID *)&stru_18081A4B8) != 0;
}
