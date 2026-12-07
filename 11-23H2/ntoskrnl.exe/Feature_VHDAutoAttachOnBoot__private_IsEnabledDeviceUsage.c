/*
 * XREFs of Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage
 * Callers:
 *     IopInitializeBootDrivers
 *     PipCallDriverAddDevice
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     VhdiMountVhdFile
 * Callees:
 *     Feature_VHDAutoAttachOnBoot__private_IsEnabledFallback
 */

__int64 Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage()
{
  if ( (Feature_VHDAutoAttachOnBoot__private_featureState & 0x10) != 0 )
  {
    return Feature_VHDAutoAttachOnBoot__private_featureState & 1;
  }
  else
  {
    return Feature_VHDAutoAttachOnBoot__private_IsEnabledFallback(
             (unsigned int)Feature_VHDAutoAttachOnBoot__private_featureState,
             3u);
  }
}
