/*
 * XREFs of HUBDSM_DeconfiguringEndpointsInControllerForDeviceConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     HUBSM_AddEvent
 *     HUBUCX_EnableDisableEndpointsUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_DeconfiguringEndpointsInControllerForDeviceConfiguration(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(v1 + 144) = 0;
  if ( *(_DWORD *)(v1 + 128) )
  {
    *(_DWORD *)(v1 + 112) = 0;
    HUBUCX_EnableDisableEndpointsUsingUCXIoctl((__int64 *)v1);
  }
  else
  {
    HUBSM_AddEvent(v1 + 512, 4028);
  }
  return 1000LL;
}
