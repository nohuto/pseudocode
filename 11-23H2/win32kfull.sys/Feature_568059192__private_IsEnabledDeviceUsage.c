/*
 * XREFs of Feature_568059192__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 * Callees:
 *     Feature_568059192__private_IsEnabledFallback
 */

__int64 Feature_568059192__private_IsEnabledDeviceUsage()
{
  if ( (Feature_568059192__private_featureState & 0x10) != 0 )
  {
    return Feature_568059192__private_featureState & 1;
  }
  else
  {
    return Feature_568059192__private_IsEnabledFallback((unsigned int)Feature_568059192__private_featureState, 3);
  }
}
