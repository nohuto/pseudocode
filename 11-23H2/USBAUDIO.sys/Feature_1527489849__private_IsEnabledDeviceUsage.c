/*
 * XREFs of Feature_1527489849__private_IsEnabledDeviceUsage
 * Callers:
 *     USBType1Create1MsecBuffers
 *     USBType1SaveLeftovers
 * Callees:
 *     Feature_1527489849__private_IsEnabledFallback
 */

__int64 Feature_1527489849__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1527489849__private_featureState & 0x10) != 0 )
  {
    return Feature_1527489849__private_featureState & 1;
  }
  else
  {
    return Feature_1527489849__private_IsEnabledFallback(Feature_1527489849__private_featureState, 3);
  }
}
