/*
 * XREFs of Feature_3413616952__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     Feature_3413616952__private_IsEnabledFallback
 */

__int64 Feature_3413616952__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3413616952__private_featureState & 0x10) != 0 )
  {
    return Feature_3413616952__private_featureState & 1;
  }
  else
  {
    return Feature_3413616952__private_IsEnabledFallback((unsigned int)Feature_3413616952__private_featureState, 3);
  }
}
