/*
 * XREFs of ?ReleaseMonitorHandle@VIDPN_MGR@@QEAAJPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?GetMonitorIdFromTargetId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG@Z
 *     ?IsUsingDefaultMonitorProfile@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXIPEAE@Z
 * Callees:
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall VIDPN_MGR::ReleaseMonitorHandle(VIDPN_MGR *this, struct HDXGMONITOR__ *a2)
{
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  return MonitorReleaseMonitorHandle(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL), (__int64)a2, (void *)0x4E506456);
}
