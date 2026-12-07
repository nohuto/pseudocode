/*
 * XREFs of ?_GetFirstMonitorDescriptorEnumerator@MonitorDescriptorState@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callers:
 *     ?AcquireFirstDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::_GetFirstMonitorDescriptorEnumerator(
        DxgMonitor::MonitorDescriptorState *this,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR **a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  char *v8; // rax
  const struct _D3DKMDT_MONITOR_DESCRIPTOR *v9; // rdx
  char *v10; // rdi
  char *v11; // rax
  char **v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-18h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = *((_QWORD *)this + 20);
  if ( !v4 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    goto LABEL_14;
  }
  v5 = *((_QWORD *)this + 20);
  v14 = 0LL;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, &v14) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = this;
LABEL_14:
    *a2 = 0LL;
    return 0LL;
  }
  v8 = (char *)operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR *)v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    return 3221225495LL;
  }
  v10 = (char *)this + 168;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  *((_OWORD *)v8 + 2) = 0LL;
  *(_OWORD *)v8 = v14;
  *((_QWORD *)v8 + 2) = v15;
  *((_DWORD *)v8 + 6) = DWORD2(v15);
  v11 = v8 + 32;
  v12 = (char **)*((_QWORD *)v10 + 1);
  if ( *v12 != v10 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v11 = v10;
  v9[1].DataSize = (SIZE_T)v12;
  *v12 = v11;
  *((_QWORD *)v10 + 1) = v11;
  *a2 = v9;
  return 0LL;
}
