/*
 * XREFs of Feature_1671321914__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 * Callees:
 *     Feature_1671321914__private_IsEnabledFallback
 */

__int64 Feature_1671321914__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1671321914__private_featureState & 0x10) != 0 )
  {
    return Feature_1671321914__private_featureState & 1;
  }
  else
  {
    return Feature_1671321914__private_IsEnabledFallback((unsigned int)Feature_1671321914__private_featureState, 3);
  }
}
