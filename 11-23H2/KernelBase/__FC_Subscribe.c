/*
 * XREFs of __FC_Subscribe @ 0x1800EAA30
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@details@wil@@QEAA_NXZ @ 0x1800E6194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@d_ea_1800E6194.c)
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x1800E96E4 (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 */

__int64 __fastcall _FC_Subscribe(int a1, int a2, __int64 a3, __int64 a4)
{
  _RTL_SRWLOCK *v8; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FeatureTuningAPI>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FeatureTuningAPI>::GetImpl'::`2'::impl) )
    return fc::config_api<fc::registry_store>::subscribe(v8, a1, a2, a3, a4);
  else
    return 0LL;
}
