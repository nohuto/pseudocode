/*
 * XREFs of ?InitiateWin32kCleanup@@YAHXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??1InkProcessor@@AEAA@XZ
 *     ??1InteractiveControlManager@@AEAA@XZ
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?NumHandles@@YAKPEAX@Z
 *     ?SetWaitForWinstaRundown@@YAXXZ
 *     ?TerminateDesktopThreads@@YAXXZ
 *     bDrvDisconnect
 *     CleanupIAMAccess
 *     FreeAllSpbs
 *     FreeTimer
 *     GreDrvDisconnect
 *     InitializePointerDevicesPresenceState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

// write access to const memory has been detected, the output may be wrong!
__int64 InitiateWin32kCleanup(void)
{
  Gre::Base *RemoteContext; // rsi
  char v1; // dl
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // r8
  InteractiveControlManager *v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  void *v36; // rbx
  __int64 v37; // rbx
  _QWORD *v38; // rax
  char v39; // dl
  char v40; // dl
  __int64 Logger; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  Gre::Base *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  WPP_TRACE_CONTROL_BLOCK *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  signed __int32 v54[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v55; // [rsp+48h] [rbp-40h]
  HANDLE EventHandle; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp+18h] BYREF

  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v1 = 0;
  }
  if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0x14u,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
  }
  SetWaitForWinstaRundown();
  CleanupIAMAccess(0LL);
  DrvNotifySessionStateChange(2LL);
  *(_DWORD *)(SGDGetUserSessionState(v3, v2, v4) + 2944) = 0;
  _InterlockedOr(v54, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  if ( !gProtocolType )
  {
    UnregisterDeviceClassNotifications();
  }
  EnterCrit(1LL, 0LL);
  InitializePointerDevicesPresenceState(0LL, v9, v10);
  gbCleanupInitiated = 1;
  gdwHydraHint |= 0x400u;
  gbInSMSCleanup = 0;
  v14 = SGDGetUserSessionState(v12, v11, v13);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v14 + 3432));
  v18 = SGDGetUserSessionState(v16, v15, v17);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v18 + 16192));
  v19 = (struct tagMOUSE_PROMOTION_QUEUE *)(v18 + 16080);
  v20 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v19);
    v19 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v19 + 24);
    --v20;
  }
  while ( v20 );
  v25 = SGDGetUserSessionState(v22, v21, v23);
  v27 = *(InteractiveControlManager **)(v25 + 17112);
  if ( v27 )
  {
    InteractiveControlManager::~InteractiveControlManager(v27);
    Win32FreePool(*(void **)(v25 + 17112));
    *(_QWORD *)(v25 + 17112) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v27, v24, v26) + 3448) )
  {
    v32 = SGDGetUserSessionState(v29, v28, v30);
    v36 = *(void **)(v32 + 3448);
    if ( v36 )
    {
      InkProcessor::~InkProcessor(*(PULONG_PTR *)(v32 + 3448));
      Win32FreePool(v36);
    }
    *(_QWORD *)(SGDGetUserSessionState(v34, v33, v35) + 3448) = 0LL;
  }
  if ( !gbIgnoreStressedOutStuff && *(_DWORD *)(gptiCurrent + 912LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2022);
  }
  v37 = *(_QWORD *)(gptiCurrent + 624LL);
  Timeout.QuadPart = -6000000000LL;
  if ( v37 )
  {
    while ( 1 )
    {
      v38 = *(_QWORD **)(v37 + 16);
      if ( !v38
        || v38 == gspdeskDisconnect
        && !v38[4]
        && !*(_QWORD *)(*(_QWORD *)(v37 + 56) + 48LL)
        && (unsigned int)NumHandles(v29) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v29, v28, v30, v31);
      KeWaitForSingleObject(gpevtDesktopDestroyed, WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v39 = 0;
  }
  if ( v39 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v39,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
      4u,
      0x14u,
      0x15u,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
  }
  gbExitInProgress = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v40 = 0;
  }
  if ( v40 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    LODWORD(v55) = *(_DWORD *)(gptiCurrent + 912LL);
    WPP_RECORDER_AND_TRACE_SF_qD(
      Logger,
      v40,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
      gptiCurrent,
      v55);
  }
  gpqCursor = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  if ( gpDispInfo )
  {
    FreeAllSpbs();
  }
  if ( ghDisconnectWinSta )
  {
    ZwClose(ghDisconnectWinSta);
    ghDisconnectWinSta = 0LL;
  }
  if ( ghDisconnectDesk )
  {
    ObCloseHandle(ghDisconnectDesk, 0);
    ghDisconnectDesk = 0LL;
  }
  UnlockObjectAssignment((__int64)&grpdeskLogon);
  UnlockObjectAssignment((__int64)&gspdeskDisconnect);
  v44 = gtmrListHead[0];
  if ( gspwndAltTab )
  {
    HMAssignmentUnlock((__int64)&gspwndAltTab);
  }
  TerminateDesktopThreads(v44, v42, v43);
  if ( gbConnected )
  {
    if ( gfRemotingConsole )
    {
      bDrvDisconnect(v45);
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  UnlockObjectAssignment(grpdeskRitInput);
  UnlockObjectAssignment(grpdeskIODefault);
  UnlockObjectAssignment(gspdeskShouldBeForeground);
  if ( CsrApiPort )
  {
    ObfDereferenceObject(CsrApiPort);
    CsrApiPort = 0LL;
  }
  HMAssignmentUnlock((__int64)&gspwndCursor);
  HMAssignmentUnlock((__int64)&gspwndCursorNC);
  gptiRit = 0LL;
  v49 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    || (LOBYTE(v46) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v46) = 0;
  }
  LOBYTE(v47) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v46 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v46,
      v47,
      (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
      4u,
      0x14u,
      0x17u,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v49, v46, v47, v48);
  if ( *(_DWORD *)SGDGetUserSessionState(v51, v50, v52) )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128LL, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  *(_DWORD *)(gptiCurrent + 496LL) &= ~0x800u;
  gdwHydraHint |= 0x1000u;
  if ( gpevtVideoInitialized )
  {
    KeSetEvent(gpevtVideoInitialized, 1, 0);
  }
  if ( gpevtQueueReadyForCallout )
  {
    KeSetEvent(gpevtQueueReadyForCallout, 1, 0);
  }
  return 1LL;
}
