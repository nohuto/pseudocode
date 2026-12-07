/*
 * XREFs of ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CWindowsPolicyManager@@UEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1738430779@@@details@wil@@QEAA_NXZ
 *     ?RegisterMixedRealitySpatialAudioFormatPolicyChange@CApplicationManager@@QEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 *     ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CApplicationManager@@QEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 */

__int64 __fastcall CWindowsPolicyManager::UnregisterMixedRealitySpatialAudioFormatPolicyChange(
        CWindowsPolicyManager *this,
        int a2,
        struct IMixedRealitySpatialAudioFormatPolicyChange *a3)
{
  CApplicationManager *v5; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1738430779>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1738430779>::GetImpl'::`2'::impl) )
  {
    return CApplicationManager::UnregisterMixedRealitySpatialAudioFormatPolicyChange(v5, a2, a3);
  }
  else
  {
    return CApplicationManager::RegisterMixedRealitySpatialAudioFormatPolicyChange(v5, a2, a3);
  }
}
