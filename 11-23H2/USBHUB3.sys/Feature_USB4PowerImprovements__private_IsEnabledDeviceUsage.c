/*
 * XREFs of Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 *     HUBMISC_CheckIfU2ShouldBeSetForEnumeratedDevice
 *     HUBMISC_ComputeU1Timeout
 *     HUBMISC_ComputeU2Timeout
 *     HUBPDO_EvtDeviceD0Entry
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBREG_QueryHubErrataFlags
 *     HUBUCX_UCXIoctlComplete
 *     HUBUCX_UpdateDeviceInfoUsingUCXIoctl
 * Callees:
 *     Feature_USB4PowerImprovements__private_IsEnabledFallback
 */

__int64 Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage()
{
  if ( (Feature_USB4PowerImprovements__private_featureState & 0x10) != 0 )
  {
    return Feature_USB4PowerImprovements__private_featureState & 1;
  }
  else
  {
    return Feature_USB4PowerImprovements__private_IsEnabledFallback(
             Feature_USB4PowerImprovements__private_featureState,
             3);
  }
}
