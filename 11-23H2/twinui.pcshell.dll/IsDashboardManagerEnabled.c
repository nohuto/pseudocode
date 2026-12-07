/*
 * XREFs of ?IsDashboardManagerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DSCTrial@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall IsDashboardManagerEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSCTrial>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DSCTrial>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return IsComponentEnabledInProfile((GUID *)&stru_18081A3B0) != 0;
}
