/*
 * XREFs of Feature_2360506683__private_IsEnabledDeviceUsage
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     Feature_2360506683__private_IsEnabledFallback
 */

__int64 Feature_2360506683__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2360506683__private_featureState & 0x10) != 0 )
  {
    return Feature_2360506683__private_featureState & 1;
  }
  else
  {
    return Feature_2360506683__private_IsEnabledFallback((unsigned int)Feature_2360506683__private_featureState, 3);
  }
}
