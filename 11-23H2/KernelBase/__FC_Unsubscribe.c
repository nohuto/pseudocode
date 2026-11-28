/*
 * XREFs of __FC_Unsubscribe @ 0x1800EAAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@details@wil@@QEAA_NXZ @ 0x1800E6194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@d_ea_1800E6194.c)
 *     ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x1800E9BC0 (-unsubscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z.c)
 */

void __fastcall _FC_Unsubscribe(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FeatureTuningAPI>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FeatureTuningAPI>::GetImpl'::`2'::impl) )
    fc::config_api<fc::registry_store>::unsubscribe(v2, a1);
}
