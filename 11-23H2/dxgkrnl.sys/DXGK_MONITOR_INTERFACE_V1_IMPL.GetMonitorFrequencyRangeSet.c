/*
 * XREFs of ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DpiGetDxgAdapter
 *     McTemplateK0q_EtwWriteTransfer
 *     MonitorGetMonitorHandle
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorFrequencyRangeSet(
        __int64 a1,
        unsigned int a2,
        struct D3DKMDT_HMONITORFREQUENCYRANGESET__ **a3,
        const struct _DXGK_MONITORFREQUENCYRANGESET_INTERFACE **a4)
{
  __int64 v6; // r12
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  DXGADAPTER *DxgAdapter; // rax
  __int64 v12; // rdi
  int MonitorHandle; // eax
  struct D3DKMDT_HMONITORFREQUENCYRANGESET__ *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  char v20; // [rsp+40h] [rbp-10h]
  struct D3DKMDT_HMONITORFREQUENCYRANGESET__ *v21; // [rsp+80h] [rbp+30h] BYREF

  v18 = -1;
  v19 = 0LL;
  v6 = a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7054);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 7054);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = a1;
  v9[4] = v6;
  v9[5] = a3;
  v9[6] = a4;
  if ( !a3 )
  {
    WdLogSingleEntry2(2LL, 0LL, a1);
LABEL_9:
    v10 = -1073741811;
    goto LABEL_22;
  }
  *a3 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, 0LL, v6);
    goto LABEL_9;
  }
  *a4 = 0LL;
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v12 = (__int64)DxgAdapter;
  if ( !DxgAdapter )
  {
    goto LABEL_14;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(_QWORD *)(v12 + 2920) )
  {
    v21 = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(
                      v12,
                      v6,
                      1,
                      DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorFrequencyRangeSet,
                      &v21);
    v10 = MonitorHandle;
    if ( MonitorHandle == -1073741275 )
    {
      WdLogSingleEntry1(3LL, v6);
      v10 = -1071774920;
    }
    else if ( MonitorHandle >= 0 )
    {
      v14 = v21;
      if ( !v21 )
      {
        WdLogSingleEntry0(1LL);
      }
      *a3 = v14;
      *a4 = &DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL::DxgMonitorFrequencyRangeSetInterfaceV1;
      MonitorReleaseMonitorHandle(v12, (__int64)v14, DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorFrequencyRangeSet);
      v10 = 0;
    }
    else
    {
      WdLogSingleEntry2(2LL, v6, MonitorHandle);
    }
  }
  else
  {
LABEL_14:
    WdLogSingleEntry1(2LL, a1);
    v10 = -1071775742;
  }
LABEL_22:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
    }
  }
  return v10;
}
