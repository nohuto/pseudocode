/*
 * XREFs of Feature_3020399931__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxClientCopyDDEOut1
 * Callees:
 *     Feature_3020399931__private_IsEnabledFallback
 */

__int64 Feature_3020399931__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3020399931__private_featureState & 0x10) != 0 )
  {
    return Feature_3020399931__private_featureState & 1;
  }
  else
  {
    return Feature_3020399931__private_IsEnabledFallback((unsigned int)Feature_3020399931__private_featureState, 3);
  }
}
