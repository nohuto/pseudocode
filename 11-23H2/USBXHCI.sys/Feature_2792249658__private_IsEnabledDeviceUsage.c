/*
 * XREFs of Feature_2792249658__private_IsEnabledDeviceUsage
 * Callers:
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_2792249658__private_IsEnabledFallback
 */

__int64 Feature_2792249658__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2792249658__private_featureState & 0x10) != 0 )
  {
    return Feature_2792249658__private_featureState & 1;
  }
  else
  {
    return Feature_2792249658__private_IsEnabledFallback((unsigned int)Feature_2792249658__private_featureState, 3);
  }
}
