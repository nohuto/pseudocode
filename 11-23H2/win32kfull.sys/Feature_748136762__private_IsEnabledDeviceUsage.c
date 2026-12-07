/*
 * XREFs of Feature_748136762__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxClientExpandStringW
 * Callees:
 *     Feature_748136762__private_IsEnabledFallback
 */

__int64 Feature_748136762__private_IsEnabledDeviceUsage()
{
  if ( (Feature_748136762__private_featureState & 0x10) != 0 )
  {
    return Feature_748136762__private_featureState & 1;
  }
  else
  {
    return Feature_748136762__private_IsEnabledFallback((unsigned int)Feature_748136762__private_featureState, 3);
  }
}
