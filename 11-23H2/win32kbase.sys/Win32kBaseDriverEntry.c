/*
 * XREFs of Win32kBaseDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CheckInitialSessions@@YAJXZ
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0BFAAA@$0BFA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 *     ?EnsureRequiredApiSetExtensions@@YAXXZ
 *     ?InitializePowerGlobals@@YAJXZ
 *     ?InitializeWin32CrossSessionGlobals@@YAJW4XSessionGlobalAccess@@@Z
 *     ?InitializeWin32PoolTracking@@YAHXZ
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?ReportUsageForAllVelocityKeys@@YAXXZ
 *     ?VerifyDWMApiSetImplementation@@YAJXZ
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AllocIndex
 *     CoreMsgInitialize
 *     CreateKernelEvent
 *     CreateKernelEventObject
 *     CreateKernelSemaphore
 *     DCEInUseCountTelemetryInit
 *     GetWin32kDriverObject
 *     HMUnlockObject
 *     InitCreateUserCrit
 *     InitializeGre
 *     InitializeTelemetryAssertsKMByName
 *     InitializeWin32kCall
 *     InitializeWin32KSyscallFilter
 *     InputInitialize
 *     IsTelemetryAssertsSupported
 *     IsUserkTraceLoggingSupported
 *     McGenEventRegister_EtwRegister
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OPMInitialize
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     RetrieveCurrentDisplayState
 *     RIMInitialize
 *     RtlLoadStringOrError
 *     SysEntryGetW32pServiceLimitFilter
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UserSessionSwitchLeaveCrit
 *     wil_InitializeFeatureStaging
 *     Win32AllocPagedLookasideList
 *     Win32UserInitialize
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall Win32kBaseDriverEntry(__int64 a1)
{
  int CurrentProcessSessionId; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // rcx
  char v9; // r14
  unsigned __int8 v10; // di
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int Driver; // ebx
  int v15; // r8d
  NTSTATUS InformationJobObject; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  struct _DRIVER_OBJECT *v21; // rcx
  __int64 v22; // rcx
  bool v23; // al
  PVOID v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  unsigned int *v30; // rax
  _KEVENT *Pool2; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rsi
  unsigned int v35; // ebx
  PVOID v36; // r15
  __int64 v37; // rax
  __int64 v38; // rbx
  unsigned int W32pServiceLimitFilter; // eax
  PVOID v40; // r15
  unsigned int v41; // esi
  __int64 v42; // rax
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  bool v52; // sf
  int v53; // eax
  __int64 v54; // rcx
  PVOID KernelEventObject; // rbx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 KernelEvent; // rbx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  HANDLE CurrentProcessId; // rax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  __int64 Buffer; // [rsp+58h] [rbp-B0h] BYREF
  CLIENT_ID JobInformation; // [rsp+60h] [rbp-A8h] BYREF
  CLIENT_ID JobInformation_8[2]; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v76[26]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v77[80]; // [rsp+198h] [rbp+90h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v76);
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  *(_DWORD *)SGDGetUserSessionState(v3) = CurrentProcessSessionId;
  gServiceSessionId = RtlGetCurrentServiceSessionId();
  KeQueryPerformanceCounter(&gliQpcFreq);
  JobInformation.UniqueProcess = 0LL;
  if ( (int)wil_InitializeFeatureStaging() < 0 )
  {
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    v7 = -1073741823;
LABEL_24:
    g_wil_details_isFeatureStagingInitialized = 0;
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v76);
    return (unsigned int)v7;
  }
  v7 = InitializeWin32kCall(v5, v4, v6);
  if ( v7 < 0 )
  {
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    goto LABEL_24;
  }
  v9 = 1;
  if ( *(_DWORD *)SGDGetUserSessionState(v8) == gServiceSessionId && !gServiceSessionId )
  {
    v10 = 1;
LABEL_11:
    v11 = 200;
    goto LABEL_12;
  }
  v10 = 0;
  if ( !gServiceSessionId )
  {
    goto LABEL_11;
  }
  memset(JobInformation_8, 0, sizeof(JobInformation_8));
  InformationJobObject = ZwQueryInformationJobObject(0LL, JobObjectReserved16Information, JobInformation_8, 0x20u, 0LL);
  if ( InformationJobObject < 0 )
  {
    KeBugCheckEx(0x164u, InformationJobObject, 0LL, 0LL, 0LL);
  }
  v11 = BYTE4(JobInformation_8[0].UniqueThread);
LABEL_12:
  gCallerKernelAbiVersion = v11;
  InitializeTelemetryAssertsKMByName();
  Driver = InitializeWin32CrossSessionGlobals((void *)(v10 ^ 1u), v12);
  if ( Driver < 0 )
  {
    v15 = 2106;
LABEL_21:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v15);
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    v7 = Driver;
    goto LABEL_24;
  }
  if ( v10 )
  {
    Driver = AllocIndex(v13);
    if ( Driver < 0 )
    {
      v15 = 2121;
      goto LABEL_21;
    }
  }
  EnsureRequiredApiSetExtensions();
  *(_QWORD *)(SGDGetUserSessionState(v18) + 13840) = KbdTablesFallback;
  *(_QWORD *)(SGDGetUserSessionState(KbdTablesFallback) + 13872) = &ausMouseVKey;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\Win32k");
  if ( *(_DWORD *)SGDGetUserSessionState(v19) )
  {
    if ( gpWin32kDriverObject )
    {
      goto LABEL_32;
    }
    GetWin32kDriverObject(v20);
  }
  else
  {
    gDriverObjectTimes = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    Driver = IoCreateDriver((__int64)&DestinationString, (__int64)Win32kPnPDriverEntry);
    dword_1C02863CC = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( Driver < 0 )
    {
      Driver = 0;
    }
  }
  if ( !gpWin32kDriverObject )
  {
    Driver = -1073741823;
  }
LABEL_32:
  if ( (int)IsTelemetryAssertsSupported() >= 0 && qword_1C028E1D0 )
  {
    qword_1C028E1D0();
  }
  if ( Driver >= 0 )
  {
    Driver = InitializeWppLogging(v21);
    if ( Driver >= 0 )
    {
      if ( (unsigned int)InitializeWin32PoolTracking(v22) )
      {
        if ( !(unsigned int)InitCreateUserCrit() )
        {
          goto LABEL_40;
        }
        LODWORD(JobInformation.UniqueProcess) = 8;
        Driver = ZwQuerySystemInformation(SystemCodeIntegrityInformation, &JobInformation, 8u, 0LL);
        v23 = 0;
        if ( Driver >= 0 )
        {
          v23 = (BYTE4(JobInformation.UniqueProcess) & 2) != 0;
        }
        gbOSTestSigningEnabled = v23;
        WdInitialize();
        TlgRegisterAggregateProviderEx((char *)&dword_1C0279098);
        McGenEventRegister_EtwRegister();
        DCEInUseCountTelemetryInit();
        if ( (int)IsUserkTraceLoggingSupported() >= 0 && qword_1C028E1B8 )
        {
          qword_1C028E1B8();
        }
        if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                    (char *)&dword_1C027E3D8,
                    (__int64)W32kTraceLoggingEnableCallback,
                    0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2275);
        }
        if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C027E3A0, 0LL, 0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2279);
        }
        if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C027E330, 0LL, 0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2283);
        }
        if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                    (char *)&dword_1C027E2F8,
                    (__int64)W32kBaseInputEnableCallback,
                    0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2287);
        }
        if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                    (char *)&dword_1C027F830,
                    (__int64)InputCoreProviderCallback,
                    0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2291);
        }
        InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside = Win32AllocPagedLookasideList(
                                                                    (NSInstrumentation::CLeakTrackingAllocator *)0x48,
                                                                    0x616C7355u,
                                                                    0x6C6F7355u,
                                                                    0x10u);
        if ( !InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2295);
        }
        TlgRegisterAggregateProviderEx((char *)&dword_1C027E368);
        gbTraceLoggingInitialized = 1;
      }
      else
      {
        Driver = -1073741801;
      }
    }
  }
  v24 = MmPageEntireDriver(Win32kBaseDriverEntry);
  hModuleWinKernel = v24;
  if ( v24 )
  {
    if ( Driver >= 0 )
    {
      Driver = InitializeGraphicsInfrastructure((__int64)v24);
    }
  }
  else
  {
    Driver = -1073741801;
  }
  gdwHydraHint |= 1u;
  v25 = 64LL;
  gpvWin32kImageBase = *(PVOID *)(a1 + 24);
  qword_1C0289718 = (__int64)&gtmrListHead;
  gtmrListHead = (__int64)&gtmrListHead;
  qword_1C0289708 = (__int64)&gtmrAdjustmentListHead;
  gtmrAdjustmentListHead = (__int64)&gtmrAdjustmentListHead;
  v26 = &gTimerHashTable;
  do
  {
    v26[1] = v26;
    *v26 = v26;
    v26 += 2;
    --v25;
  }
  while ( v25 );
  memset(&gTimerId, 0, 0xFE0uLL);
  qword_1C0288310 = (__int64)&gPendingNotifiesList;
  gPendingNotifiesList = (__int64)&gPendingNotifiesList;
  if ( qword_1C028E478 && (int)qword_1C028E478() >= 0 && qword_1C028E480 )
  {
    qword_1C028E480();
  }
  if ( qword_1C028D148 && (int)qword_1C028D148() >= 0 && qword_1C028D150 )
  {
    qword_1C028D150();
  }
  if ( qword_1C028D158 && (int)qword_1C028D158() >= 0 && qword_1C028D160 )
  {
    qword_1C028D160();
  }
  if ( BCryptGenRandom(0LL, gCookie, 8u, 2u) < 0 )
  {
    goto LABEL_41;
  }
  *(_QWORD *)gCookie &= ~0x8000000000000000uLL;
  if ( qword_1C028D1B8 && (int)qword_1C028D1B8() >= 0 && qword_1C028D1C0 )
  {
    qword_1C028D1C0(1LL);
  }
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
  v28 = CheckInitialSessions(v27);
  Driver = v28;
  if ( v28 && v28 != -1073741771 )
  {
    if ( v28 >= 0 )
    {
      Driver = -1073741823;
    }
    goto LABEL_41;
  }
  if ( !gbNonServiceSession || gbFirstInteractiveSession )
  {
    v30 = (unsigned int *)SGDGetUserSessionState(v29);
    RtlSetActiveConsoleId(*v30);
  }
  if ( qword_1C028CF88 )
  {
    qword_1C028CF88(Win32KDriverUnload);
  }
  gcmsLastTimer = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  gpW32FastMutex = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_40;
  }
  Pool2->Header.Lock = 1;
  Pool2->Header.WaitListHead.Flink = 0LL;
  LODWORD(Pool2->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(Pool2 + 1, SynchronizationEvent, 0);
  gpStackRefLookAside = Win32AllocPagedLookasideList(
                          (NSInstrumentation::CLeakTrackingAllocator *)0x10,
                          0x616C7355u,
                          0x6C6F7355u,
                          0xFFFEu);
  if ( !gpStackRefLookAside )
  {
    goto LABEL_40;
  }
  gpUserTypeIsolation = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x30uLL, 'osiU');
  if ( !gpUserTypeIsolation
    || !TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<86016,336>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Create() )
  {
    goto LABEL_40;
  }
  if ( !*(_DWORD *)SGDGetUserSessionState(v32) )
  {
    if ( qword_1C028CF50 )
    {
      v34 = qword_1C028CF50();
    }
    else
    {
      v34 = 0LL;
    }
    if ( qword_1C028CF48 )
    {
      v35 = qword_1C028CF48();
    }
    else
    {
      v35 = 0;
    }
    v36 = gpCountTable;
    if ( qword_1C028CF40 )
    {
      v37 = qword_1C028CF40(0LL);
    }
    else
    {
      v37 = 0LL;
    }
    LODWORD(ReturnLength) = 1;
    KeAddSystemServiceTable(v37, (__int64)v36, v35, v34, (__int64)ReturnLength);
  }
  if ( !*(_DWORD *)SGDGetUserSessionState(v33) )
  {
    if ( qword_1C028CF70 )
    {
      v38 = qword_1C028CF70();
    }
    else
    {
      v38 = 0LL;
    }
    W32pServiceLimitFilter = (unsigned int)SysEntryGetW32pServiceLimitFilter();
    v40 = gpCountTable;
    v41 = W32pServiceLimitFilter;
    if ( qword_1C028CF60 )
    {
      v42 = qword_1C028CF60(0LL);
    }
    else
    {
      v42 = 0LL;
    }
    LODWORD(ReturnLength) = 2;
    KeAddSystemServiceTable(v42, (__int64)v40, v41, v38, (__int64)ReturnLength);
  }
  v43 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v43;
  if ( v43 )
  {
    *((_DWORD *)v43 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v45, v44, v46) )
    {
      while ( 1 )
      {
        v48 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
        if ( !gpSharedUserCritDeferredUnlockListHead )
        {
          break;
        }
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                     + 2);
        v47 = *v48;
        v48[2] = 0LL;
        if ( !*(_DWORD *)(v47 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v48);
      }
    }
  }
  Driver = InitializeWin32KSyscallFilter();
  if ( Driver < 0 )
  {
    UserSessionSwitchLeaveCrit(v49);
    goto LABEL_41;
  }
  UserSessionSwitchLeaveCrit(v49);
  if ( !*(_DWORD *)SGDGetUserSessionState(v50) && qword_1C028CF78 )
  {
    qword_1C028CF78();
  }
  if ( !*(_DWORD *)SGDGetUserSessionState(v51) )
  {
    DbgkLkmdRegisterCallback((__int64)W32pLkmdDataCollectionCallback, 0LL, 5LL);
  }
  if ( RtlIsApiSetImplemented("ext-ms-win-composition-init-l1-1-0") < 0
    || (v52 = (int)VerifyDWMApiSetImplementation() < 0, v53 = 1, v52) )
  {
    v53 = 0;
  }
  gDWMCapable = v53;
  RIMInitialize();
  Driver = CoreMsgInitialize();
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
  if ( qword_1C028D168 && (int)qword_1C028D168() >= 0 && qword_1C028D170 )
  {
    qword_1C028D170(&gMagnContext);
  }
  if ( qword_1C028D178 && (int)qword_1C028D178() >= 0 && qword_1C028D180 )
  {
    qword_1C028D180();
  }
  if ( qword_1C028D188 && (int)qword_1C028D188() >= 0 && qword_1C028D190 )
  {
    qword_1C028D190();
  }
  KernelEventObject = CreateKernelEventObject(v54, 0);
  *(_QWORD *)(SGDGetUserSessionState(v56) + 16824) = KernelEventObject;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v57) + 16824) )
  {
    goto LABEL_40;
  }
  gpevtSynthesizedContainerMouseInput = CreateKernelEventObject(v58, 0);
  if ( !gpevtSynthesizedContainerMouseInput )
  {
    goto LABEL_40;
  }
  gpevtDesktopDestroyed = (void *)CreateKernelEvent(SynchronizationEvent, 0);
  if ( !gpevtDesktopDestroyed )
  {
    goto LABEL_40;
  }
  gpevtVideoInitialized = (PRKEVENT)CreateKernelEvent(NotificationEvent, 0);
  if ( !gpevtVideoInitialized )
  {
    goto LABEL_40;
  }
  gpevtQueueReadyForCallout = (PRKEVENT)CreateKernelEvent(NotificationEvent, 0);
  if ( !gpevtQueueReadyForCallout )
  {
    goto LABEL_40;
  }
  gpevtVideoportCallout = (PRKEVENT)CreateKernelEvent(NotificationEvent, 1u);
  if ( !gpevtVideoportCallout )
  {
    goto LABEL_40;
  }
  gpevtRitReadyForCallOut = (void *)CreateKernelEvent(NotificationEvent, 0);
  if ( !gpevtRitReadyForCallOut )
  {
    goto LABEL_40;
  }
  *(_BYTE *)(SGDGetUserGdiSessionState(v59) + 1) = 0;
  KernelEvent = CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(SGDGetUserGdiSessionState(v61) + 8) = KernelEvent;
  if ( !*(_QWORD *)(SGDGetUserGdiSessionState(v62) + 8)
    || (gcSwitchInProgressWaiters = 0,
        (gpsemSwitchInProgressWaiters = (PRKSEMAPHORE)CreateKernelSemaphore(0, 0x7FFFFFFF)) == 0LL)
    || (gcDITLuidHitTestWaiters = 0, (gpsemDITLuidHitTestWaiters = (void *)CreateKernelSemaphore(0, 0x7FFFFFFF)) == 0LL)
    || (RtlLoadStringOrError(0x268u, v77, 80, 0), hModuleWin = MmUserProbeAddress, !InitializeGre(MmUserProbeAddress)) )
  {
LABEL_40:
    Driver = -1073741801;
LABEL_41:
    if ( gBaseLog )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          0xEu,
          0x11u,
          &WPP_ac18f6c865c032c1f7ac00466daa9397_Traceguids,
          Driver);
      }
    }
    Win32KDriverUnload(0LL);
    if ( Driver == -1073741822 )
    {
      Driver = -1073741637;
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v76);
    return (unsigned int)Driver;
  }
  Driver = Win32UserInitialize(v64, v63, v65);
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
  gSessionCreationTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( ZwPowerInformation(PlatformRole, 0LL, 0, &gPlatformRole, 4u) < 0 )
  {
    gPlatformRole = 1;
  }
  Driver = InitializePowerGlobals();
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
  if ( !gbNonServiceSession || gbFirstInteractiveSession )
  {
    Driver = RetrieveCurrentDisplayState();
    if ( Driver < 0 )
    {
      goto LABEL_41;
    }
    HIDWORD(Buffer) = *(_DWORD *)(SGDGetUserSessionState(v66) + 2952) != 0 ? 3 : 0;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, (char *)&Buffer + 4, 4u, 0LL, 0LL, 0, 0);
  }
  ExInitializeRundownProtection(&gWinstaRunRef);
  if ( (int)InputInitialize() < 0 )
  {
    goto LABEL_41;
  }
  Driver = OPMInitialize(v67);
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
  if ( qword_1C028D198 && (int)qword_1C028D198() >= 0 )
  {
    if ( !qword_1C028D1A0 )
    {
      goto LABEL_193;
    }
    Driver = qword_1C028D1A0();
    if ( Driver < 0 )
    {
      goto LABEL_41;
    }
  }
  if ( qword_1C028D1A8 && (int)qword_1C028D1A8() >= 0 )
  {
    if ( !qword_1C028D1B0 )
    {
      goto LABEL_193;
    }
    Driver = qword_1C028D1B0();
    if ( Driver < 0 )
    {
      goto LABEL_41;
    }
  }
  if ( !qword_1C028E190 || (int)qword_1C028E190() < 0 )
  {
    goto LABEL_189;
  }
  if ( !qword_1C028E198 )
  {
LABEL_193:
    Driver = -1073741637;
    goto LABEL_41;
  }
  Driver = qword_1C028E198();
  if ( Driver < 0 )
  {
    goto LABEL_41;
  }
LABEL_189:
  if ( *(_DWORD *)SGDGetUserSessionState(v68) )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    CurrentProcessId = PsGetCurrentProcessId();
    JobInformation_8[0].UniqueThread = 0LL;
    JobInformation_8[0].UniqueProcess = CurrentProcessId;
    if ( ZwOpenProcess(&ghSMSS, 0x1000u, &ObjectAttributes, JobInformation_8) < 0 )
    {
      ghSMSS = 0LL;
    }
  }
  ReportUsageForAllVelocityKeys();
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v76);
  return 0LL;
}
