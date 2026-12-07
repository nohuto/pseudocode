/*
 * XREFs of ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callers:
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_ChangePowerStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 */

__int64 __fastcall MONITOR_MGR::_EnableDisableMonitorInternal(
        _QWORD *a1,
        unsigned int a2,
        char a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v7; // rsi
  _QWORD *v10; // r14
  char v11; // r13
  _QWORD *v12; // r12
  _QWORD *v13; // rax
  __int64 v14; // rbx
  struct DXGFASTMUTEX *v15; // r14
  _QWORD *v16; // rax
  __int64 v18; // rax
  DXGMONITOR *v19; // rcx
  DXGFASTMUTEX *v20; // [rsp+30h] [rbp-48h] BYREF
  struct DXGFASTMUTEX *v21; // [rsp+38h] [rbp-40h] BYREF
  DXGFASTMUTEX *v22[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a2;
  v10 = a1;
  v11 = 0;
  if ( (unsigned int)(a4 - 1) > 1 && a4 != 8 )
  {
    WdLogSingleEntry0(1LL);
  }
  v21 = (struct DXGFASTMUTEX *)(v10 + 10);
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v20, (struct DXGFASTMUTEX *)(v10 + 10));
  v12 = v10 + 5;
  v13 = (_QWORD *)v10[5];
  if ( v13 == v10 + 5 )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = (__int64)(v13 - 19);
    if ( !v13 )
    {
      v14 = 0LL;
    }
  }
  MUTEX_LOCK::~MUTEX_LOCK(&v20);
  if ( v14 )
  {
    v15 = v21;
    do
    {
      if ( (_DWORD)v7 == -1 || *(_DWORD *)(v14 + 180) == (_DWORD)v7 )
      {
        v11 = 1;
        RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v21, v14, 1);
        if ( *(_BYTE *)(*(_QWORD *)(v14 + 264) + 8LL) && a7 )
        {
          *a7 = 1;
        }
        if ( a4 == 1 )
        {
          DXGMONITOR::_ChangeLIDStatus((DXGMONITOR *)v14, a3 != 0);
        }
        else if ( a4 != 8 || *(_DWORD *)(*(_QWORD *)(v14 + 240) + 16LL) != 1 || a3 )
        {
          DXGMONITOR::_ChangePowerStatus((DXGMONITOR *)v14, a3 != 0);
        }
        if ( v21 )
        {
          ExReleaseResourceLite((PERESOURCE)((char *)v21 + 24));
          KeLeaveCriticalRegion();
        }
        if ( *(_DWORD *)(v14 + 312) != 1 )
        {
          v18 = *(_QWORD *)(v14 + 320);
          if ( v18 )
          {
            if ( *(_DWORD *)(v18 + 312) != 1 )
            {
              WdLogSingleEntry0(1LL);
            }
            RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v20, *(_QWORD *)(v14 + 320), 1);
            v19 = *(DXGMONITOR **)(v14 + 320);
            if ( a4 == 1 )
            {
              DXGMONITOR::_ChangeLIDStatus(v19, a3 != 0);
            }
            else
            {
              DXGMONITOR::_ChangePowerStatus(v19, a3 != 0);
            }
            if ( v20 )
            {
              ExReleaseResourceLite((PERESOURCE)((char *)v20 + 24));
              KeLeaveCriticalRegion();
            }
          }
        }
      }
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v22, v15);
      v16 = *(_QWORD **)(v14 + 152);
      if ( v16 == v12 )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = (__int64)(v16 - 19);
        if ( !v16 )
        {
          v14 = 0LL;
        }
      }
      MUTEX_LOCK::~MUTEX_LOCK(v22);
    }
    while ( v14 );
    v10 = a1;
    if ( v11 )
    {
      goto LABEL_19;
    }
  }
  if ( (_DWORD)v7 == -1 || a4 == 2 || a4 == 8 )
  {
LABEL_19:
    MONITOR_MGR::_IssueMonitorEvent(v10 + 1, v7, a4, a5, 0, a6);
    MONITOR_MGR::_LogMonitorPresentEvent((__int64)v10, (a3 != 0) + 9, v7, 0, 0LL);
  }
  else
  {
    WdLogSingleEntry2(2LL, v7, (__int64)v10);
  }
  return 0LL;
}
