/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     ??0KLoader@@QEAA@XZ
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEBU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 *     ?InitializeSubsystem@KnobNamespace@@SAXXZ
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisAoAcInitializeSubsystem@@YAJXZ
 *     ?ndisBindInitialize@@YAJXZ
 *     ?ndisCpuInitializeSubsystemPhase2@@YAJXZ
 *     ?ndisCreateAcl@@YAPEAU_ACL@@EEEEEEK@Z
 *     ?ndisCreateGenericSD@@YAJPEAU_ACL@@PEAD@Z
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 *     ?ndisDpcTimeoutInitializeSubsystem@@YAXXZ
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 *     ?ndisIfInitializePhase1@@YAJXZ
 *     ?ndisInitializeDmaSubsystem@@YAXXZ
 *     ?ndisInitializeNblPoolGlobal@@YAXXZ
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     ?ndisInitializeStackTraces@@YAXXZ
 *     ?ndisInitializeWatchdogSubsystem@@YAXXZ
 *     ?ndisLwmInitializeSubsystem@@YAJXZ
 *     ?ndisMiniportFdoInitializeSubsystem@@YAJXZ
 *     ?ndisMpHookNmrInitializeClient@@YAJXZ
 *     ?ndisNblTrackerInitialize@@YAXXZ
 *     ?ndisPcwInitialize@@YAJXZ
 *     ?ndisPDInitialize@@YAJXZ
 *     ?ndisReadRegistry@@YAXXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisRegisterPDCounterSets@@YAXXZ
 *     ?ndisReinitializeHistograms@@YAJXZ
 *     ?ndisStackExpansionInitializeSubsystem@@YAJXZ
 *     ?ndisVBusNmrInitializeClient@@YAJXZ
 *     ?ndisVerifierInitialization@@YAEXZ
 *     ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     NdisAllocateNetBufferListPool
 *     NdisAllocateNetBufferPool
 *     NdisAllocatePacketPoolEx
 *     NdisDllInitialize
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  struct _DRIVER_OBJECT *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int8 (*v10)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v11)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // r8
  ULONG v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int8 (*v19)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  char *v20; // rbx
  __int64 v21; // rsi
  NTSTATUS v22; // eax
  int v23; // eax
  SIZE_T v24; // rax
  SIZE_T v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int8 (*v44)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v45)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 Handle; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handlea; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handleb; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handlec; // [rsp+20h] [rbp-E0h]
  __int64 Tag; // [rsp+28h] [rbp-D8h]
  int Status; // [rsp+40h] [rbp-C0h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+48h] [rbp-B8h] BYREF
  _NET_BUFFER_POOL_PARAMETERS v54; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD OutputBuffer[2]; // [rsp+E8h] [rbp-18h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  ndisWppInitTracingEx(DriverObject, RegistryPath);
  traceInited = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_fb317eeef9633c6fdc03619c7424905f_Traceguids);
  }
  McGenEventRegister_EtwRegister(
    (const GUID *)&NDIS_PROVIDER_ID,
    v4,
    NDIS_PROVIDER_ID_Context,
    NDIS_PROVIDER_ID_Context);
  McGenEventRegister_EtwRegister(
    &SLEEPSTUDY_ETW_PROVIDER,
    v5,
    SLEEPSTUDY_ETW_PROVIDER_Context,
    SLEEPSTUDY_ETW_PROVIDER_Context);
  if ( Microsoft_Windows_Networking_CorrelationHandle
    || !EtwRegister(
          &Microsoft_Windows_Networking_CorrelationId,
          (PETWENABLECALLBACK)Microsoft_Windows_Networking_Correlation_EtwEnableCallback,
          0LL,
          &Microsoft_Windows_Networking_CorrelationHandle) )
  {
    Microsoft_Windows_Networking_ProviderId = NDIS_PROVIDER_ID;
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C00F4210, 0LL, 0LL);
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  v6 = TlgRegisterAggregateProviderEx();
  if ( v6 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      1u,
      0xBu,
      (LPGUID)&WPP_fb317eeef9633c6fdc03619c7424905f_Traceguids,
      v6);
  }
  DbgSetDebugFilterState(0x78u, 0xFFFFFFFF, 1u);
  ndisRegistryPath.Length = 0;
  ndisRegistryPath.MaximumLength = RegistryPath->Length;
  ndisRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(
                                         POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                         RegistryPath->Length + 2LL,
                                         '  DN');
  if ( !ndisRegistryPath.Buffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlCopyUnicodeString(&ndisRegistryPath, RegistryPath);
  ndisDriverObject = DriverObject;
  wil_InitializeFeatureStaging();
  NdisDllInitialize();
  v7 = (struct _DRIVER_OBJECT *)ndisDriverObject;
  KnobNamespace::InitializeSubsystem();
  memset(&Parameters, 0, sizeof(Parameters));
  KnobNamespace::KnobNamespace(&stru_1C00F5D38, v7, (const struct _CONFIG_KNOB_NAMESPACE *)&Parameters);
  ndisNblTrackerInitialize(v9, v8, v10);
  ndisRegisterKnobs(&stru_1C00D5270, 17LL, v11, 0LL);
  v14 = ndisFdoInitializeSubsystem();
  if ( v14 >= 0 )
  {
    v14 = ndisLwmInitializeSubsystem(v13, v12, v15, v16);
    if ( v14 >= 0 )
    {
      v14 = ndisStackExpansionInitializeSubsystem(v18, v17, v19);
      if ( v14 >= 0 )
      {
        DriverObject->DriverUnload = 0LL;
        KeInitializeSpinLock(&ndisGlobalLock);
        KeInitializeSpinLock(&ndisMiniDriverListLock);
        KeInitializeSpinLock(&ndisProtocolListLock);
        KeInitializeSpinLock(&ndisMiniportListLock);
        KeInitializeSpinLock(&ndisGlobalPacketPoolListLock);
        KeInitializeSpinLock(&ndisGlobalOpenListLock);
        KeInitializeSpinLock(&ndisGlobalFilterListLock);
        KeInitializeSpinLock(&ndisFilterDriverListLock);
        KeInitializeSpinLock(&ndisAbortedRequestsListLock);
        KeInitializeSpinLock(&ndisGlobalTimerListLock);
        ndisDmaAlignment = 8;
        ndisTimeIncrement = KeQueryTimeIncrement();
        ExInitializeResourceLite(&SharedMemoryResource);
        ndisReadRegistry();
        ndisFlags &= ~0x400u;
        KeBootTime = *(union _LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        PoolAgingTicks.HighPart = 0;
        PoolAgingTicks.LowPart = 0x23C34600 / KeQueryTimeIncrement();
        *((_QWORD *)ndisDriverObject + 10) = &unk_1C00D7390;
        ndisInitializeStackTraces();
        ndisWorkItemLog = (struct NDIS_EVENT_LOG_HANDLE__ *)ndisAllocateEventLog(0, 7);
        imp_WppRecorderIsDefaultLogAvailable(WPP_GLOBAL_Control);
        if ( (ndisFlags & 0x100) == 0 )
        {
          ndisVerifierInitialization();
        }
        v20 = (char *)&ndisAbortedRequests;
        v21 = 16LL;
        do
        {
          memset(v20, 0, 0xB0uLL);
          v20 += 248;
          --v21;
        }
        while ( v21 );
        RtlInitUnicodeString(&DestinationString, L"\\CallBack\\NdisBindUnbind");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v22 = ExCreateCallback((PCALLBACK_OBJECT *)&ndisBindUnbindCallbackObject, &ObjectAttributes, 1u, 1u);
        if ( v22 < 0 )
        {
          DbgPrint("Ndis: failed to create a Callback object. Status %lx\n", v22);
        }
        if ( PoRegisterPowerSettingCallback(
               0LL,
               &GUID_ACDC_POWER_SOURCE,
               (PPOWER_SETTING_CALLBACK)ndisPowerStateCallback,
               0LL,
               &ndisPowerStateCallbackHandle) < 0 )
        {
          DbgPrint("Ndis: failed to register a power state Callback routine\n");
        }
        if ( ZwPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u) < 0 )
        {
          goto LABEL_23;
        }
        if ( LOBYTE(OutputBuffer[0]) )
        {
          if ( LOBYTE(OutputBuffer[0]) == 1 )
          {
LABEL_22:
            ndisAcOnLine = 1;
LABEL_23:
            ndisAoAcInitializeSubsystem();
            KeInitializeSpinLock(&qword_1C00F7140);
            qword_1C00F7318 = (__int64)&qword_1C00F7310;
            qword_1C00F7310 = (__int64)&qword_1C00F7310;
            ndisInitializeNblPoolGlobal();
            qword_1C00F7260 = (__int64)&ndisGlobalPacketPoolList;
            ndisGlobalPacketPoolList.Flink = &ndisGlobalPacketPoolList;
            qword_1C00F5E18 = (__int64)&ndisGlobalTimerList;
            ndisGlobalTimerList.Flink = &ndisGlobalTimerList;
            KeInitializeMutex(&ndisPnPMutex, 0xFFFFu);
            KeInitializeMutex(&ndisPeriodicReceivesMutex, 0xFFFFu);
            ndisPcwInitialize();
            ndisInitializeWatchdogSubsystem();
            *(_QWORD *)&Parameters.DataSize = 0LL;
            Parameters.PoolTag = 1684948046;
            Parameters.Header = (_NDIS_OBJECT_HEADER)1311104;
            *(_DWORD *)&Parameters.ProtocolId = 256;
            ndisNetBufferListPool = NdisAllocateNetBufferListPool(0LL, &Parameters);
            if ( !ndisNetBufferListPool )
            {
              DbgPrint("NDIS: failed to create ndis net buffer list special pool.\n");
            }
            *(_QWORD *)&v54.DataSize = 0LL;
            v54.Header = (_NDIS_OBJECT_HEADER)1048960;
            v54.PoolTag = 1684948046;
            ndisNetBufferPool = NdisAllocateNetBufferPool(0LL, &v54);
            if ( !ndisNetBufferPool )
            {
              DbgPrint("NDIS: failed to create ndis net buffer special pool.\n");
            }
            v23 = ndisInitializePeriodicReceives();
            if ( v23 < 0 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LODWORD(Tag) = v23;
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                1u,
                1u,
                0xCu,
                (LPGUID)&WPP_fb317eeef9633c6fdc03619c7424905f_Traceguids,
                Tag);
            }
            ndisPerProcRcvTrackers = (struct _NDIS_RCV_TRACKER_ARRAY *)ExAllocatePool2(
                                                                         POOL_FLAG_NON_PAGED,
                                                                         2096 * ndisMaxNumberOfProcessors,
                                                                         '  DN');
            if ( !ndisPerProcRcvTrackers && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0xAu,
                (LPGUID)&WPP_36f24d049e8d3fc3e46fb027110f7201_Traceguids);
            }
            Status = 0;
            NdisAllocatePacketPoolEx(&Status, &ndisSendPacketPool, 0xFFFFu, 0, 0x20u);
            NdisAllocatePacketPoolEx(&Status, &ndisRecvPacketPool, 0xFFFFu, 0, 0x30u);
            v24 = MmSizeOfMdl((PVOID)0xFFF, 0x64uLL);
            ExInitializeNPagedLookasideList(
              &ndisRcv100BytesLL,
              0LL,
              0LL,
              0x200u,
              ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 100,
              'rTDN',
              0);
            v25 = MmSizeOfMdl((PVOID)0xFFF, 0x5EAuLL);
            ExInitializeNPagedLookasideList(
              &ndisRcv1514BytesLL,
              0LL,
              0LL,
              0x200u,
              ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 1514,
              'rTDN',
              0);
            AllUsersAclRead = ndisCreateAcl(v27, v26, v28, v29, Handle, 1, 0x80000001);
            AllUsersAclWrite = ndisCreateAcl(v31, v30, v32, v33, Handlea, 1, 0x40000002u);
            AllUsersAclReadWrite = ndisCreateAcl(v35, v34, v36, v37, Handleb, 1, 0xC0000013);
            AdminsAcl = ndisCreateAcl(v39, v38, v40, v41, Handlec, 0, 0xC0000013);
            ndisCreateGenericSD(AllUsersAclRead, &AllUsersReadSecurityDescriptor);
            ndisCreateGenericSD(AllUsersAclWrite, &AllUsersWriteSecurityDescriptor);
            ndisCreateGenericSD(AllUsersAclReadWrite, &AllUsersReadWriteSecurityDescriptor);
            ndisCreateGenericSD(AdminsAcl, &AdminsSecurityDescriptor);
            IoRegisterBootDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)ndisBootDriverReinit, 0LL);
            ndisDpcTimeoutInitializeSubsystem();
            ndisCpuInitializeSubsystemPhase2();
            v14 = ndisBindInitialize();
            if ( v14 >= 0 )
            {
              ndisIfInitializePhase1();
              v14 = ndisPDInitialize();
              if ( v14 >= 0 )
              {
                ndisVBusNmrInitializeClient();
                ndisMiniportFdoInitializeSubsystem();
                *(_QWORD *)&Info.Version = 512LL;
                Info.Name = (PCUNICODE_STRING)&`ndisInitRegistrationInformationNetworkDirectCounterSet'::`2'::Name;
                *(_QWORD *)&Info.CounterCount = 10LL;
                Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`ndisInitRegistrationInformationNetworkDirectCounterSet'::`2'::Descriptors;
                *(_QWORD *)&Info.Flags = 0LL;
                Info.Callback = (PPCW_CALLBACK)ndisNdkPcwProviderCallback;
                Info.CallbackContext = 0LL;
                PcwRegister(&ndisNetworkDirectCounterSet, &Info);
                qword_1C00F53A0 = 0LL;
                qword_1C00F53A8 = (__int64 (__fastcall *)(_QWORD))ndisPktMonComponentNotify;
                KeInitializeMutex(&PktMonCompMutex, 0);
                qword_1C00F50A8 = &PktMonCompList;
                PktMonCompList = (__int64)&PktMonCompList;
                PktMonClientNotify.ClientRegistrationInstance.ModuleId = &NPI_MS_NDIS_MODULEID;
                qword_1C00F5398 = (__int64)ndisPktMonRegisterComponentsCallback;
                NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
                ndisRegisterPDCounterSets();
                word_1C00F49DE = *(_WORD *)ndisNblTrackerMode;
                word_1C00F49E0 = ndisMaxNumberOfProcessors;
                qword_1C00F49E8 = (__int64)&qword_1C00F5EA0;
                NetioSetTriageBlock(0LL, (__int64)&ndisGlobalTriageBlock);
                ndisDoesSystemSupportSriov();
                ndisReinitializeHistograms();
                ndisInitializeDmaSubsystem(v43, v42, v44);
                qword_1C00F51E0 = KLoader::KLoader((KLoader *)&unk_1C00F5DE0);
                ndisRegisterKnobs(&stru_1C00D5210, 2LL, v45, 0LL);
                KeInitializeEvent(&g_WdiLoadInProgress, NotificationEvent, 0);
                KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&g_WdiLoadLock);
                ndisMpHookNmrInitializeClient();
              }
            }
            return v14;
          }
        }
        else if ( !BYTE1(OutputBuffer[0]) )
        {
          goto LABEL_22;
        }
        ndisAcOnLine = 0;
        goto LABEL_23;
      }
    }
  }
  return v14;
}
