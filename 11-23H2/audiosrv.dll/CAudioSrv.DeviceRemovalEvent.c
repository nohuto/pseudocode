/*
 * XREFs of ?DeviceRemovalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KsNotifications_AudioInterfaceRemoval@@YAXPEBG@Z
 *     WPP_SF_S
 */

_BOOL8 __fastcall CAudioSrv::DeviceRemovalEvent(CAudioSrv *this, struct _DEV_BROADCAST_DEVICEINTERFACE_W *a2)
{
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_ea4dc79131a5388790567eb319c308bd_Traceguids,
      a2->dbcc_name);
  }
  RtlAcquireResourceExclusive(&PnpInfoResource, 1u);
  _InterlockedAdd((volatile signed __int32 *)g_pPnpInfoShared + 1, 1u);
  _InterlockedAdd((volatile signed __int32 *)g_pPnpInfoActual + 1, 1u);
  RtlReleaseResource(&PnpInfoResource);
  KsNotifications_AudioInterfaceRemoval(a2->dbcc_name);
  return (int)FlushDeviceTopologyCache((__int64)a2->dbcc_name) < 0;
}
