/*
 * XREFs of Feature_2473306425__private_IsEnabledDeviceUsage
 * Callers:
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_2473306425__private_IsEnabledFallback
 */

__int64 Feature_2473306425__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2473306425__private_featureState & 0x10) != 0 )
  {
    return Feature_2473306425__private_featureState & 1;
  }
  else
  {
    return Feature_2473306425__private_IsEnabledFallback((unsigned int)Feature_2473306425__private_featureState, 3);
  }
}
