/*
 * XREFs of ?AcquireNextModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@QEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VMonitorDescriptorState@DxgMonitor@@@@QEAA@PEAVMonitorDescriptorState@DxgMonitor@@_N@Z
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@PEAPEAVDXGMONITOR@@@Z
 *     ?_GetNextMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo(
        struct D3DKMDT_HMONITORSOURCEMODESET__ *const a1,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *const a2,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int MonitorFromHandle; // eax
  PERESOURCE v9; // rbx
  _ERESOURCE *v10; // rbx
  unsigned int NextMonitorModeEnumerator; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  char v17; // [rsp+30h] [rbp-10h]
  PERESOURCE Resource; // [rsp+50h] [rbp+10h] BYREF

  v15 = -1;
  v16 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v17 = 1;
    v15 = 7019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 7019);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v15, 7019);
  v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
  v7[3] = a2;
  v7[4] = a1;
  v7[5] = a3;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( a2 )
    {
      Resource = 0LL;
      MonitorFromHandle = MONITOR_MGR::_GetMonitorFromHandle(
                            (struct HDXGMONITOR__ *)a1,
                            (struct DXGMONITOR **)&Resource);
      if ( MonitorFromHandle == -1073741816 )
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        NextMonitorModeEnumerator = -1071774943;
      }
      else
      {
        if ( MonitorFromHandle < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v9 = Resource;
        if ( !Resource )
        {
          WdLogSingleEntry0(1LL);
        }
        RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>::RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>(
          &Resource,
          *(_ERESOURCE **)&v9[2].ActiveCount,
          1);
        v10 = Resource;
        NextMonitorModeEnumerator = DxgMonitor::MonitorModes::_GetNextMonitorModeEnumerator(
                                      (DxgMonitor::MonitorModes *)Resource,
                                      a2,
                                      a3);
        if ( !NextMonitorModeEnumerator && !*a3 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( v10 )
        {
          ExReleaseResourceLite(v10);
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      NextMonitorModeEnumerator = -1071774942;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)a1);
    NextMonitorModeEnumerator = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
  if ( v17 )
  {
    LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v15);
    }
  }
  return NextMonitorModeEnumerator;
}
