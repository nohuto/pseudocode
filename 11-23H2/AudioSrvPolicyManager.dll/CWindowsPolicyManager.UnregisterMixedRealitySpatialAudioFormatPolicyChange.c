/*
 * XREFs of ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CWindowsPolicyManager@@UEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterMixedRealitySpatialAudioFormatPolicyChange@CApplicationManager@@QEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 */

// attributes: thunk
__int64 __fastcall CWindowsPolicyManager::UnregisterMixedRealitySpatialAudioFormatPolicyChange(
        CApplicationManager *this,
        int a2,
        struct IMixedRealitySpatialAudioFormatPolicyChange *a3)
{
  return CApplicationManager::RegisterMixedRealitySpatialAudioFormatPolicyChange(this, a2, a3);
}
