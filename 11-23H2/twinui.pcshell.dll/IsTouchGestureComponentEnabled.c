/*
 * XREFs of ?IsTouchGestureComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     ?IsGlobalTouchGestureDisabledOnSKU@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall IsTouchGestureComponentEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( IsGlobalTouchGestureDisabledOnSKU() || !IsComponentEnabledInProfile((GUID *)&stru_18081A3F0) )
  {
    return 0;
  }
  return v4;
}
