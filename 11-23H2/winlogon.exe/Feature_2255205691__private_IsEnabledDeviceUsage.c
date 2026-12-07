/*
 * XREFs of Feature_2255205691__private_IsEnabledDeviceUsage
 * Callers:
 *     WlSecureDesktopiGenericRequest
 *     WlSecureDesktopiReferencePendingRequest
 *     WlSecureDesktopiShutdown
 * Callees:
 *     Feature_2255205691__private_IsEnabledFallback
 */

__int64 Feature_2255205691__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_2255205691__private_featureState;
  if ( (Feature_2255205691__private_featureState & 0x10) != 0 )
  {
    return Feature_2255205691__private_featureState & 1;
  }
  else
  {
    return Feature_2255205691__private_IsEnabledFallback(v1, 3);
  }
}
