/*
 * XREFs of Feature_2797840697__private_IsEnabledDeviceUsage
 * Callers:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUtagBITMAPINFOHEADER@@K@Z
 * Callees:
 *     Feature_2797840697__private_IsEnabledFallback
 */

__int64 Feature_2797840697__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2797840697__private_featureState & 0x10) != 0 )
  {
    return Feature_2797840697__private_featureState & 1;
  }
  else
  {
    return Feature_2797840697__private_IsEnabledFallback((unsigned int)Feature_2797840697__private_featureState, 3);
  }
}
