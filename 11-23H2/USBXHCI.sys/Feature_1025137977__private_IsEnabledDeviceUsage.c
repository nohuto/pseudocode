/*
 * XREFs of Feature_1025137977__private_IsEnabledDeviceUsage
 * Callers:
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_1025137977__private_IsEnabledFallback
 */

__int64 Feature_1025137977__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1025137977__private_featureState & 0x10) != 0 )
  {
    return Feature_1025137977__private_featureState & 1;
  }
  else
  {
    return Feature_1025137977__private_IsEnabledFallback((unsigned int)Feature_1025137977__private_featureState, 3);
  }
}
