/*
 * XREFs of MonitorDRTTest
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ?_DRTGetTargetInformation@MONITOR_MGR@@QEAAJPEAU_D3DKMT_DRT_MONITOR@@@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     MonitorCreateSimulatedMonitor
 *     MonitorDestroySimulatedMonitor
 */

__int64 __fastcall MonitorDRTTest(
        DXGADAPTER *this,
        struct _D3DKMT_DRT_MONITOR *a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  unsigned int v6; // eax
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  unsigned int SimulatedMonitor; // eax
  __int64 v14; // r9
  MONITOR_MGR *v15; // rcx
  int v16; // [rsp+20h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-18h]

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( !this || !a2 )
  {
    return 3221225485LL;
  }
  v6 = *((_DWORD *)a2 + 1);
  if ( v6 < 0x20 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, v6);
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = *((_QWORD *)this + 365);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225659LL;
  }
  v11 = *((unsigned int *)a2 + 3);
  switch ( (_DWORD)v11 )
  {
    case 0:
      v15 = *(MONITOR_MGR **)(v10 + 112);
      if ( !v15 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        return 3221225485LL;
      }
      return (unsigned int)MONITOR_MGR::_DRTGetTargetInformation(v15, a2, v8, v9);
    case 1:
      if ( (int)DmmEnableModeResetOnMonitorEvent((PERESOURCE *)this, 0) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      SimulatedMonitor = MonitorCreateSimulatedMonitor(
                           (PERESOURCE *)this,
                           *((_DWORD *)a2 + 4),
                           *((_DWORD *)a2 + 5),
                           v14,
                           v16,
                           0,
                           v17,
                           a3);
      goto LABEL_20;
    case 2:
      if ( (int)DmmEnableModeResetOnMonitorEvent((PERESOURCE *)this, 0) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      SimulatedMonitor = MonitorDestroySimulatedMonitor((PERESOURCE *)this, *((_DWORD *)a2 + 4), a3);
LABEL_20:
      v12 = SimulatedMonitor;
      DmmEnableModeResetOnMonitorEvent((PERESOURCE *)this, 1);
      return v12;
  }
  WdLogSingleEntry2(3LL, v11, (__int64)a2);
  return (unsigned int)-1073741811;
}
