/*
 * XREFs of ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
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

__int64 __fastcall DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorDescriptorSet(
        __int64 a1,
        unsigned int a2,
        struct D3DKMDT_HMONITORDESCRIPTORSET__ **a3,
        const struct _DXGK_MONITORDESCRIPTORSET_INTERFACE **a4)
{
  __int64 v6; // r12
  __int64 v8; // rcx
  _QWORD *v9; // rax
  DXGADAPTER *DxgAdapter; // rax
  __int64 v11; // rdi
  int MonitorHandle; // eax
  unsigned int v13; // ebx
  struct D3DKMDT_HMONITORDESCRIPTORSET__ *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  char v20; // [rsp+40h] [rbp-10h]
  struct D3DKMDT_HMONITORDESCRIPTORSET__ *v21; // [rsp+80h] [rbp+30h] BYREF

  v18 = -1;
  v19 = 0LL;
  v6 = a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7055;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7055);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 7055);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = a1;
  v9[4] = v6;
  v9[5] = a3;
  v9[6] = a4;
  if ( !a3 )
  {
    WdLogSingleEntry2(2LL, 0LL, a1);
LABEL_20:
    v13 = -1073741811;
    goto LABEL_14;
  }
  *a3 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, 0LL, v6);
    goto LABEL_20;
  }
  *a4 = 0LL;
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v11 = (__int64)DxgAdapter;
  if ( !DxgAdapter )
  {
    goto LABEL_21;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(_QWORD *)(v11 + 2920) )
  {
    v21 = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(v11, v6, 1, DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorDescriptorSet, &v21);
    v13 = MonitorHandle;
    if ( MonitorHandle == -1073741275 )
    {
      WdLogSingleEntry1(3LL, v6);
      v13 = -1071774920;
    }
    else if ( MonitorHandle < 0 )
    {
      WdLogSingleEntry2(2LL, v6, MonitorHandle);
    }
    else
    {
      v14 = v21;
      if ( !v21 )
      {
        WdLogSingleEntry0(1LL);
      }
      *a3 = v14;
      *a4 = &DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL::DxgMonitorDescriptorSetInterfaceV1;
      MonitorReleaseMonitorHandle(v11, (__int64)v14, DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorDescriptorSet);
      v13 = 0;
    }
  }
  else
  {
LABEL_21:
    WdLogSingleEntry1(2LL, a1);
    v13 = -1071775742;
  }
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
    }
  }
  return v13;
}
