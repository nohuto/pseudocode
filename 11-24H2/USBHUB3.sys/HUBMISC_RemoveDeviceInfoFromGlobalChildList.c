/*
 * XREFs of HUBMISC_RemoveDeviceInfoFromGlobalChildList
 * Callers:
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 *     HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 *     HUBDSM_RemovingDeviceInfoFromGlobalListOnReportedMissingOnHubStopOnDetach
 *     HUBDSM_RequestingDeviceCycleInReportingToPnp
 *     HUBDSM_WaitingForPDORemovedOnDetachInConfigured
 *     HUBPDO_EvtDeviceSurpriseRemoval
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBMISC_RemoveDeviceInfoFromGlobalChildList(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 2160) )
  {
    return USBD_RemoveDeviceFromGlobalList();
  }
  v1 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v1 + 204) & 0x200) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1336), 0xFFFFFFBF);
  }
  if ( *(_QWORD *)(a1 + 2160) )
  {
    return USBD_RemoveDeviceFromGlobalList();
  }
  return result;
}
