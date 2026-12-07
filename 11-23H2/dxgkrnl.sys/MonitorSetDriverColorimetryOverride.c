/*
 * XREFs of MonitorSetDriverColorimetryOverride
 * Callers:
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     ?_SaveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJAEBU_DXGK_COLORIMETRY@@@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 */

__int64 __fastcall MonitorSetDriverColorimetryOverride(__int64 a1, unsigned int a2, const struct _DXGK_COLORIMETRY *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  DxgMonitor::MonitorColorState *v9; // rcx
  DxgMonitor::MonitorColorState *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  v6 = WdLogNewEntry5_WdTrace(a1);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return -1073741811LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(&v12, a1, v4, 0);
  v7 = v12;
  if ( v12 )
  {
    if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(*(DxgMonitor::MonitorColorState **)(v12 + 224))
      || (*(_BYTE *)(v7 + 177) & 0x40) != 0 )
    {
      DxgMonitor::MonitorColorState::_SaveHDRParamDriverOverrides(v9, a3);
      DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v10);
      LODWORD(v8) = 0;
      goto LABEL_10;
    }
    v8 = -1073741637LL;
  }
  else
  {
    v8 = -1073741811LL;
  }
  WdLogSingleEntry1(2LL, v8);
LABEL_10:
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 24));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}
