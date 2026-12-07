/*
 * XREFs of Feature_2624483642__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@PEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     Feature_2624483642__private_IsEnabledFallback
 */

__int64 Feature_2624483642__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2624483642__private_featureState & 0x10) != 0 )
  {
    return Feature_2624483642__private_featureState & 1;
  }
  else
  {
    return Feature_2624483642__private_IsEnabledFallback((unsigned int)Feature_2624483642__private_featureState, 3);
  }
}
