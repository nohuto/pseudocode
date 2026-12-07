/*
 * XREFs of ?_GetNextMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 * Callers:
 *     ?AcquireNextModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@QEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 * Callees:
 *     ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetNextMonitorModeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *const a2,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a3)
{
  const struct _D3DKMDT_MONITOR_SOURCE_MODE **v6; // rcx
  const struct _D3DKMDT_MONITOR_SOURCE_MODE *v7; // rax
  __int64 v8; // rdx
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD **v12; // rax
  const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *v13; // rdx
  __int64 result; // rax
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v15; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = (const struct _D3DKMDT_MONITOR_SOURCE_MODE **)((char *)this + 152);
  if ( !a2 )
  {
    goto LABEL_24;
  }
  v7 = *v6;
  if ( *v6 == (const struct _D3DKMDT_MONITOR_SOURCE_MODE *)v6 )
  {
    goto LABEL_24;
  }
  while ( v7 != &a2[1] )
  {
    if ( v6 == (const struct _D3DKMDT_MONITOR_SOURCE_MODE **)v7 )
    {
      goto LABEL_24;
    }
    v7 = *(const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v7->Id;
  }
  v8 = *(_QWORD *)&a2[1].VideoSignalInfo.TotalSize.cy;
  v9 = (_QWORD **)((char *)this + 128);
  if ( !v8 || (v10 = *v9, *v9 == v9) )
  {
LABEL_24:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    return 3223192368LL;
  }
  else
  {
    v11 = (_QWORD *)(v8 + 96);
    while ( v10 != v11 )
    {
      if ( v9 == v10 )
      {
        goto LABEL_24;
      }
      v10 = (_QWORD *)*v10;
    }
    v12 = (_QWORD **)*v11;
    if ( (_QWORD **)*v11 == v9 )
    {
      goto LABEL_21;
    }
    v13 = (const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *)(v12 - 12);
    if ( !v12 )
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
LABEL_21:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = this;
      return 1075708748LL;
    }
    else
    {
      v15 = 0LL;
      result = DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(this, v13, &v15);
      if ( (int)result >= 0 )
      {
        *a3 = v15;
      }
    }
  }
  return result;
}
