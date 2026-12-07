/*
 * XREFs of MonitorCreateMonitorManager
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 */

__int64 __fastcall MonitorCreateMonitorManager(struct ADAPTER_DISPLAY *a1, MONITOR_MGR **a2)
{
  MONITOR_MGR *v4; // rax
  MONITOR_MGR *v5; // rax
  MONITOR_MGR *v6; // rsi
  __int64 result; // rax
  unsigned int v8; // edi

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
  if ( !a1 || !a2 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, (__int64)a2);
    return 3221225485LL;
  }
  *a2 = 0LL;
  v4 = (MONITOR_MGR *)operator new[](0x2A0uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( !v4 || (v5 = MONITOR_MGR::MONITOR_MGR(v4, a1), (v6 = v5) == 0LL) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)a1 + 2));
    return 3221225485LL;
  }
  result = MONITOR_MGR::_InitializeMonitorManager(v5);
  v8 = result;
  if ( (int)result < 0 )
  {
    MONITOR_MGR::`vector deleting destructor'(v6, 1);
    return v8;
  }
  else
  {
    *a2 = v6;
  }
  return result;
}
