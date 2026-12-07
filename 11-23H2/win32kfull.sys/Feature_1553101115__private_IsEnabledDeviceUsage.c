/*
 * XREFs of Feature_1553101115__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 * Callees:
 *     Feature_1553101115__private_IsEnabledFallback
 */

__int64 Feature_1553101115__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1553101115__private_featureState & 0x10) != 0 )
  {
    return Feature_1553101115__private_featureState & 1;
  }
  else
  {
    return Feature_1553101115__private_IsEnabledFallback((unsigned int)Feature_1553101115__private_featureState, 3);
  }
}
