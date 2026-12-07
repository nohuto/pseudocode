/*
 * XREFs of Feature_1100467514__private_IsEnabledDeviceUsage
 * Callers:
 *     ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callees:
 *     Feature_1100467514__private_IsEnabledFallback
 */

__int64 Feature_1100467514__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1100467514__private_featureState & 0x10) != 0 )
  {
    return Feature_1100467514__private_featureState & 1;
  }
  else
  {
    return Feature_1100467514__private_IsEnabledFallback((unsigned int)Feature_1100467514__private_featureState, 3);
  }
}
