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
  __int64 v3; // rbx
  PKTIMER v4; // rcx
  PVOID v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // rbx
  char *v13; // rdi
  char *v14; // rdx
  char *v15; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  NSInstrumentation::CLeakTrackingAllocator *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  NSInstrumentation::CLeakTrackingAllocator *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  PVOID v29; // rcx
  __int64 v30; // rcx
  char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  NSInstrumentation::CLeakTrackingAllocator *v35; // [rsp+50h] [rbp+20h] BYREF
  char **v36; // [rsp+58h] [rbp+28h] BYREF
  char **v37; // [rsp+60h] [rbp+30h] BYREF

  ZwPowerInformation(SessionPowerCleanup, 0LL, 0, 0LL, 0);
  if ( qword_1C028D010 && (int)qword_1C028D010() >= 0 && qword_1C028D018 )
  {
    qword_1C028D018();
  }
  if ( qword_1C028D020 && (int)qword_1C028D020() >= 0 )
  {
    v0 = 0LL;
    v35 = 0LL;
    if ( qword_1C028D028 )
    {
      qword_1C028D028(&v35);
      v0 = (char **)v35;
    }
    if ( *v0 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v0);
      *(_QWORD *)v35 = 0LL;
    }
  }
  if ( qword_1C028D030 && (int)qword_1C028D030() >= 0 )
  {
    v1 = 0LL;
    v36 = 0LL;
    if ( qword_1C028D038 )
    {
      qword_1C028D038(&v36);
      v1 = v36;
    }
    if ( *v1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v1);
      *v36 = 0LL;
    }
  }
  if ( qword_1C028D040 && (int)qword_1C028D040() >= 0 )
  {
    v2 = 0LL;
    v37 = 0LL;
    if ( qword_1C028D048 )
    {
      qword_1C028D048(&v37);
      v2 = v37;
    }
    if ( *v2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v2);
      *v37 = 0LL;
    }
  }
  while ( (__int64 *)gtmrListHead != &gtmrListHead )
  {
    v3 = gtmrListHead - 72;
    if ( qword_1C028D050 && (int)qword_1C028D050() >= 0 )
    {
      FreeTimer(v3);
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
  v4 = gptmrMaster;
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
  CSTCleanupStack((__int64)v4);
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
  v5 = gpRemoteBeepDevice;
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
  if ( *(_QWORD *)(SGDGetUserGdiSessionState(v5) + 8) )
  {
    v7 = SGDGetUserGdiSessionState(v6);
    v8 = *(char **)(v7 + 8);
    if ( v8 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v8);
    }
    *(_QWORD *)(v7 + 8) = 0LL;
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
  if ( *(_QWORD *)(SGDGetUserSessionState(v6) + 16824) )
  {
    v10 = SGDGetUserSessionState(v9);
    ObfDereferenceObject(*(PVOID *)(v10 + 16824));
    *(_QWORD *)(SGDGetUserSessionState(v11) + 16824) = 0LL;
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
  v12 = (char *)gpJobsList;
  if ( gpJobsList )
  {
    do
    {
      v13 = v12;
      v12 = *(char **)v12;
      v14 = (char *)*((_QWORD *)v13 + 7);
      if ( v14 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
        *((_QWORD *)v13 + 7) = 0LL;
      }
      v15 = (char *)*((_QWORD *)v13 + 5);
      if ( v15 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v15);
        *((_QWORD *)v13 + 5) = 0LL;
      }
      RtlDestroyAtomTable(*((PRTL_ATOM_TABLE *)v13 + 2));
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
    }
    while ( v12 );
    gpJobsList = 0LL;
  }
  if ( (int)IsFreeSMSSupported() >= 0 )
  {
    if ( gsmsList )
    {
      while ( 1 )
      {
        v17 = (NSInstrumentation::CLeakTrackingAllocator *)gsmsList;
        if ( gsmsList == &gsmsList )
        {
          break;
        }
        if ( *((void ***)gsmsList + 1) != &gsmsList
          || (v18 = *(_QWORD *)gsmsList, *(void **)(*(_QWORD *)gsmsList + 8LL) != gsmsList) )
        {
          __fastfail(3u);
        }
        gsmsList = *(void **)gsmsList;
        *(_QWORD *)(v18 + 8) = &gsmsList;
        v16 = v17;
        if ( qword_1C028D098 )
        {
          qword_1C028D098(v17, 0LL);
        }
      }
    }
    qword_1C0289780 = (__int64)&gsmsList;
    gsmsList = &gsmsList;
  }
  if ( qword_1C028D0A0 && (int)qword_1C028D0A0() >= 0 )
  {
    v16 = 0LL;
    v35 = 0LL;
    if ( qword_1C028D0A8 )
    {
      qword_1C028D0A8(&v35);
      v16 = v35;
    }
    if ( *(_QWORD *)v16 )
    {
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v16, *(char **)v16);
      *(_QWORD *)v35 = 0LL;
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
  if ( *(_QWORD *)(SGDGetUserSessionState(v16) + 16864) )
  {
    v20 = SGDGetUserSessionState(v19);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v21, *(char **)(v20 + 16864));
    *(_QWORD *)(SGDGetUserSessionState(v22) + 16864) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v19) + 16872) )
  {
    v24 = SGDGetUserSessionState(v23);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v25, *(char **)(v24 + 16872));
    *(_QWORD *)(SGDGetUserSessionState(v26) + 16872) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v23) + 13912) )
  {
    v28 = SGDGetUserSessionState(v27);
    HMAssignmentUnlockWorker((__int64 *)(v28 + 13912));
  }
  if ( gspklWinstaLessSessionLayouts )
  {
    lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()(v27, gspklWinstaLessSessionLayouts);
  }
  if ( gspklBaseLayout )
  {
    lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()(v27, gspklBaseLayout);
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
  v29 = gpHandleFlagsMutex;
  if ( gpHandleFlagsMutex )
  {
    ExFreePoolWithTag(gpHandleFlagsMutex, 0);
    gpHandleFlagsMutex = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v29) + 696) )
  {
    v31 = *(char **)(SGDGetUserSessionState(v30) + 696);
    if ( v31 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v31);
    }
    *(_QWORD *)(SGDGetUserSessionState(v32) + 696) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v30) + 16) )
  {
    v34 = SGDGetUserSessionState(v33);
    CLEANUP_CRIT_RESOURCE((struct _ERESOURCE **)(v34 + 16));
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
