/*
 * XREFs of Feature_3372634426__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpCancelTimer
 * Callees:
 *     Feature_3372634426__private_IsEnabledFallback
 */

__int64 Feature_3372634426__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3372634426__private_featureState & 0x10) != 0 )
  {
    return Feature_3372634426__private_featureState & 1;
  }
  else
  {
    return Feature_3372634426__private_IsEnabledFallback((unsigned int)Feature_3372634426__private_featureState, 3u);
  }
}
