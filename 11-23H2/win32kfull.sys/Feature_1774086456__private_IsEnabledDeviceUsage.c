/*
 * XREFs of Feature_1774086456__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiEngBitBlt
 * Callees:
 *     Feature_1774086456__private_IsEnabledFallback
 */

__int64 Feature_1774086456__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1774086456__private_featureState & 0x10) != 0 )
  {
    return Feature_1774086456__private_featureState & 1;
  }
  else
  {
    return Feature_1774086456__private_IsEnabledFallback((unsigned int)Feature_1774086456__private_featureState, 3);
  }
}
