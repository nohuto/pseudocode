/*
 * XREFs of MonitorSetScaleFactorOverride
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 */

__int64 __fastcall MonitorSetScaleFactorOverride(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  v6 = WdLogNewEntry5_WdTrace(a1);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return -1073741811LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(&v10, a1, v4, 1);
  v7 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 468) = a3;
    v8 = 0;
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
  }
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 24));
    KeLeaveCriticalRegion();
  }
  return v8;
}
