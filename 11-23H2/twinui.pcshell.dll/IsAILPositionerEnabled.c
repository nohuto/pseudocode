/*
 * XREFs of ?IsAILPositionerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VAILInitialPositioning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall IsAILPositionerEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VAILInitialPositioning>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VAILInitialPositioning>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return IsComponentEnabledInProfile(&GUID_d4833e76_ec83_4e0c_af91_06a5bc5adaa5) != 0;
}
