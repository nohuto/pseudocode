/*
 * XREFs of ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VMonitorDescriptorState@DxgMonitor@@@@QEAA@PEAVMonitorDescriptorState@DxgMonitor@@_N@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_ReleaseAdditionalTiming@MonitorModes@DxgMonitor@@QEAAJPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DpiGetDxgAdapter
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::ReleaseAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        const struct _DXGK_TARGETMODE_DETAIL_TIMING *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r14
  DXGADAPTER *DxgAdapter; // rax
  __int64 v10; // rdi
  unsigned int v11; // edi
  __int64 v12; // rax
  MONITOR_MGR *v13; // rbx
  int MonitorInstance; // esi
  PERESOURCE v15; // rbx
  _ERESOURCE *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  char v22; // [rsp+30h] [rbp-10h]
  PERESOURCE Resource; // [rsp+70h] [rbp+30h] BYREF

  v20 = -1;
  v21 = 0LL;
  v5 = a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 7060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7060);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 7060);
  v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
  v8 = v5;
  v7[3] = a3;
  v7[4] = a1;
  v7[5] = v5;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
LABEL_14:
    v11 = -1073741811;
    goto LABEL_23;
  }
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v10 = (__int64)DxgAdapter;
  if ( DxgAdapter )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) || (v12 = *(_QWORD *)(v10 + 2920)) == 0 )
    {
      WdLogSingleEntry1(2LL, a1);
      goto LABEL_14;
    }
    v13 = *(MONITOR_MGR **)(v12 + 112);
    if ( !v13 )
    {
      WdLogSingleEntry1(2LL, v10);
      goto LABEL_14;
    }
    Resource = 0LL;
    v11 = -1073741275;
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v13, v5, 0, (struct DXGMONITOR **)&Resource);
    if ( MonitorInstance == -1073741275 )
    {
      WdLogSingleEntry2(7LL, v8, (__int64)v13);
    }
    else if ( MonitorInstance >= 0 )
    {
      v15 = Resource;
      if ( !Resource )
      {
        WdLogSingleEntry0(1LL);
      }
      RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>::RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>(
        &Resource,
        *(_ERESOURCE **)&v15[2].ActiveCount,
        1);
      v16 = Resource;
      v11 = DxgMonitor::MonitorModes::_ReleaseAdditionalTiming((DxgMonitor::MonitorModes *)Resource, a3);
      if ( v16 )
      {
        ExReleaseResourceLite(v16);
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, v8, (__int64)v13);
      v11 = MonitorInstance;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    v11 = -1071775742;
  }
LABEL_23:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 )
  {
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
    }
  }
  return v11;
}
