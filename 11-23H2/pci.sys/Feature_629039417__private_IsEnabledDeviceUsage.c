/*
 * XREFs of Feature_629039417__private_IsEnabledDeviceUsage
 * Callers:
 *     PciCfgGetCapabilityRegistersToCapture
 *     PciSaveCapabilityPointers
 * Callees:
 *     Feature_629039417__private_IsEnabledFallback
 */

__int64 Feature_629039417__private_IsEnabledDeviceUsage()
{
  if ( (Feature_629039417__private_featureState & 0x10) != 0 )
  {
    return Feature_629039417__private_featureState & 1;
  }
  else
  {
    return Feature_629039417__private_IsEnabledFallback((unsigned int)Feature_629039417__private_featureState, 3);
  }
}
