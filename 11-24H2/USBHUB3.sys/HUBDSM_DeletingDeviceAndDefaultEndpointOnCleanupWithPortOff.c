/*
 * XREFs of HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_RemoveDeviceInfoFromGlobalChildList
 *     HUBPDO_SignalPnpPowerEvent
 *     HUBUCX_DeleteDefaultEndpointFromUCX
 *     HUBUCX_DeleteDeviceFromUCX
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration
 */

__int64 __fastcall HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx

  v1 = *(_QWORD **)(a1 + 960);
  v2 = (_QWORD *)v1[6];
  if ( v2 )
  {
    HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration(*(__int64 **)(a1 + 960), v2);
    v1[6] = 0LL;
  }
  HUBUCX_DeleteDefaultEndpointFromUCX(v1);
  HUBUCX_DeleteDeviceFromUCX(v1);
  HUBMISC_RemoveDeviceInfoFromGlobalChildList((__int64)v1);
  HUBPDO_SignalPnpPowerEvent((__int64)v1);
  return 4077LL;
}
