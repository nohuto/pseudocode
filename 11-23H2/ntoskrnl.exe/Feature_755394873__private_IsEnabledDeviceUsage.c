/*
 * XREFs of Feature_755394873__private_IsEnabledDeviceUsage
 * Callers:
 *     MiLocateCombineBlock
 * Callees:
 *     Feature_755394873__private_IsEnabledFallback
 */

__int64 Feature_755394873__private_IsEnabledDeviceUsage()
{
  if ( (Feature_755394873__private_featureState & 0x10) != 0 )
  {
    return Feature_755394873__private_featureState & 1;
  }
  else
  {
    return Feature_755394873__private_IsEnabledFallback((unsigned int)Feature_755394873__private_featureState, 3u);
  }
}
