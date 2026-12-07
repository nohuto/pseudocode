/*
 * XREFs of _dynamic_initializer_for__CPreComputeContext::s_projectedShadowsEnabled__
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ProjectedShadow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall dynamic_initializer_for__CPreComputeContext::s_projectedShadowsEnabled__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProjectedShadow>::__private_IsEnabledPreCheck(
             `wil::Feature<__WilFeatureTraits_Feature_ProjectedShadow>::GetImpl'::`2'::impl,
             a2,
             a3,
             a4);
  CPreComputeContext::s_projectedShadowsEnabled = CCommonRegistryData::DisableProjectedShadows == 0;
  return result;
}
