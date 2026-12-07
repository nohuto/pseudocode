/*
 * XREFs of ?DeviceArrivalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KsNotifications_AudioInterfaceArrival@@YAXPEBG@Z
 */

_BOOL8 __fastcall CAudioSrv::DeviceArrivalEvent(CAudioSrv *this, struct _DEV_BROADCAST_DEVICEINTERFACE_W *a2)
{
  BOOL v3; // edi

  RtlAcquireResourceExclusive(&PnpInfoResource, 1u);
  _InterlockedAdd((volatile signed __int32 *)g_pPnpInfoShared + 1, 1u);
  _InterlockedAdd((volatile signed __int32 *)g_pPnpInfoActual + 1, 1u);
  RtlReleaseResource(&PnpInfoResource);
  a2 = (struct _DEV_BROADCAST_DEVICEINTERFACE_W *)((char *)a2 + 28);
  v3 = (int)FlushDeviceTopologyCache((__int64)a2) < 0;
  KsNotifications_AudioInterfaceArrival((char *)a2);
  if ( (int)FlushDeviceTopologyCache((__int64)a2) < 0 )
  {
    return 1;
  }
  return v3;
}
