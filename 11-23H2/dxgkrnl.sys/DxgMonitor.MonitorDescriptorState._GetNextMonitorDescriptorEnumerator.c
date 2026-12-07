/*
 * XREFs of ?_GetNextMonitorDescriptorEnumerator@MonitorDescriptorState@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_DESCRIPTOR@@PEAPEBU3@@Z
 * Callers:
 *     ?AcquireNextDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@QEBU_D3DKMDT_MONITOR_DESCRIPTOR@@PEAPEBU3@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::_GetNextMonitorDescriptorEnumerator(
        DxgMonitor::MonitorDescriptorState *this,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR *const a2,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR **a3)
{
  const struct _D3DKMDT_MONITOR_DESCRIPTOR **v6; // rbx
  const struct _D3DKMDT_MONITOR_DESCRIPTOR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r15
  D3DKMDT_MONITOR_DESCRIPTOR_ID v11; // ebp
  char *v13; // rax
  const struct _D3DKMDT_MONITOR_DESCRIPTOR *v14; // rcx
  const struct _D3DKMDT_MONITOR_DESCRIPTOR ***v15; // rax
  const struct _D3DKMDT_MONITOR_DESCRIPTOR ***v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+30h] [rbp-28h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR **)((char *)this + 168);
  if ( !a2 || (v7 = *v6, *v6 == (const struct _D3DKMDT_MONITOR_DESCRIPTOR *)v6) )
  {
LABEL_22:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    return 3223192368LL;
  }
  else
  {
    while ( v7 != &a2[1] )
    {
      if ( v6 == (const struct _D3DKMDT_MONITOR_DESCRIPTOR **)v7 )
      {
        goto LABEL_22;
      }
      v7 = *(const struct _D3DKMDT_MONITOR_DESCRIPTOR **)&v7->Id;
    }
    v8 = *((_QWORD *)this + 16);
    if ( !v8
      || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8), (v10 = v9) == 0)
      || (v11 = a2->Id + 1, (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) <= v11)
      || (v17 = 0LL,
          v18 = 0LL,
          !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, v11, &v17)) )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = this;
      *a3 = 0LL;
      return 0LL;
    }
    v13 = (char *)operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v14 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR *)v13;
    if ( v13 )
    {
      *(_DWORD *)v13 = a2->Id + 1;
      *((_DWORD *)v13 + 1) = DWORD1(v17);
      *((_QWORD *)v13 + 1) = *((_QWORD *)&v17 + 1);
      *((_QWORD *)v13 + 2) = v18;
      *((_DWORD *)v13 + 6) = DWORD2(v18);
      v15 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR ***)(v13 + 32);
      v16 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR ***)*((_QWORD *)this + 22);
      if ( *v16 != v6 )
      {
        __fastfail(3u);
      }
      *v15 = v6;
      v14[1].DataSize = (SIZE_T)v16;
      *v16 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR **)v15;
      *((_QWORD *)this + 22) = v15;
      *a3 = v14;
      return 0LL;
    }
    WdLogSingleEntry0(2LL);
    return 3221225495LL;
  }
}
