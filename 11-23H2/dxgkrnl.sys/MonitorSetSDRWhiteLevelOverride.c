/*
 * XREFs of MonitorSetSDRWhiteLevelOverride
 * Callers:
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJK@Z
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall MonitorSetSDRWhiteLevelOverride(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  DXGMONITOR *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  DXGMONITOR *v12; // [rsp+30h] [rbp+8h] BYREF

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
    if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(*((DxgMonitor::MonitorColorState **)v12 + 28))
      || (*((_BYTE *)v7 + 177) & 0x40) != 0 && !DXGMONITOR::HasDescriptor((DxgMonitor::MonitorDescriptorState **)v7) )
    {
      v9 = DxgMonitor::MonitorColorState::SetSDRWhiteLevel(
             *((DxgMonitor::MonitorColorState **)v7 + 28),
             1000 * a3 / 0x50u);
      v8 = v9;
      if ( v9 >= 0 )
      {
        TriggerSDRWhiteLevelChangedWnf(v10);
        LODWORD(v8) = 0;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = -1073741637LL;
    }
  }
  else
  {
    v8 = -1073741811LL;
  }
  WdLogSingleEntry1(2LL, v8);
LABEL_12:
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)((char *)v7 + 24));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}
