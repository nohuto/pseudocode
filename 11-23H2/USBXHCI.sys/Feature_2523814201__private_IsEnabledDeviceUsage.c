/*
 * XREFs of Feature_2523814201__private_IsEnabledDeviceUsage
 * Callers:
 *     Interrupter_PrepareInterrupter
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_2523814201__private_IsEnabledFallback
 */

__int64 Feature_2523814201__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2523814201__private_featureState & 0x10) != 0 )
  {
    return Feature_2523814201__private_featureState & 1;
  }
  else
  {
    return Feature_2523814201__private_IsEnabledFallback((unsigned int)Feature_2523814201__private_featureState, 3);
  }
}
