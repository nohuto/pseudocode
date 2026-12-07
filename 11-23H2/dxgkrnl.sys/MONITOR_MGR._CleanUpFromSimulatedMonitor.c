/*
 * XREFs of ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 */

void __fastcall MONITOR_MGR::_CleanUpFromSimulatedMonitor(MONITOR_MGR *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  int v4; // edi
  MONITOR_MGR *v5; // rax
  __int64 v6; // rbx
  int v7; // ecx
  MONITOR_MGR *v8; // rax
  DXGFASTMUTEX *v9; // [rsp+70h] [rbp+8h] BYREF
  DXGFASTMUTEX *v10; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v9, (MONITOR_MGR *)((char *)this + 80));
  v5 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v5 == (MONITOR_MGR *)((char *)this + 40) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (__int64)v5 - 152;
    if ( !v5 )
    {
      v6 = 0LL;
    }
  }
  MUTEX_LOCK::~MUTEX_LOCK(&v9);
  if ( !v6 )
  {
    goto LABEL_13;
  }
  do
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v9, v6, 0);
    v7 = v4 + 1;
    if ( *(_DWORD *)(v6 + 316) != 5 )
    {
      v7 = v4;
    }
    v4 = v7;
    if ( v9 )
    {
      ExReleaseResourceLite((PERESOURCE)((char *)v9 + 24));
      KeLeaveCriticalRegion();
    }
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v10, (MONITOR_MGR *)((char *)this + 80));
    v8 = *(MONITOR_MGR **)(v6 + 152);
    if ( v8 == (MONITOR_MGR *)((char *)this + 40) )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (__int64)v8 - 152;
      if ( !v8 )
      {
        v6 = 0LL;
      }
    }
    MUTEX_LOCK::~MUTEX_LOCK(&v10);
  }
  while ( v6 );
  if ( !v4 )
  {
LABEL_13:
    MONITOR_MGR::_EnableDisableMonitor((__int64)this, 0xFFFFFFFF, 1, 8, 0LL, (__int64)a2, 0LL);
  }
}
