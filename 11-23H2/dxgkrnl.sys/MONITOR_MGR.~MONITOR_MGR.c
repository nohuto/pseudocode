/*
 * XREFs of ??1MONITOR_MGR@@UEAA@XZ
 * Callers:
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@@Z
 *     ?_ReleaseMonitorPendingEvent@MONITOR_MGR@@SAXPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXPEAV1@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall MONITOR_MGR::~MONITOR_MGR(MONITOR_MGR *this)
{
  __int64 v2; // rcx
  _QWORD **v3; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rdx
  _QWORD **v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _KEVENT *v11; // rcx
  _QWORD v12[10]; // [rsp+20h] [rbp-68h] BYREF

  *(_QWORD *)this = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorAdapterInterface'};
  *((_QWORD *)this + 1) = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorEventSource'};
  memset(v12, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v12[1]);
  v12[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v12[3]) = 24;
  LOBYTE(v12[6]) = -1;
  v3 = (_QWORD **)((char *)this + 40);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v2) + 24) = this;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
LABEL_17:
      __fastfail(3u);
    }
    *v3 = v5;
    v6 = v4 - 19;
    v5[1] = v3;
    if ( !v4 )
    {
      v6 = 0LL;
    }
    if ( *((_DWORD *)v6 + 78) == 1 )
    {
      MONITOR_MGR::_DestroyPhysicalMonitor(this, v6, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v12);
    }
    else
    {
      v7 = (void *)v6[40];
      if ( v7 )
      {
        MONITOR_MGR::_DestroyPhysicalMonitor(this, v7, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v12);
        DXGMONITOR::_SetAttachedPhysicalMonitor((DXGMONITOR *)v6, 0LL);
      }
      MONITOR_MGR::_DestroySimulatedMonitor(this, v6);
    }
  }
  v8 = (_QWORD **)((char *)this + 56);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
    {
      break;
    }
    if ( (_QWORD **)v9[1] != v8 )
    {
      goto LABEL_17;
    }
    v10 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_17;
    }
    *v8 = v10;
    v10[1] = v8;
    WdLogSingleEntry2(2LL, v9[2], v9[3]);
    operator delete(v9);
  }
  v11 = (_KEVENT *)*((_QWORD *)this + 83);
  if ( v11 )
  {
    KeSetEvent(v11 + 1, 0, 0);
    MONITOR_MGR::_ReleaseMonitorPendingEvent(*((PVOID *)this + 83));
    *((_QWORD *)this + 83) = 0LL;
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 128));
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 80));
}
