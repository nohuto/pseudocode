/*
 * XREFs of Feature_629039417__private_IsEnabledDeviceUsage @ 0x1C000DC78
 * Callers:
 *     PciSaveCapabilityPointers @ 0x1C004D9E0 (PciSaveCapabilityPointers.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x1C005AF88 (PciCfgGetCapabilityRegistersToCapture.c)
 * Callees:
 *     Feature_629039417__private_IsEnabledFallback @ 0x1C000DCB0 (Feature_629039417__private_IsEnabledFallback.c)
 */

__int64 Feature_629039417__private_IsEnabledDeviceUsage()
{
  if ( (Feature_629039417__private_featureState & 0x10) != 0 )
    return Feature_629039417__private_featureState & 1;
  else
    return Feature_629039417__private_IsEnabledFallback((unsigned int)Feature_629039417__private_featureState, 3LL);
}
