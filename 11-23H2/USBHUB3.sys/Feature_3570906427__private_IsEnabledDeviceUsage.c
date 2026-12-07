/*
 * XREFs of Feature_3570906427__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     Feature_3570906427__private_IsEnabledFallback
 */

__int64 Feature_3570906427__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3570906427__private_featureState & 0x10) != 0 )
  {
    return Feature_3570906427__private_featureState & 1;
  }
  else
  {
    return Feature_3570906427__private_IsEnabledFallback(Feature_3570906427__private_featureState, 3);
  }
}
