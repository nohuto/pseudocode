/*
 * XREFs of ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_ERESOURCE@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     CSTCleanupStack
 *     FreeQueue
 *     FreeTimer
 *     HMAssignmentUnlockWorker
 *     IsFreeMessageListSupported
 *     IsFreeSMSSupported
 */

void Win32kNtUserCleanupInternal(void)
{
  char **v0; // rcx
  char **v1; // rcx
  char **v2; // rcx
  PKTIMER v3; // rcx
  PVOID v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  char *v11; // rbx
  char *v12; // rdi
  char *v13; // rdx
  char *v14; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v15; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  NSInstrumentation::CLeakTrackingAllocator *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  NSInstrumentation::CLeakTrackingAllocator *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  PVOID v28; // rcx
  __int64 v29; // rcx
  char *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  NSInstrumentation::CLeakTrackingAllocator *v34; // [rsp+50h] [rbp+20h] BYREF
  char **v35; // [rsp+58h] [rbp+28h] BYREF
  char **v36; // [rsp+60h] [rbp+30h] BYREF

  ZwPowerInformation(SessionPowerCleanup, 0LL, 0, 0LL, 0);
  if ( qword_1C028D010 && (int)qword_1C028D010() >= 0 && qword_1C028D018 )
  {
    qword_1C028D018();
  }
  if ( qword_1C028D020 && (int)qword_1C028D020() >= 0 )
  {
    v0 = 0LL;
    v34 = 0LL;
    if ( qword_1C028D028 )
    {
      qword_1C028D028(&v34);
      v0 = (char **)v34;
    }
    if ( *v0 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v0);
      *(_QWORD *)v34 = 0LL;
    }
  }
  if ( qword_1C028D030 && (int)qword_1C028D030() >= 0 )
  {
    v1 = 0LL;
    v35 = 0LL;
    if ( qword_1C028D038 )
    {
      qword_1C028D038(&v35);
      v1 = v35;
    }
    if ( *v1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v1);
      *v35 = 0LL;
    }
  }
  if ( qword_1C028D040 && (int)qword_1C028D040() >= 0 )
  {
    v2 = 0LL;
    v36 = 0LL;
    if ( qword_1C028D048 )
    {
      qword_1C028D048(&v36);
      v2 = v36;
    }
    if ( *v2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v2);
      *v36 = 0LL;
    }
  }
  while ( (__int64 *)gtmrListHead != &gtmrListHead )
  {
    if ( qword_1C028D050 && (int)qword_1C028D050() >= 0 )
    {
      FreeTimer();
    }
  }
  if ( gptmrWD )
  {
    KeCancelTimer(gptmrWD);
    if ( gptmrWD )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gptmrWD);
    }
    gptmrWD = 0LL;
  }
  v3 = gptmrMaster;
  if ( gptmrMaster )
  {
    KeCancelTimer(gptmrMaster);
    if ( gptmrMaster )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gptmrMaster);
    }
    gptmrMaster = 0LL;
  }
  if ( gpClipFormatExceptionList )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpClipFormatExceptionList);
  }
  if ( qword_1C028DE18 && (int)qword_1C028DE18() >= 0 && qword_1C028DE20 )
  {
    qword_1C028DE20();
  }
  if ( gpEventPnPWainting )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpEventPnPWainting);
    gpEventPnPWainting = 0LL;
  }
  CSTCleanupStack((__int64)v3);
  gfRecordPnpNotification = 0;
  if ( gpPnpNotificationRecord )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpPnpNotificationRecord);
    gpPnpNotificationRecord = 0LL;
  }
  if ( gpresDitTouchInjection )
  {
    ExDeleteResourceLite(gpresDitTouchInjection);
    ExFreePoolWithTag(gpresDitTouchInjection, 0);
  }
  if ( gpresDitMouseInjectionFlush )
  {
    ExDeleteResourceLite(gpresDitMouseInjectionFlush);
    ExFreePoolWithTag(gpresDitMouseInjectionFlush, 0);
  }
  if ( gpresDitCompositionInputSinkQuery )
  {
    ExDeleteResourceLite(gpresDitCompositionInputSinkQuery);
    ExFreePoolWithTag(gpresDitCompositionInputSinkQuery, 0);
  }
  if ( gThinwireFileObject )
  {
    ObfDereferenceObject(gThinwireFileObject);
  }
  if ( gVideoFileObject )
  {
    ObfDereferenceObject(gVideoFileObject);
  }
  v4 = gpRemoteBeepDevice;
  if ( gpRemoteBeepDevice )
  {
    ObfDereferenceObject(gpRemoteBeepDevice);
  }
  if ( gpEventDiconnectDesktop )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpEventDiconnectDesktop);
    gpEventDiconnectDesktop = 0LL;
  }
  if ( gpevtDesktopDestroyed )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpevtDesktopDestroyed);
    gpevtDesktopDestroyed = 0LL;
  }
  if ( gpevtVideoInitialized )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpevtVideoInitialized);
    gpevtVideoInitialized = 0LL;
  }
  if ( gpevtQueueReadyForCallout )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpevtQueueReadyForCallout);
    gpevtQueueReadyForCallout = 0LL;
  }
  if ( gpevtVideoportCallout )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpevtVideoportCallout);
    gpevtVideoportCallout = 0LL;
  }
  if ( gpevtRitReadyForCallOut )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpevtRitReadyForCallOut);
    gpevtRitReadyForCallOut = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserGdiSessionState(v4) + 8) )
  {
    v6 = SGDGetUserGdiSessionState(v5);
    v7 = *(char **)(v6 + 8);
    if ( v7 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
    }
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  if ( gpsemSwitchInProgressWaiters )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpsemSwitchInProgressWaiters);
    gpsemSwitchInProgressWaiters = 0LL;
  }
  if ( gpsemDITLuidHitTestWaiters )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpsemDITLuidHitTestWaiters);
    gpsemDITLuidHitTestWaiters = 0LL;
  }
  if ( qword_1C028D080 && (int)qword_1C028D080() >= 0 && qword_1C028D088 )
  {
    qword_1C028D088();
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v5) + 16824) )
  {
    v9 = SGDGetUserSessionState(v8);
    ObfDereferenceObject(*(PVOID *)(v9 + 16824));
    *(_QWORD *)(SGDGetUserSessionState(v10) + 16824) = 0LL;
  }
  if ( UserAtomTableHandle )
  {
    RtlDestroyAtomTable(UserAtomTableHandle);
    UserAtomTableHandle = 0LL;
  }
  if ( UserLibmgmtAtomTableHandle )
  {
    RtlDestroyAtomTable(UserLibmgmtAtomTableHandle);
    UserLibmgmtAtomTableHandle = 0LL;
  }
  if ( gpevtSynthesizedContainerMouseInput )
  {
    ObfDereferenceObject(gpevtSynthesizedContainerMouseInput);
    gpevtSynthesizedContainerMouseInput = 0LL;
  }
  v11 = (char *)gpJobsList;
  if ( gpJobsList )
  {
    do
    {
      v12 = v11;
      v11 = *(char **)v11;
      v13 = (char *)*((_QWORD *)v12 + 7);
      if ( v13 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
        *((_QWORD *)v12 + 7) = 0LL;
      }
      v14 = (char *)*((_QWORD *)v12 + 5);
      if ( v14 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
        *((_QWORD *)v12 + 5) = 0LL;
      }
      RtlDestroyAtomTable(*((PRTL_ATOM_TABLE *)v12 + 2));
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v12);
    }
    while ( v11 );
    gpJobsList = 0LL;
  }
  if ( (int)IsFreeSMSSupported() >= 0 )
  {
    if ( gsmsList )
    {
      while ( 1 )
      {
        v16 = (NSInstrumentation::CLeakTrackingAllocator *)gsmsList;
        if ( gsmsList == &gsmsList )
        {
          break;
        }
        if ( *((void ***)gsmsList + 1) != &gsmsList
          || (v17 = *(_QWORD *)gsmsList, *(void **)(*(_QWORD *)gsmsList + 8LL) != gsmsList) )
        {
          __fastfail(3u);
        }
        gsmsList = *(void **)gsmsList;
        *(_QWORD *)(v17 + 8) = &gsmsList;
        v15 = v16;
        if ( qword_1C028D098 )
        {
          qword_1C028D098(v16, 0LL);
        }
      }
    }
    qword_1C0289780 = (__int64)&gsmsList;
    gsmsList = &gsmsList;
  }
  if ( qword_1C028D0A0 && (int)qword_1C028D0A0() >= 0 )
  {
    v15 = 0LL;
    v34 = 0LL;
    if ( qword_1C028D0A8 )
    {
      qword_1C028D0A8(&v34);
      v15 = v34;
    }
    if ( *(_QWORD *)v15 )
    {
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v15, *(char **)v15);
      *(_QWORD *)v34 = 0LL;
    }
  }
  if ( qword_1C0286150 )
  {
    if ( (int)IsFreeMessageListSupported() >= 0 && qword_1C028D5B8 )
    {
      qword_1C028D5B8((char *)qword_1C0286150 + 24);
    }
    FreeQueue((char *)qword_1C0286150);
    qword_1C0286150 = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v15) + 16864) )
  {
    v19 = SGDGetUserSessionState(v18);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v20, *(char **)(v19 + 16864));
    *(_QWORD *)(SGDGetUserSessionState(v21) + 16864) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v18) + 16872) )
  {
    v23 = SGDGetUserSessionState(v22);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v24, *(char **)(v23 + 16872));
    *(_QWORD *)(SGDGetUserSessionState(v25) + 16872) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v22) + 13912) )
  {
    v27 = SGDGetUserSessionState(v26);
    HMAssignmentUnlockWorker((__int64 *)(v27 + 13912));
  }
  if ( gspklWinstaLessSessionLayouts )
  {
    lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()(v26, gspklWinstaLessSessionLayouts);
  }
  if ( gspklBaseLayout )
  {
    lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()(v26, gspklBaseLayout);
  }
  if ( qword_1C02897C8 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)qword_1C02897C8);
  }
  if ( gpsdInitWinSta )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpsdInitWinSta);
    gpsdInitWinSta = 0LL;
  }
  v28 = gpHandleFlagsMutex;
  if ( gpHandleFlagsMutex )
  {
    ExFreePoolWithTag(gpHandleFlagsMutex, 0);
    gpHandleFlagsMutex = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v28) + 696) )
  {
    v30 = *(char **)(SGDGetUserSessionState(v29) + 696);
    if ( v30 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v30);
    }
    *(_QWORD *)(SGDGetUserSessionState(v31) + 696) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v29) + 16) )
  {
    v33 = SGDGetUserSessionState(v32);
    CLEANUP_CRIT_RESOURCE((struct _ERESOURCE **)(v33 + 16));
  }
  if ( gpRemoteSessionOcclusionEvent )
  {
    ObfDereferenceObject(gpRemoteSessionOcclusionEvent);
    gpRemoteSessionOcclusionEvent = 0LL;
  }
  if ( qword_1C028D1D8 && (int)qword_1C028D1D8() >= 0 && qword_1C028D1E0 )
  {
    qword_1C028D1E0();
  }
  if ( DispBroker::DispBrokerClient::s_pSessionBroker )
  {
    ExFreePoolWithTag(DispBroker::DispBrokerClient::s_pSessionBroker, 'DSPB');
  }
  DispBroker::DispBrokerClient::s_pSessionBroker = 0LL;
}
