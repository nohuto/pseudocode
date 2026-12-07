/*
 * XREFs of ?ReleaseDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@QEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VMonitorDescriptorState@DxgMonitor@@@@QEAA@PEAVMonitorDescriptorState@DxgMonitor@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@PEAPEAVDXGMONITOR@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL::ReleaseDescriptorInfo(
        struct D3DKMDT_HMONITORDESCRIPTORSET__ *const a1,
        struct _D3DKMDT_MONITOR_DESCRIPTOR *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  int MonitorFromHandle; // eax
  PERESOURCE v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v12; // edi
  _ERESOURCE *v13; // rbx
  _ERESOURCE *Flink; // rcx
  const struct _D3DKMDT_MONITOR_DESCRIPTOR *v15; // rax
  const struct _D3DKMDT_MONITOR_DESCRIPTOR *v16; // rdx
  const struct _D3DKMDT_MONITOR_DESCRIPTOR **DataSize; // rcx
  int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  char v20; // [rsp+30h] [rbp-10h]
  PERESOURCE Resource; // [rsp+50h] [rbp+10h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7030;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 7030);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 7030);
  v6 = WdLogNewEntry5_WdTrace(v5);
  *(_QWORD *)(v6 + 24) = a1;
  *(_QWORD *)(v6 + 32) = a2;
  if ( a2 )
  {
    Resource = 0LL;
    MonitorFromHandle = MONITOR_MGR::_GetMonitorFromHandle((struct HDXGMONITOR__ *)a1, (struct DXGMONITOR **)&Resource);
    if ( MonitorFromHandle == -1073741816 )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      v12 = -1071774934;
    }
    else
    {
      if ( MonitorFromHandle < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      v8 = Resource;
      if ( !Resource )
      {
        WdLogSingleEntry0(1LL);
      }
      RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>::RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>(
        &Resource,
        (_ERESOURCE *)v8[2].SystemResourcesList.Blink,
        1);
      v13 = Resource;
      Flink = *(_ERESOURCE **)&Resource[1].ActiveEntries;
      if ( Flink == (_ERESOURCE *)&Resource[1].ActiveEntries )
      {
LABEL_28:
        WdLogSingleEntry2(2LL, (__int64)a2, (__int64)Resource);
        v12 = -1071774928;
      }
      else
      {
        v15 = a2 + 1;
        while ( Flink != (_ERESOURCE *)v15 )
        {
          if ( &Resource[1].ActiveEntries == (ULONG *)Flink )
          {
            goto LABEL_28;
          }
          Flink = (_ERESOURCE *)Flink->SystemResourcesList.Flink;
        }
        v16 = *(const struct _D3DKMDT_MONITOR_DESCRIPTOR **)&v15->Id;
        if ( *(const struct _D3DKMDT_MONITOR_DESCRIPTOR **)(*(_QWORD *)&v15->Id + 8LL) != v15
          || (DataSize = (const struct _D3DKMDT_MONITOR_DESCRIPTOR **)a2[1].DataSize, *DataSize != v15) )
        {
          __fastfail(3u);
        }
        *DataSize = v16;
        v16->DataSize = (SIZE_T)DataSize;
        operator delete(a2);
        v12 = 0;
      }
      if ( v13 )
      {
        ExReleaseResourceLite(v13);
        KeLeaveCriticalRegion();
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    v12 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 )
  {
    LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v18);
    }
  }
  return v12;
}
