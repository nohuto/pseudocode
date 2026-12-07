/*
 * XREFs of RawInputThread
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ??B?$SGDgSessionId@K@@QEBAKXZ
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?GetRITWakeReason@@YAHPEAK@Z
 *     ?Initialize@InkProcessor@@SAJXZ
 *     ?InitiateWin32kCleanup@@YAHXZ
 *     ?InitTimerPowerSaving@@YAXXZ
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?PrepareForMasterInputThreadTakingOver@@YAXPEAVLegacyInputDispatcher@@@Z
 *     ?ReadSettings@InteractiveControlSettings@@QEAAJXZ
 *     ?SetPenHotKeys@@YAXXZ
 *     ?SetWindowArrangementHotKeys@@YAXXZ
 *     ?SetWinlogonHotKeys@@YAXXZ
 *     ?TraceLoggingMouseWheelRoutingValueAtStartup@@YAXXZ
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CheckPointerDeviceConfiguration
 *     CreatePointerDeviceProcessEvents
 *     Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledDeviceUsage
 *     GreStartTimers
 *     InitKeyboard
 *     memset_0
 *     RitTakeOver
 *     SetDebugHotKeys
 *     TransitionCursorSuppressionState
 *     W32GetThreadWin32Thread
 *     xxxClientEnableMMCSS
 *     xxxReceiveMessage
 *     xxxRegisterForDeviceClassNotifications
 *     xxxRemoveQueueCompletion
 *     xxxSwitchDesktop
 *     xxxTimersProc
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall RawInputThread(__int64 *a1)
{
  __int64 RemoteContext; // r15
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _KTIMER *v26; // rax
  __int64 v27; // rcx
  _KTIMER *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  ULONG v45; // edi
  __int64 v46; // rdx
  __int64 v47; // r8
  struct _KTHREAD *CurrentThread; // rcx
  _KEVENT *v49; // rcx
  NTSTATUS v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // ebx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rax
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  unsigned int v94; // ebx
  char *v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rdx
  struct InteractiveControlManager *v111; // rbx
  __int64 v112; // r8
  __int64 v113; // r9
  int Settings; // eax
  __int64 v115; // r8
  __int64 v116; // r9
  int v117; // ebx
  __int64 v118; // rdx
  IVContainerForegroundSync *v119; // rcx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // r9
  int v130; // eax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // r9
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  PVOID *Object; // [rsp+28h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-D8h]
  LegacyInputDispatcher *v145; // [rsp+48h] [rbp-C0h] BYREF
  PVOID v146; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v147[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v149[3]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v150; // [rsp+80h] [rbp-88h] BYREF
  PRKEVENT Event; // [rsp+88h] [rbp-80h]
  _QWORD SystemInformation[2]; // [rsp+90h] [rbp-78h] BYREF
  int v153; // [rsp+A0h] [rbp-68h]
  int v154; // [rsp+A4h] [rbp-64h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v156[8]; // [rsp+B8h] [rbp-50h] BYREF
  PVOID v157; // [rsp+F8h] [rbp-10h] BYREF

  DestinationString = 0LL;
  Handle = 0LL;
  Event = 0LL;
  v154 = 0;
  v145 = 0LL;
  RemoteContext = GreGetRemoteContext();
  memset_0(v156, 0, 0x50uLL);
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v3 = *a1;
  SystemInformation[0] = PsGetThreadProcessId(KeGetCurrentThread());
  SystemInformation[1] = PsGetThreadId(KeGetCurrentThread());
  v153 = 16;
  ZwSetSystemInformation(SystemThreadPriorityClientIdInformation, SystemInformation, 0x18uLL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard();
  gdwPUDFlags &= ~0x1000u;
  gdwGTERMFlags &= ~1u;
  *(_DWORD *)(gpsi + 1972LL) = 0;
  *(_DWORD *)(gpsi + 2068LL) = 0;
  *(_DWORD *)(gpsi + 2196LL) = 0;
  UserSessionSwitchLeaveCrit(gpsi, v4, v5, v6);
  InkProcessor::Initialize(v8, v7, v9);
  if ( (int)InitSystemThread((__int64)&DestinationString) < 0 )
  {
    goto LABEL_36;
  }
  v156[6] = CRitTimerScanWakeSystem::ritTimerScanWakeEvent;
  ProcessWin32Process = PsGetProcessWin32Process(gpepCSRSS);
  if ( ProcessWin32Process )
  {
    v12 = -*(_QWORD *)ProcessWin32Process;
    v11 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v11;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v14 = *(_QWORD *)(GetDispInfo(v12, v11, v13) + 96);
  *(_DWORD *)(gpsi + 4960LL) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 36LL) / 2;
  *(_DWORD *)(gpsi + 4964LL) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 40LL) / 2;
  gptCursorAsync = *(struct tagPOINT *const *)(gpsi + 4960LL);
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1LL);
  UserSessionSwitchLeaveCrit(v16, v15, v17, v18);
  EnterCrit(1LL, 0LL);
  RegisterCoreMsgProviderPreferences(
    14LL,
    3LL,
    1LL,
    0LL,
    (__int64)lambda_326ebf4bf0c0cd31d169d31c796367ee_::_lambda_invoker_cdecl_);
  if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v20, v19, v21) != gServiceSessionId )
  {
    _RegisterHotKey((struct tagWND *)1, 0LL, 0xFFFFFFF9, 4104, 0, 0LL);
    _RegisterHotKey((struct tagWND *)1, 0LL, 0xF130u, 4098, 0x1Bu, 0LL);
    SetDebugHotKeys();
    SetWinlogonHotKeys();
    SetWindowArrangementHotKeys();
    SetPenHotKeys();
  }
  CInputGlobals::UpdateLastInputTime(
    gpInputGlobals,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL);
  UserSessionSwitchLeaveCrit(v23, v22, v24, v25);
  v26 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  gptmrMaster = v26;
  if ( !v26 )
  {
    goto LABEL_36;
  }
  KeInitializeTimer(v26);
  v27 = gptmrMaster;
  v156[2] = gptmrMaster;
  if ( !gbNonServiceSession || gbFirstInteractiveSession )
  {
    v28 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    gptmrWD = v28;
    if ( !v28 )
    {
      goto LABEL_36;
    }
    KeInitializeTimerEx(v28, SynchronizationTimer);
  }
  v29 = gptmrWD;
  v156[4] = gptmrWD;
  v30 = gProtocolType;
  if ( gProtocolType )
  {
    LODWORD(HandleInformation) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(
                          *(_QWORD *)(gpDispInfo + 16LL),
                          gProtocolType,
                          *(_QWORD *)(RemoteContext + 40),
                          2LL,
                          gptmrWD,
                          (__int64)HandleInformation) )
    {
      goto LABEL_36;
    }
  }
  v31 = SGDgSessionId<unsigned long>::operator unsigned long(v27, v30, v29);
  v34 = gServiceSessionId;
  if ( v31 != gServiceSessionId && !gProtocolType )
  {
    EnterCrit(1LL, 0LL);
    GetWin32kDriverObject();
    UserSessionSwitchLeaveCrit(v36, v35, v37, v38);
  }
  if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v34, v32, v33) == gServiceSessionId )
  {
    gbFirstConnectionDone = 1;
  }
  if ( (unsigned int)Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledDeviceUsage() )
  {
    if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v40, v39, v41) != gServiceSessionId
      || gServiceSessionId )
    {
LABEL_20:
      if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0LL, &Handle) >= 0 )
      {
        v146 = 0LL;
        ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &v146, 0LL);
        v45 = 2;
        v157 = v146;
        Event = (PRKEVENT)v146;
        goto LABEL_22;
      }
LABEL_36:
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent();
      if ( v145 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v145);
      }
      KeSetEvent((PRKEVENT)a1[1], 1, 0);
      KeSetEvent(gpevtRitReadyForCallOut, 1, 0);
      return;
    }
  }
  else if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v40, v39, v41) )
  {
    goto LABEL_20;
  }
  Handle = 0LL;
  v45 = 1;
  if ( PoRequestShutdownEvent(&v157) < 0 )
  {
    goto LABEL_36;
  }
LABEL_22:
  if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v43, v42, v44) != gServiceSessionId )
  {
    CreatePointerDeviceProcessEvents(gServiceSessionId, v46, v47);
  }
  if ( !v157 )
  {
    goto LABEL_36;
  }
  CurrentThread = KeGetCurrentThread();
  gpkeRITEvent = (PRKEVENT)v157;
  gptiRit = W32GetThreadWin32Thread((__int64)CurrentThread);
  gdwHydraHint |= 0x2000u;
  *(_DWORD *)(gptiRit + 496LL) |= 0x80u;
  v49 = (_KEVENT *)a1[1];
  v156[0] = *(_QWORD *)(gptiRit + 1464LL);
  KeSetEvent(v49, 1, 0);
  v150 = *(PVOID *)(v3 + 56);
  ObReferenceObjectByPointer(v150, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
  do
  {
    v50 = KeWaitForMultipleObjects(v45, &v150, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
  }
  while ( v50 == STATUS_WAIT_1 && (gdwRITWakeReason & 2) == 0 );
  ObfDereferenceObject(v150);
  if ( v50 == STATUS_WAIT_1 && (gdwRITWakeReason & 2) != 0 )
  {
    KeSetEvent(Event, 1, 0);
    InitiateWin32kCleanup();
    ObfDereferenceObject(Event);
    if ( Handle )
    {
      ZwClose(Handle);
    }
    KeSetEvent(gpevtRitReadyForCallOut, 1, 0);
    CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent();
    return;
  }
  if ( (unsigned int)GetRITWakeReason(0LL) )
  {
    KeSetEvent(gpkeRITEvent, 1, 0);
  }
  EnterCrit(1LL, 0LL);
  if ( !*(_QWORD *)(gptiRit + 464LL) )
  {
    xxxSwitchDesktop(*(_QWORD *)(gptiRit + 624LL), *(_QWORD *)(*(_QWORD *)(gptiRit + 624LL) + 16LL), 0, 0);
  }
  KeSetEvent(gpevtRitReadyForCallOut, 1, 0);
  if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v52, v51, v53) == gServiceSessionId )
  {
    v72 = SGDGetUserSessionState(gServiceSessionId, v54, v55);
    CBaseInput::InitializeSensor(*(_QWORD *)(v72 + 16848));
    v76 = SGDGetUserSessionState(v74, v73, v75);
    CBaseInput::InitializeSensor(*(_QWORD *)(v76 + 12680));
  }
  else
  {
    if ( gProtocolType )
    {
      *(_OWORD *)&v149[1] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v149[1], 0LL);
      v60 = 1;
      while ( v60 != 2 )
      {
        if ( v60 == 1
          && (v61 = SGDGetUserSessionState(v58, v57, v59),
              (int)CBaseInput::InitializeSensor(*(_QWORD *)(v61 + 12680)) >= 0) )
        {
          v62 = SGDGetUserSessionState(v58, v57, v59);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v62 + 12680), 0LL);
          v66 = SGDGetUserSessionState(v64, v63, v65);
          CBaseInput::Read(*(_QWORD *)(v66 + 12680));
          ++v60;
        }
        else if ( (unsigned int)++v60 > 2 )
        {
          goto LABEL_56;
        }
      }
      v67 = SGDGetUserSessionState(v58, v57, v59);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v67 + 16848)) >= 0 )
      {
        v71 = SGDGetUserSessionState(v69, v68, v70);
        CBaseInput::Read(*(_QWORD *)(v71 + 16848));
      }
    }
    else
    {
      xxxRegisterForDeviceClassNotifications(gServiceSessionId, v54, v55, v56);
    }
LABEL_56:
    InitTimerPowerSaving();
    ConfigureRITDelayableTimers(0);
  }
  gbIsRITReady = 1;
  GreStartTimers();
  UserSessionSwitchLeaveCrit(v78, v77, v79, v80);
  LegacyInputDispatcher::Create((__int64)&v145);
  LODWORD(Object) = 5;
  LegacyInputDispatcher::Initialize((__int64)v145, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v156);
  v84 = SGDGetUserSessionState(v82, v81, v83);
  CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v84 + 12680), (__int64)v145);
  v88 = SGDGetUserSessionState(v86, v85, v87);
  CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v88 + 16848), (__int64)v145);
  while ( 1 )
  {
LABEL_59:
    while ( 1 )
    {
      v89 = LegacyInputDispatcher::WaitAndDispatch((__int64)v145);
      if ( v89 )
      {
        break;
      }
      EnterCrit(1LL, 0LL);
      xxxRemoveQueueCompletion();
      UserSessionSwitchLeaveCrit(v91, v90, v92, v93);
LABEL_122:
      if ( gspwndAltTab )
      {
        EnterCrit(1LL, 0LL);
        v123 = gptiRit;
        v125 = *(unsigned int *)(*(_QWORD *)(gptiRit + 456LL) + 8LL);
        if ( (v125 & 0x40) != 0 )
        {
          do
          {
            xxxReceiveMessage(v123);
            v123 = gptiRit;
            v122 = *(unsigned int *)(*(_QWORD *)(gptiRit + 456LL) + 8LL);
          }
          while ( (v122 & 0x40) != 0 );
        }
        goto LABEL_125;
      }
    }
    if ( v89 == 4 )
    {
      break;
    }
    if ( v89 != 2 )
    {
      if ( ((v89 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        xxxTimersProc();
        UserSessionSwitchLeaveCrit(v127, v126, v128, v129);
        v130 = dword_1C0364198;
        if ( gnRetryReadInput != dword_1C0364198 )
        {
          v130 = gnRetryReadInput;
        }
        dword_1C0364198 = v130;
      }
      goto LABEL_122;
    }
    EnterCrit(1LL, 0LL);
    v125 = gProtocolType;
    if ( gProtocolType )
    {
      LODWORD(HandleInformationa) = 0;
      DrvEscapeRemoteDrivers(
        *(_QWORD *)(gpDispInfo + 16LL),
        gProtocolType,
        *(_QWORD *)(RemoteContext + 40),
        1LL,
        0LL,
        (__int64)HandleInformationa);
    }
    else if ( gfRemotingConsole )
    {
      v122 = gConsoleShadowhDev;
      if ( gConsoleShadowhDev )
      {
        HDXDrvEscape(gConsoleShadowhDev, 1LL, 0LL, 0LL);
      }
    }
LABEL_125:
    UserSessionSwitchLeaveCrit(v122, v125, v123, v124);
  }
  v147[0] = 0;
  KeClearEvent(gpkeRITEvent);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !(unsigned int)GetRITWakeReason(v147) )
      {
        goto LABEL_59;
      }
      v94 = v147[0];
      if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 2LL) )
      {
        switch ( v94 )
        {
          case 1u:
            v95 = "Mouse";
            break;
          case 2u:
            v95 = "Shutdown";
            break;
          case 4u:
            v95 = "EnableMMCSS";
            break;
          case 8u:
            v95 = "RitTakeover";
            break;
          case 0x10u:
            v95 = "DitTakeover";
            break;
          case 0x20u:
            v95 = "ConfigUpdate";
            break;
          case 0x40u:
            v95 = "GetUserProfile";
            break;
          case 0x80u:
            v95 = "DitInControl";
            break;
          default:
            v95 = "UNKNOWN";
            if ( v94 == -1 )
            {
              v95 = "NoReason";
            }
            break;
        }
        v146 = v95;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)&dword_1C035F0A0,
          byte_1C031F825,
          0LL,
          0LL,
          &v146);
      }
      if ( v94 != 1 )
      {
        break;
      }
      ProcessMouseEvent();
    }
    if ( v94 == 2 )
    {
      break;
    }
    switch ( v94 )
    {
      case 4u:
        xxxClientEnableMMCSS((*gpsi >> 12) & 1);
        break;
      case 8u:
        EnterCrit(1LL, 0LL);
        RitTakeOver(v97, v96, v98);
        v102 = SGDGetUserSessionState(v100, v99, v101);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v102 + 16848), (__int64)v145);
        goto LABEL_109;
      case 0x10u:
        PrepareForMasterInputThreadTakingOver(v145);
      case 0x80u:
        EnterCrit(1LL, 0LL);
        ZwSetEvent(ghDITRITEvent, 0LL);
        goto LABEL_109;
      case 0x20u:
        EnterCrit(1LL, 0LL);
        goto LABEL_109;
      case 0x40u:
        EnterCrit(1LL, 0LL);
        CheckPointerDeviceConfiguration();
        v111 = InteractiveControlManager::Instance(v108, v107, v109);
        if ( (unsigned int)dword_1C035A0E0 > 4 )
        {
          v149[1] = "InteractiveControlManager::GetExternalParameters entry";
          v146 = *(PVOID *)(gptiCurrent + 504LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapBuffer<_UNICODE_STRING>>(
            (__int64)v146,
            byte_1C0323071,
            v112,
            v113,
            (void **)&v149[1],
            (unsigned __int16 **)&v146);
        }
        Settings = InteractiveControlSettings::ReadSettings(
                     (struct InteractiveControlManager *)((char *)v111 + 84),
                     v110,
                     v112);
        v117 = Settings;
        if ( Settings < 0 && (unsigned int)dword_1C035A0E0 > 2 )
        {
          LODWORD(v149[0]) = Settings;
          v149[1] = "Function failed.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C035A0E0,
            byte_1C0322F8E,
            v115,
            v116,
            (void **)&v149[1],
            (__int64)v149);
        }
        if ( (unsigned int)dword_1C035A0E0 > 4 )
        {
          LODWORD(v146) = v117;
          v149[1] = "InteractiveControlManager::GetExternalParameters exit";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C035A0E0,
            byte_1C0322F55,
            v115,
            v116,
            (void **)&v149[1],
            (__int64)&v146);
        }
        TraceLoggingMouseWheelRoutingValueAtStartup();
LABEL_109:
        UserSessionSwitchLeaveCrit(v104, v103, v105, v106);
        break;
      case 0x100u:
        EnterCrit(1LL, 0LL);
        IVContainerForegroundSync::xxxIVSyncForeground(v119, v118, v120, v121);
        goto LABEL_109;
    }
  }
  InitiateWin32kCleanup();
  if ( (unsigned int)Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledDeviceUsage() )
  {
    if ( Handle )
    {
      goto LABEL_130;
    }
  }
  else
  {
    if ( (unsigned int)SGDgSessionId<unsigned long>::operator unsigned long(v132, v131, v133) != gServiceSessionId )
    {
LABEL_130:
      EnterCrit(1LL, 0LL);
      gpkeRITEvent = 0LL;
      ObfDereferenceObject(v157);
      UserSessionSwitchLeaveCrit(v135, v134, v136, v137);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  EnterCrit(1LL, 0LL);
  CleanupSensorExplicitly(1LL);
  if ( !gbMIT )
  {
    CleanupSensorExplicitly(2LL);
  }
  UserSessionSwitchLeaveCrit(v139, v138, v140, v141);
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent();
  if ( v145 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v145);
  }
}
