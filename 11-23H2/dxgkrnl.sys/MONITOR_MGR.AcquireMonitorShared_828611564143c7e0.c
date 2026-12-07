/*
 * XREFs of ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAXI_N@Z
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 *     DpiPdoHandleQueryDeviceText
 *     MonitorGetContainerIDFromDescriptor
 *     MonitorGetDeviceObject
 *     MonitorGetDpiInfoFromDescriptor
 *     MonitorGetLinkInfoFromTarget
 *     MonitorGetMonitorDescriptorIDs
 *     MonitorGetPreferredScaleFactor
 *     MonitorIsBoostRefreshRateEnabledByDefault
 *     MonitorIsMonitorVirtualModeDisabled
 * Callees:
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 */

struct DXGMONITOR **__fastcall MONITOR_MGR::AcquireMonitorShared(struct DXGMONITOR **a1, __int64 a2, unsigned int a3)
{
  MONITOR_MGR *v6; // rcx
  struct DXGMONITOR *v7; // rdi
  struct DXGMONITOR *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a2 + 2920) )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = *(MONITOR_MGR **)(*(_QWORD *)(a2 + 2920) + 112LL);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, a2);
    goto LABEL_8;
  }
  v9 = 0LL;
  if ( (int)MONITOR_MGR::_GetMonitorInstance(v6, a3, 1, &v9) < 0 )
  {
LABEL_8:
    *a1 = 0LL;
    return a1;
  }
  v7 = v9;
  *a1 = v9;
  if ( v7 )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)((char *)v7 + 24), 1u);
  }
  return a1;
}
