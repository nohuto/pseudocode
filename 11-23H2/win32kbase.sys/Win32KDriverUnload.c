/*
 * XREFs of ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1COPM@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?Destroy@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0BFAAA@$0BFA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SAXPEAPEAE@Z
 *     ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Enumerate@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?Enumerate@CPointerHashTable@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     ?GetOutstandingPoolTags@CLeakTrackingAllocator@NSInstrumentation@@QEBA_KPEAI_KPEA_K@Z
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?PoolLeakCaptureLiveDump@@YAX_KPEAK0@Z
 *     ?UnInitialize@EnterLeaveCritMitRitHandOffHazard@@SAXXZ
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CoreMsgUninitialize
 *     DCompositionSessionUninitialize
 *     FreeIndex
 *     InputUnInitialize
 *     IsTelemetryAssertsSupported
 *     IsUserkTraceLoggingSupported
 *     McGenEventUnregister_EtwUnregister
 *     MultiUserNtGreCleanup
 *     RIMUnInitialize
 *     TlgUnregisterAggregateProvider
 *     UninitializeTelemetryAssertsKM
 *     UnloadWin32kCall
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WppCleanupKm
 */

void __fastcall Win32KDriverUnload(struct _DRIVER_OBJECT *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  Gre::Base *v4; // rcx
  Gre::Base *v5; // rcx
  __int64 v6; // rdi
  OPM *v7; // rbx
  void *v8; // rdx
  char *v9; // rcx
  char *v10; // rbx
  void (*i)(void); // rdi
  unsigned int v12; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v13; // rcx
  PVOID v14; // rcx
  REGHANDLE v15; // rcx
  REGHANDLE v16; // rcx
  REGHANDLE v17; // rcx
  REGHANDLE v18; // rcx
  REGHANDLE v19; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v20; // rcx
  __int64 v21; // rcx
  CAsyncKeyEventMonitor *v22; // rcx
  __int64 v23; // rcx
  PVOID v24; // rcx
  __int64 v25; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v26; // rcx
  __int64 OutstandingPoolTags; // rax
  unsigned __int64 v28; // rbx
  unsigned int *Pool2; // rax
  unsigned int *v30; // rdi
  NSInstrumentation::CLeakTrackingAllocator *v31; // rbx
  NSInstrumentation::CPointerHashTable *v32; // rcx
  unsigned __int64 *v33; // rcx
  __int64 v34; // rcx
  _DRIVER_OBJECT *v35; // rbx
  unsigned __int64 v36; // [rsp+40h] [rbp-F8h] BYREF
  volatile signed __int32 *v37[26]; // [rsp+50h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v37);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (LOBYTE(v1) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v1) = 0;
  }
  LOBYTE(v2) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      gBaseLog,
      4u,
      0xEu,
      0xFu,
      &WPP_ac18f6c865c032c1f7ac00466daa9397_Traceguids);
  }
  if ( qword_1C028E1A0 && (int)qword_1C028E1A0(v3, v1, v2) >= 0 && qword_1C028E1A8 )
  {
    qword_1C028E1A8();
  }
  if ( qword_1C028D0F8 && (int)qword_1C028D0F8(v3, v1, v2) >= 0 && qword_1C028D100 )
  {
    qword_1C028D100();
  }
  DCompositionSessionUninitialize();
  if ( qword_1C028D118 && (int)qword_1C028D118() >= 0 && qword_1C028D120 )
  {
    qword_1C028D120();
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v4) )
  {
    v6 = *(_QWORD *)(SGDGetSessionState(v5) + 24);
    v7 = *(OPM **)(v6 + 3824);
    if ( v7 )
    {
      COPM::~COPM(*(void ***)(v6 + 3824));
      OPM::OPMFreeMemory(v7, v8);
    }
    *(_QWORD *)(v6 + 3824) = 0LL;
  }
  gdwHydraHint |= 0x80u;
  MultiUserNtGreCleanup(v5);
  gdwHydraHint |= 0x100u;
  if ( gpepCSRSS )
  {
    ObfDereferenceObject(gpepCSRSS);
    gpepCSRSS = 0LL;
  }
  v9 = (char *)gpDispInfo;
  if ( gpDispInfo )
  {
    v9 = (char *)*((_QWORD *)gpDispInfo + 3);
    if ( v9 )
    {
      do
      {
        v10 = *(char **)v9;
        Win32FreePool(v9);
        v9 = v10;
      }
      while ( v10 );
      *((_QWORD *)gpDispInfo + 3) = 0LL;
    }
  }
  InputUnInitialize((__int64)v9);
  Win32kNtUserCleanup();
  if ( qword_1C0285EA8 )
  {
    gbInDestroyHandleTableObjects = 1;
    for ( i = (void (*)(void))DestroyHandleFirstPass; ; i = (void (*)(void))DestroyHandleSecondPass )
    {
      v12 = 0;
      do
      {
        if ( *((_BYTE *)qword_1C0285EA8 + 32 * v12 + 24) )
        {
          i();
        }
        ++v12;
      }
      while ( v12 <= giheLast );
      if ( (char *)i != (char *)DestroyHandleFirstPass )
      {
        break;
      }
    }
    gbInDestroyHandleTableObjects = 0;
  }
  if ( qword_1C028D750 && (int)qword_1C028D750() >= 0 && qword_1C028D758 )
  {
    qword_1C028D758();
  }
  CleanupDomainLocks();
  EnterLeaveCritMitRitHandOffHazard::UnInitialize();
  gdwHydraHint |= 0x200u;
  if ( gpStackRefLookAside )
  {
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v13, (char *)gpStackRefLookAside);
  }
  if ( gpUserTypeIsolation )
  {
    TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<86016,336>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy();
    ExFreePoolWithTag(gpUserTypeIsolation, 0);
    gpUserTypeIsolation = 0LL;
  }
  if ( CsrApiPort )
  {
    ObfDereferenceObject(CsrApiPort);
    CsrApiPort = 0LL;
  }
  if ( ghSectionShared )
  {
    gpsi = 0LL;
    if ( gpvSharedBase )
    {
      RtlDestroyHeap(gpvSharedAlloc);
      MmUnmapViewInSessionSpace(gpvSharedBase);
    }
    ObfDereferenceObject(ghSectionShared);
  }
  if ( gpDispInfo )
  {
    Win32FreePool((char *)gpDispInfo);
  }
  v14 = gpkdiStatic;
  if ( gpkdiStatic )
  {
    Win32FreePool((char *)gpkdiStatic);
  }
  if ( ghSectionKernelHandleTable )
  {
    if ( gpKernelHandleTable )
    {
      MmUnmapViewInSessionSpace(gpKernelHandleTable);
    }
    ObfDereferenceObject(ghSectionKernelHandleTable);
  }
  if ( qword_1C028D128 && (int)qword_1C028D128() >= 0 && qword_1C028D130 )
  {
    qword_1C028D130(&gMagnContext);
  }
  if ( gbTraceLoggingInitialized )
  {
    if ( (int)IsUserkTraceLoggingSupported() >= 0 && qword_1C028E1C0 )
    {
      qword_1C028E1C0();
    }
    v15 = qword_1C027E3F8;
    qword_1C027E3F8 = 0LL;
    dword_1C027E3D8 = 0;
    EtwUnregister(v15);
    v16 = qword_1C027E3C0;
    qword_1C027E3C0 = 0LL;
    dword_1C027E3A0 = 0;
    EtwUnregister(v16);
    v17 = qword_1C027E350;
    qword_1C027E350 = 0LL;
    dword_1C027E330 = 0;
    EtwUnregister(v17);
    v18 = qword_1C027E318;
    qword_1C027E318 = 0LL;
    dword_1C027E2F8 = 0;
    EtwUnregister(v18);
    v19 = qword_1C027F850;
    qword_1C027F850 = 0LL;
    dword_1C027F830 = 0;
    EtwUnregister(v19);
    if ( InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside )
    {
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        v20,
        InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside);
      InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside = 0LL;
    }
    TlgUnregisterAggregateProvider((__int64)&dword_1C027E368);
    TlgUnregisterAggregateProvider((__int64)&dword_1C0279098);
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v14) + 14152) )
  {
    v22 = *(CAsyncKeyEventMonitor **)(SGDGetUserSessionState(v21) + 14152);
    if ( v22 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v22);
    }
    *(_QWORD *)(SGDGetUserSessionState(v22) + 14152) = 0LL;
  }
  McGenEventUnregister_EtwUnregister();
  if ( qword_1C028D138 && (int)qword_1C028D138() >= 0 && qword_1C028D140 )
  {
    qword_1C028D140();
  }
  CoreMsgUninitialize();
  RIMUnInitialize(v23);
  v24 = gpW32FastMutex;
  if ( gpW32FastMutex )
  {
    ExFreePoolWithTag(gpW32FastMutex, 0);
    gpW32FastMutex = 0LL;
  }
  if ( !*(_DWORD *)SGDGetUserSessionState(v24) )
  {
    KeRemoveSystemServiceTable(1LL);
  }
  if ( !*(_DWORD *)SGDGetUserSessionState(v25) )
  {
    KeRemoveSystemServiceTable(2LL);
  }
  if ( gpCountTable )
  {
    ExFreePoolWithTag(gpCountTable, 0);
    gpCountTable = 0LL;
  }
  FreeWin32KSyscallFilter();
  v26 = gpLeakTrackingAllocator;
  if ( gpLeakTrackingAllocator )
  {
    v36 = 0LL;
    OutstandingPoolTags = NSInstrumentation::CLeakTrackingAllocator::GetOutstandingPoolTags(
                            gpLeakTrackingAllocator,
                            0LL,
                            0LL,
                            0LL);
    v28 = OutstandingPoolTags;
    if ( OutstandingPoolTags )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * OutstandingPoolTags, 'tlsU');
      v30 = Pool2;
      if ( Pool2 )
      {
        NSInstrumentation::CLeakTrackingAllocator::GetOutstandingPoolTags(gpLeakTrackingAllocator, Pool2, v28, &v36);
        PoolLeakCaptureLiveDump(v36, v30, v28);
        ExFreePoolWithTag(v30, 0);
      }
    }
    v31 = gpLeakTrackingAllocator;
    v32 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)gpLeakTrackingAllocator + 11);
    if ( v32 )
    {
      NSInstrumentation::CPointerHashTable::Enumerate(
        v32,
        (void (*)(void *, void *, void *))NSInstrumentation::CLeakTrackingAllocator::CleanupCallback,
        gpLeakTrackingAllocator);
    }
    v33 = (unsigned __int64 *)*((_QWORD *)v31 + 12);
    if ( v33 )
    {
      NSInstrumentation::CSortedVector<void *,void *>::Enumerate(
        v33,
        (void (__fastcall *)(__int64, _QWORD, __int64))NSInstrumentation::CLeakTrackingAllocator::CleanupCallback,
        (__int64)v31);
    }
    NSInstrumentation::CLeakTrackingAllocator::Destroy(gpLeakTrackingAllocator);
    gpLeakTrackingAllocator = 0LL;
  }
  v34 = *(unsigned int *)SGDGetUserSessionState(v26);
  if ( (_DWORD)v34 == gServiceSessionId && !gServiceSessionId )
  {
    FreeIndex(v34);
  }
  if ( gpxsGlobals )
  {
    MmUnmapViewInSessionSpace(gpxsGlobals);
    gpxsGlobals = 0LL;
  }
  if ( gxsSection )
  {
    ObfDereferenceObject(gxsSection);
    gxsSection = 0LL;
  }
  if ( gxsSectionHandle )
  {
    ZwClose(gxsSectionHandle);
    gxsSectionHandle = 0LL;
  }
  UninitializeTelemetryAssertsKM();
  v35 = (_DRIVER_OBJECT *)gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog();
    if ( qword_1C028ED68 )
    {
      qword_1C028ED68(v35);
    }
    WppCleanupKm(v35);
  }
  if ( (int)IsTelemetryAssertsSupported() >= 0 && qword_1C028E1D8 )
  {
    qword_1C028E1D8();
  }
  UnloadWin32kCall();
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v37);
}
