/*
 * XREFs of Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage
 * Callers:
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledFallback
 */

__int64 Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_CleanUpDisplayedPrimary__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_CleanUpDisplayedPrimary__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_CleanUpDisplayedPrimary__private_featureState,
             3);
  }
}
