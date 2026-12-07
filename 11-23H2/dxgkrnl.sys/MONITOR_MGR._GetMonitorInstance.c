/*
 * XREFs of ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 * Callers:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAPEAVDXGMONITOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?_QuerySkippedRemovalState@MONITOR_MGR@@QEAAJIPEAE@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAXI_N@Z
 *     ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 *     MonitorCreatePhysicalMonitor
 *     MonitorGetMonitorHandle
 *     MonitorGetMonitorOrientationsFromTarget
 *     MonitorIsMonitorConnected
 *     MonitorNotifyDeviceNodeReady
 *     MonitorNotifyDXGIGammaRampChange
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall MONITOR_MGR::_GetMonitorInstance(
        MONITOR_MGR *this,
        unsigned int a2,
        char a3,
        struct DXGMONITOR **a4)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  MONITOR_MGR *v10; // rcx
  char *v11; // rax
  __int64 v12; // rax
  unsigned int v13; // edi
  int v16; // r9d

  v7 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v7 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a4 = 0LL;
  if ( this == (MONITOR_MGR *)-80LL )
  {
    WdLogSingleEntry0(1LL);
  }
  KeEnterCriticalRegion();
  if ( *((struct _KTHREAD **)this + 13) == KeGetCurrentThread() )
  {
    if ( *((int *)this + 28) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*((_DWORD *)this + 28);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0) )
    {
      if ( bTracingEnabled )
      {
        v16 = *((_DWORD *)this + 29);
        if ( v16 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventBlockThread, v9, v16);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)this + 12);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
    }
    if ( *((_QWORD *)this + 13) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((_DWORD *)this + 28) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)this + 13) = KeGetCurrentThread();
    *((_DWORD *)this + 28) = 1;
  }
  v10 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v10 == (MONITOR_MGR *)((char *)this + 40) )
  {
    goto LABEL_20;
  }
  v11 = (char *)v10 - 152;
  if ( !v10 )
  {
    v11 = 0LL;
  }
  if ( !v11 )
  {
    goto LABEL_20;
  }
  while ( *((_DWORD *)v11 + 45) != (_DWORD)v7 )
  {
    v10 = (MONITOR_MGR *)*((_QWORD *)v11 + 19);
    if ( v10 != (MONITOR_MGR *)((char *)this + 40) )
    {
      v11 = (char *)v10 - 152;
      if ( !v10 )
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        continue;
      }
    }
    goto LABEL_20;
  }
  if ( a3 && *((_DWORD *)v11 + 78) != 1 )
  {
    v11 = (char *)*((_QWORD *)v11 + 40);
  }
  if ( v11 )
  {
    *a4 = (struct DXGMONITOR *)v11;
    v13 = 0;
  }
  else
  {
LABEL_20:
    v12 = WdLogNewEntry5_WdTrace(v10);
    v13 = -1073741275;
    *(_QWORD *)(v12 + 24) = v7;
    *(_QWORD *)(v12 + 32) = this;
  }
  if ( *((struct _KTHREAD **)this + 13) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this + 80, 0LL, 0LL);
  }
  if ( *((int *)this + 28) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)this + 28))-- == 1 )
  {
    *((_QWORD *)this + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  }
  KeLeaveCriticalRegion();
  return v13;
}
