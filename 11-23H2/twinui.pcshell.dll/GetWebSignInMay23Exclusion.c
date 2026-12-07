/*
 * XREFs of ?GetWebSignInMay23Exclusion@@YA?AW4ImmersiveComponentScenarios@@W41@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FederatedSignInPerfMay23@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall GetWebSignInMay23Exclusion(char a1, __int64 a2, __int64 a3, int *a4)
{
  return a1 & 1 & (unsigned int)-(wil::details::FeatureImpl<__WilFeatureTraits_Feature_FederatedSignInPerfMay23>::__private_IsEnabled(
                                    `wil::Feature<__WilFeatureTraits_Feature_FederatedSignInPerfMay23>::GetImpl'::`2'::impl,
                                    a2,
                                    a3,
                                    a4) != 0);
}
