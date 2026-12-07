/*
 * XREFs of ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     MonitorCreateMonitorManager
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

MONITOR_MGR *__fastcall MONITOR_MGR::MONITOR_MGR(MONITOR_MGR *this, struct ADAPTER_DISPLAY *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rax
  KIRQL v6; // al
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx

  *((_DWORD *)this + 18) = -1;
  *(_QWORD *)this = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorAdapterInterface'};
  *((_DWORD *)this + 4) = 16777217;
  *((_QWORD *)this + 1) = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorEventSource'};
  *((_WORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *((_QWORD *)this + 3) = a2;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 76) = 1;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 29) = -1;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 1;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = -1;
  *((_DWORD *)this + 42) = 1;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 83) = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = WdLogNewEntry5_WdTrace(this);
  *(_QWORD *)(v4 + 24) = this;
  *(_QWORD *)(v4 + 32) = *((_QWORD *)a2 + 2);
  v5 = operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 83) = v5;
  if ( v5 )
  {
    v5[4] = 1;
    *(_DWORD *)(*((_QWORD *)this + 83) + 20LL) = 0;
    KeInitializeEvent((PRKEVENT)(*((_QWORD *)this + 83) + 24LL), NotificationEvent, 1u);
    v6 = KeAcquireSpinLockRaiseToDpc(&MONITOR_MGR::_MonitorPendingEventTraceLock);
    v7 = (_QWORD *)qword_1C0141C10;
    v8 = (_QWORD *)*((_QWORD *)this + 83);
    if ( *(struct _LIST_ENTRY **)qword_1C0141C10 != &MONITOR_MGR::_MonitorPendingEventTraceHead )
    {
      __fastfail(3u);
    }
    v8[1] = qword_1C0141C10;
    *v8 = &MONITOR_MGR::_MonitorPendingEventTraceHead;
    *v7 = v8;
    qword_1C0141C10 = (__int64)v8;
    KeReleaseSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock, v6);
  }
  return this;
}
