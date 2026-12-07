/*
 * XREFs of ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callers:
 *     ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorEnableDisableMonitor
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 */

__int64 __fastcall MONITOR_MGR::_EnableDisableMonitor(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _BYTE *v7; // r13
  unsigned int v8; // edi
  int v10; // r14d
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  char v15; // al
  char v16; // dl
  unsigned __int8 v17; // r15
  char v18; // al
  __int64 v20; // rax
  DXGMONITOR *v21; // rbx
  DXGFASTMUTEX **i; // rcx
  __int64 v23; // rax
  SIZE_T v24; // rax
  unsigned int v25; // r14d
  unsigned int *v26; // rbx
  __int64 v27; // r8
  __int64 j; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int *v31; // r15
  __int64 v32; // r12
  __int64 v33; // r14
  int v34; // eax
  char *v35; // [rsp+40h] [rbp-30h] BYREF
  DXGFASTMUTEX *v36; // [rsp+48h] [rbp-28h] BYREF
  _OWORD v37[2]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a7;
  v8 = 0;
  v10 = a4;
  if ( a7 )
  {
    *a7 = 0;
  }
  if ( a4 != 8 && (unsigned int)(a4 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v12 = *(_BYTE *)(a1 + 17) & 1;
  v13 = 2 * (*(_BYTE *)(a1 + 18) & 1);
  DWORD1(v37[0]) = a4;
  *((_QWORD *)&v37[0] + 1) = a5;
  v14 = a3 & 1 | (2 * (*(_BYTE *)(a1 + 16) & 1 | (2 * (v12 | v13))));
  v37[1] = 0LL;
  if ( a2 != -1 )
  {
    return MONITOR_MGR::_EnableDisableMonitorInternal((_QWORD *)a1, a2, a3, a4, a5, a6, a7);
  }
  if ( a4 != 8 && a4 != 2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( a5 >= 2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( v10 == 8 )
  {
    *(_BYTE *)(a1 + 17) = a3 == 0;
    v15 = *(_BYTE *)(a1 + 18);
  }
  else
  {
    v15 = a3 == 0;
    *(_BYTE *)(a1 + 18) = a3 == 0;
  }
  v16 = *(_BYTE *)(a1 + 17);
  if ( v16 || (v17 = 1, v15) )
  {
    v17 = 0;
  }
  LODWORD(v37[0]) = v14 & 0xFFFFFF8F | (16 * (v17 | (2 * (v16 & 1 | (2 * (v15 & 1))))));
  MONITOR_MGR::_LogMonitorPresentEvent(a1, 14, 0xFFFFFFFF, 0, v37);
  v18 = 0;
  if ( *(_BYTE *)(a1 + 18) && *(_BYTE *)(a1 + 17) )
  {
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v35, (struct DXGFASTMUTEX *)(a1 + 80));
    v20 = *(_QWORD *)(a1 + 40);
    if ( v20 == a1 + 40 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = (DXGMONITOR *)(v20 - 152);
      if ( !v20 )
      {
        v21 = 0LL;
      }
    }
    for ( i = (DXGFASTMUTEX **)&v35; ; i = &v36 )
    {
      MUTEX_LOCK::~MUTEX_LOCK(i);
      if ( !v21 )
      {
        v18 = 0;
        goto LABEL_49;
      }
      RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v35, (__int64)v21, 0);
      if ( *(_DWORD *)(*((_QWORD *)v21 + 30) + 16LL) )
      {
        if ( !DXGMONITOR::_IsMonitorDisabled(v21) )
        {
          break;
        }
      }
      if ( v35 )
      {
        ExReleaseResourceLite((PERESOURCE)(v35 + 24));
        KeLeaveCriticalRegion();
      }
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v36, (struct DXGFASTMUTEX *)(a1 + 80));
      v23 = *((_QWORD *)v21 + 19);
      if ( v23 == a1 + 40 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = (DXGMONITOR *)(v23 - 152);
        if ( !v23 )
        {
          v21 = 0LL;
        }
      }
    }
    v18 = 1;
    if ( v35 )
    {
      ExReleaseResourceLite((PERESOURCE)(v35 + 24));
      KeLeaveCriticalRegion();
      v18 = 1;
    }
LABEL_49:
    v7 = a7;
  }
  if ( v17 != *(_BYTE *)(a1 + 16) || v18 )
  {
    if ( v10 != 8 )
    {
      v10 = 2;
    }
    v8 = MONITOR_MGR::_EnableDisableMonitorInternal((_QWORD *)a1, 0xFFFFFFFF, v17, v10, v17 ^ 1LL, a6, v7);
    *(_BYTE *)(a1 + 16) = v17;
    return v8;
  }
  if ( !a3 || v17 || !*(_BYTE *)(a1 + 17) )
  {
    return v8;
  }
  v24 = 4LL * *(unsigned int *)(a1 + 32);
  v25 = 0;
  if ( !is_mul_ok(*(unsigned int *)(a1 + 32), 4uLL) )
  {
    v24 = -1LL;
  }
  v35 = (char *)operator new[](v24, 0x4D677844u, POOL_FLAG_PAGED);
  v26 = (unsigned int *)v35;
  if ( v35 )
  {
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v36, (struct DXGFASTMUTEX *)(a1 + 80));
    v27 = a1 + 40;
    for ( j = *(_QWORD *)(a1 + 40); j != v27; j = *(_QWORD *)(v29 + 152) )
    {
      v29 = j - 152;
      if ( !j )
      {
        v29 = 0LL;
      }
      if ( !v29 )
      {
        break;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v29 + 240) + 16LL) && DXGMONITOR::_IsMonitorDisabled((DXGMONITOR *)v29) )
      {
        v30 = v25++;
        v26[v30] = *(_DWORD *)(v29 + 180);
      }
    }
    MUTEX_LOCK::~MUTEX_LOCK(&v36);
    if ( v25 )
    {
      v31 = v26;
      v32 = v25;
      do
      {
        v33 = *v31;
        if ( (_DWORD)v33 == -1 )
        {
          WdLogSingleEntry0(1LL);
        }
        v34 = MONITOR_MGR::_EnableDisableMonitorInternal((_QWORD *)a1, v33, 1, 2, 0LL, a6, a7);
        if ( v34 < 0 )
        {
          WdLogSingleEntry3(2LL, v33, a1, v34);
        }
        ++v31;
        --v32;
      }
      while ( v32 );
      v26 = (unsigned int *)v35;
    }
    operator delete(v26);
    return v8;
  }
  WdLogSingleEntry0(2LL);
  return 3221225495LL;
}
