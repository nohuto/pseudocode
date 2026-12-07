/*
 * XREFs of Feature_3830611258__private_IsEnabledDeviceUsage
 * Callers:
 *     ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callees:
 *     Feature_3830611258__private_IsEnabledFallback
 */

__int64 Feature_3830611258__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3830611258__private_featureState & 0x10) != 0 )
  {
    return Feature_3830611258__private_featureState & 1;
  }
  else
  {
    return Feature_3830611258__private_IsEnabledFallback((unsigned int)Feature_3830611258__private_featureState, 3);
  }
}
