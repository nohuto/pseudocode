/*
 * XREFs of DxgkCompleteTopologyTransition
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ToggleTopologyTransition@DXGGLOBAL@@QEAAEE@Z
 *     __security_check_cookie
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 DxgkCompleteTopologyTransition()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v4; // rcx
  struct DXGGLOBAL *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+28h] [rbp-31h]
  char v11; // [rsp+30h] [rbp-29h]
  _QWORD v12[3]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v13[10]; // [rsp+50h] [rbp-9h] BYREF

  memset(v13, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v13[1]);
  v9 = -1;
  v10 = 0LL;
  v13[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v13[3]) = 38;
  LOBYTE(v13[6]) = -1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2173;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v0, &EventProfilerEnter, v1, 2173);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v9, 2173);
  v2 = 0;
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::ToggleTopologyTransition(Global, 0) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = 8028LL;
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = 8032LL;
    v12[0] = 0LL;
    v12[1] = v13;
    v5 = DXGGLOBAL::GetGlobal();
    v2 = DXGGLOBAL::IterateAdaptersWithCallback(
           (__int64)v5,
           (__int64 (__fastcall *)(_QWORD *, __int64))CompleteTopologyTransitionCallback,
           (__int64)v12,
           4);
    if ( v2 >= 0 )
    {
      DxgkMiracastEnforceInactiveMonitorPolicy(v12);
    }
  }
  DxgkInvalidateMonitorConnections(1LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v9);
  }
  return (unsigned int)v2;
}
