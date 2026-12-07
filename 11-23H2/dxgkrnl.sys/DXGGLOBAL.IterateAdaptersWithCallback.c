/*
 * XREFs of ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 * Callers:
 *     ??0PDOBaseEnum@@QEAA@XZ
 *     ??RCCD_BTL_CLONE_GROUP_RESOLVER@@QEAAJXZ
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_Query@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAAJXZ
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     ?DestroyVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAXXZ
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkDDisplayEnumCore@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?EnableDisplayTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?EnableDriverDiagnosticsTelemetryProviderImpl@@YAXKK_K@Z
 *     ?EnableDxgkrnlTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 *     ?RetrieveAllPaths@CCD_BTL@@QEAAJPEAVCCD_TOPOLOGY@@PEAG@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     ?WnfScreenOnCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 *     DxgkCompleteTopologyTransition
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetDisplayConfigBufferSizes
 *     DxgkInternalDeviceIoctl
 *     DxgkPreSessionDisconnected
 *     DxgkProcessLockScreen
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkSessionDisconnected
 *     DxgkStartPnPStop
 *     DxgkTrimProcessCommitment
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::IterateAdaptersWithCallback(
        __int64 a1,
        __int64 (__fastcall *a2)(_QWORD *, __int64),
        __int64 a3,
        int a4)
{
  int v5; // r15d
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v7; // r13d
  _KPROCESS *CurrentProcess; // rax
  __int64 v9; // rdx
  PEPROCESS v10; // rcx
  __int64 v11; // rdi
  __int64 CurrentProcessSessionId; // rsi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  DXGSESSIONDATA *v17; // rdi
  bool v18; // zf
  struct _LUID *v19; // rdx
  _QWORD **v20; // r12
  _QWORD *v21; // r14
  _QWORD *v22; // rsi
  signed __int64 v23; // rax
  signed __int64 v24; // rcx
  signed __int64 v25; // rtt
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v29; // r15
  struct DXGPROCESS *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  DXGFASTMUTEX *v33; // rbx
  int v35; // r9d
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *v37; // rdi
  KSPIN_LOCK *Global; // rax
  DXGADAPTER *v39; // rcx
  __int64 v40; // [rsp+58h] [rbp-19h] BYREF
  __int64 v41; // [rsp+60h] [rbp-11h]
  __int64 v42; // [rsp+68h] [rbp-9h] BYREF
  char v43; // [rsp+70h] [rbp-1h]
  DXGFASTMUTEX *v44; // [rsp+78h] [rbp+7h] BYREF
  char v45; // [rsp+80h] [rbp+Fh]
  DXGSESSIONDATA *v46; // [rsp+D8h] [rbp+67h]

  v5 = a4;
  v45 = 0;
  v44 = (DXGFASTMUTEX *)(a1 + 672);
  if ( a1 == -672 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *((struct _KTHREAD **)v44 + 3) == CurrentThread )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  v7 = 0;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(CurrentThread, a2);
  v10 = PsInitialSystemProcess;
  if ( CurrentProcess == PsInitialSystemProcess )
  {
    goto LABEL_76;
  }
  v11 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v11 )
  {
    goto LABEL_76;
  }
  v43 = 0;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId();
  v42 = v11 + 88;
  if ( v11 == -88 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(struct _KTHREAD **)(v42 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  v13 = v42;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v13 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v13 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v13 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v35 = *(_DWORD *)(v13 + 36);
        if ( v35 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventBlockThread, v15, v35);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
    }
    if ( *(_QWORD *)(v13 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v13 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v13 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v13 + 32) = 1;
  }
  v43 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v11 + 80) )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v42);
LABEL_76:
    v17 = 0LL;
    v46 = 0LL;
    goto LABEL_26;
  }
  v16 = v42;
  v17 = *(DXGSESSIONDATA **)(*(_QWORD *)(v11 + 48) + 8 * CurrentProcessSessionId);
  v43 = 0;
  v46 = v17;
  if ( *(struct _KTHREAD **)(v42 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v42, 0LL, 0LL);
  }
  if ( *(int *)(v16 + 32) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
  }
  v18 = (*(_DWORD *)(v16 + 32))-- == 1;
  if ( v18 )
  {
    *(_QWORD *)(v16 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0);
  }
  KeLeaveCriticalRegion();
LABEL_26:
  if ( v5 != 5 || (unsigned int)DxgIsRemoteSessionUsingWddmMonitors((__int64)v10, v9) )
  {
    if ( v45 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v44, 0LL, 0LL);
    }
    DXGFASTMUTEX::Acquire(v44);
    v20 = (_QWORD **)(a1 + 768);
    v45 = 1;
    v21 = *v20;
    while ( 1 )
    {
      do
      {
LABEL_30:
        if ( v21 == v20 || !v21 || v7 )
        {
          goto LABEL_50;
        }
        v22 = v21;
        v21 = (_QWORD *)*v21;
        _m_prefetchw(v22 + 3);
        v23 = v22[3];
      }
      while ( !v23 );
      while ( 1 )
      {
        v24 = v23 + 1;
        v25 = v23;
        v23 = _InterlockedCompareExchange64(v22 + 3, v23 + 1, v23);
        if ( v25 == v23 )
        {
          break;
        }
        if ( !v23 )
        {
          goto LABEL_30;
        }
      }
      if ( v5 == 4 )
      {
        break;
      }
      if ( v5 == 5 )
      {
        if ( (DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v22)
           || !v22[366] && !DXGADAPTER::IsAdapterSessionized(v39, v19, 0LL, 0LL))
          && (!v17 || DXGSESSIONDATA::CanEnumerateAdapter(v17, (struct DXGADAPTER *)v22)) )
        {
LABEL_46:
          v7 = a2(v22, a3);
        }
      }
      else
      {
        if ( v5 == 1 )
        {
          if ( !v22[365] )
          {
            goto LABEL_47;
          }
        }
        else if ( v5 == 2 )
        {
          if ( !v22[366] )
          {
            goto LABEL_47;
          }
        }
        else if ( v5 == 3 && v22[365] )
        {
          goto LABEL_47;
        }
        if ( !v17 || DXGSESSIONDATA::CanEnumerateAdapter(v17, (struct DXGADAPTER *)v22) )
        {
          goto LABEL_46;
        }
      }
LABEL_47:
      v5 = a4;
      if ( _InterlockedExchangeAdd64(v22 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter((CSERIALIZEDWORKQUEUE ***)v22[2], (struct DXGADAPTER *)v22);
        v5 = a4;
      }
    }
    if ( v22[366] && (!v22[365] || v17 && !DXGSESSIONDATA::CanEnumerateAdapter(v17, (struct DXGADAPTER *)v22)) )
    {
      goto LABEL_47;
    }
    v26 = *(_QWORD *)((char *)v22 + 4636);
    v41 = v26;
    v40 = 0LL;
    v27 = PsGetCurrentProcess(v24, v19);
    ProcessDxgProcess = PsGetProcessDxgProcess(v27);
    v29 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
LABEL_42:
      v30 = v29;
      if ( !v29 )
      {
        goto LABEL_89;
      }
      goto LABEL_43;
    }
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v30 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v30 )
      {
        goto LABEL_42;
      }
    }
    else
    {
      v37 = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v30 = DXGGLOBAL::SearchDxgThreadList(Global, v37);
      if ( !v30 )
      {
        WdLogSingleEntry1(2LL, 2923LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          2923LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v17 = v46;
        goto LABEL_42;
      }
      v17 = v46;
    }
LABEL_43:
    v31 = *((_QWORD *)v30 + 11);
    if ( v31 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v31 + 224))(0LL, &v40, 0LL);
      v32 = v40;
      goto LABEL_45;
    }
LABEL_89:
    v32 = 0LL;
    v40 = 0LL;
LABEL_45:
    if ( v32 == __PAIR64__(HIDWORD(v41), v26) )
    {
      goto LABEL_46;
    }
    goto LABEL_47;
  }
LABEL_50:
  if ( v45 )
  {
    v33 = v44;
    v45 = 0;
    if ( *((struct _KTHREAD **)v44 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v44, 0LL, 0LL);
    }
    if ( *((int *)v33 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    v18 = (*((_DWORD *)v33 + 8))-- == 1;
    if ( v18 )
    {
      *((_QWORD *)v33 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v33 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  return v7;
}
