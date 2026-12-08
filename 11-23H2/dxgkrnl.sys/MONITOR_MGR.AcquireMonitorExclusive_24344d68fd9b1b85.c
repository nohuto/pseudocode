/*
 * XREFs of ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     MonitorEnableDisableAdvancedColor
 *     MonitorSendAdjustedColorimetryToDriver
 *     MonitorSetAdvancedColorParams
 *     MonitorSetAppOverride
 *     MonitorSetSDRWhiteLevel
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@PEAPEAVDXGMONITOR@@@Z
 */

_QWORD *__fastcall MONITOR_MGR::AcquireMonitorExclusive(struct _GUID *a1, struct HDXGMONITOR__ *a2)
{
  struct DXGMONITOR *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (int)MONITOR_MGR::_GetMonitorFromHandle(a2, &v4) < 0 )
  {
    *(_QWORD *)&a1->Data1 = 0LL;
  }
  else
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(a1, (__int64)v4, 1);
  }
  return &a1->Data1;
}
