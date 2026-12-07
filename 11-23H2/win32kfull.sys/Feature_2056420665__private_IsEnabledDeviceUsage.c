/*
 * XREFs of Feature_2056420665__private_IsEnabledDeviceUsage
 * Callers:
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callees:
 *     Feature_2056420665__private_IsEnabledFallback
 */

__int64 Feature_2056420665__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2056420665__private_featureState & 0x10) != 0 )
  {
    return Feature_2056420665__private_featureState & 1;
  }
  else
  {
    return Feature_2056420665__private_IsEnabledFallback((unsigned int)Feature_2056420665__private_featureState, 3);
  }
}
