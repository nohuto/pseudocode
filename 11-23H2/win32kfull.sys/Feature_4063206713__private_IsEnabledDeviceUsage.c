/*
 * XREFs of Feature_4063206713__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_4063206713__private_IsEnabledFallback
 */

__int64 Feature_4063206713__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4063206713__private_featureState & 0x10) != 0 )
  {
    return Feature_4063206713__private_featureState & 1;
  }
  else
  {
    return Feature_4063206713__private_IsEnabledFallback((unsigned int)Feature_4063206713__private_featureState, 3);
  }
}
