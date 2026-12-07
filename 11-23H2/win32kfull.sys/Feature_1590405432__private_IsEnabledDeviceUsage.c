/*
 * XREFs of Feature_1590405432__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_1590405432__private_IsEnabledFallback
 */

__int64 Feature_1590405432__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1590405432__private_featureState & 0x10) != 0 )
  {
    return Feature_1590405432__private_featureState & 1;
  }
  else
  {
    return Feature_1590405432__private_IsEnabledFallback((unsigned int)Feature_1590405432__private_featureState, 3);
  }
}
