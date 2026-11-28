/*
 * XREFs of ?get_IsApplicable@AgentToolsLink2@@UEAAJPEAE@Z @ 0x18025E220
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@details@wil@@QEAA_NXZ @ 0x18025E038 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAA_NXZ @ 0x18025E1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall AgentToolsLink2::get_IsApplicable(AgentToolsLink2 *this, bool *a2)
{
  bool v3; // bl

  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID60749181>::GetImpl'::`2'::impl) )
    v3 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2>::GetImpl'::`2'::impl) == 0;
  *a2 = v3;
  return 0LL;
}
