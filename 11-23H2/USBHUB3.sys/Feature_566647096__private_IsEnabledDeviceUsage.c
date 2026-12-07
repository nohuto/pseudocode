/*
 * XREFs of Feature_566647096__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 * Callees:
 *     Feature_566647096__private_IsEnabledFallback
 */

__int64 Feature_566647096__private_IsEnabledDeviceUsage()
{
  if ( (Feature_566647096__private_featureState & 0x10) != 0 )
  {
    return Feature_566647096__private_featureState & 1;
  }
  else
  {
    return Feature_566647096__private_IsEnabledFallback((unsigned int)Feature_566647096__private_featureState, 3);
  }
}
