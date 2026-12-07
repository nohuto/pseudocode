/*
 * XREFs of Feature_2311029050__private_IsEnabledDeviceUsage
 * Callers:
 *     TopologyProcessOutputTerminalUnit
 * Callees:
 *     Feature_2311029050__private_IsEnabledFallback
 */

__int64 Feature_2311029050__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2311029050__private_featureState & 0x10) != 0 )
  {
    return Feature_2311029050__private_featureState & 1;
  }
  else
  {
    return Feature_2311029050__private_IsEnabledFallback(Feature_2311029050__private_featureState, 3);
  }
}
