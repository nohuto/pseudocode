/*
 * XREFs of Feature_3391592763__private_IsEnabledDeviceUsage
 * Callers:
 *     IopfCompleteRequest
 * Callees:
 *     Feature_3391592763__private_IsEnabledFallback
 */

__int64 Feature_3391592763__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3391592763__private_featureState & 0x10) != 0 )
  {
    return Feature_3391592763__private_featureState & 1;
  }
  else
  {
    return Feature_3391592763__private_IsEnabledFallback((unsigned int)Feature_3391592763__private_featureState, 3u);
  }
}
