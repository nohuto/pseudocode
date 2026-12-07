/*
 * XREFs of Feature_3474688315__private_IsEnabledDeviceUsage
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 * Callees:
 *     Feature_3474688315__private_IsEnabledFallback
 */

__int64 Feature_3474688315__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3474688315__private_featureState & 0x10) != 0 )
  {
    return Feature_3474688315__private_featureState & 1;
  }
  else
  {
    return Feature_3474688315__private_IsEnabledFallback((unsigned int)Feature_3474688315__private_featureState, 3u);
  }
}
