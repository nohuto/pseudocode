/*
 * XREFs of wil_details_SubscribeFeatureStateCacheToConfigurationChanges @ 0x1800B6A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SubscribeFeatureStateCacheToConfigurationChanges(
        volatile signed __int32 *a1,
        int a2,
        int a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    result = (unsigned int)g_wil_details_featureStateInvalidationEpoch;
    if ( a3 != g_wil_details_featureStateInvalidationEpoch )
      _InterlockedAnd(a1, 0xFFFFFFC5);
  }
  return result;
}
