/*
 * XREFs of Feature_3733949753__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callees:
 *     Feature_3733949753__private_IsEnabledFallback
 */

__int64 Feature_3733949753__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3733949753__private_featureState & 0x10) != 0 )
  {
    return Feature_3733949753__private_featureState & 1;
  }
  else
  {
    return Feature_3733949753__private_IsEnabledFallback((unsigned int)Feature_3733949753__private_featureState, 3);
  }
}
