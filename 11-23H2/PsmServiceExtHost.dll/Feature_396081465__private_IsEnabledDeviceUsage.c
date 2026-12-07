/*
 * XREFs of Feature_396081465__private_IsEnabledDeviceUsage
 * Callers:
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 * Callees:
 *     Feature_396081465__private_IsEnabledFallback
 */

__int64 Feature_396081465__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_396081465__private_featureState;
  if ( (Feature_396081465__private_featureState & 0x10) != 0 )
  {
    return Feature_396081465__private_featureState & 1;
  }
  else
  {
    return Feature_396081465__private_IsEnabledFallback(v1, 3);
  }
}
