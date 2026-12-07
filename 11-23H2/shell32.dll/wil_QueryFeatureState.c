/*
 * XREFs of wil_QueryFeatureState
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  if ( a5 )
  {
    *a5 = 0;
  }
  *a6 = 1;
  return wil_RtlStagingConfig_QueryFeatureState(a1, a2, a3, a5, (__int64)a5);
}
