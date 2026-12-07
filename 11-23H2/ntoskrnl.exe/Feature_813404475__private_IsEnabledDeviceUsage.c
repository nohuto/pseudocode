/*
 * XREFs of Feature_813404475__private_IsEnabledDeviceUsage
 * Callers:
 *     AlpcpImpersonateMessage
 * Callees:
 *     Feature_813404475__private_IsEnabledFallback
 */

__int64 Feature_813404475__private_IsEnabledDeviceUsage()
{
  if ( (Feature_813404475__private_featureState & 0x10) != 0 )
  {
    return Feature_813404475__private_featureState & 1;
  }
  else
  {
    return Feature_813404475__private_IsEnabledFallback((unsigned int)Feature_813404475__private_featureState, 3u);
  }
}
