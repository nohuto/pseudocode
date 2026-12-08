/*
 * XREFs of IoInitSystemPreDrivers
 * Callers:
 *     IoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AstInitialize
 *     BapdRecordFirmwareBootStats
 *     BootApplicationPersistentDataProcess
 *     CmIsStateSeparationDevModeEnabled
 *     EtwInitialize
 *     EtwRegister
 *     EtwTraceLeapSecondDataParseFailure
 *     EtwTraceLeapSecondDataUpdate
 *     EtwWriteStartScenario
 *     ExInitializeNPagedLookasideList
 *     ExInitializePushLock
 *     ExInitializeResourceLite
 *     ExInitializeSystemLookasideList
 *     ExQueueWorkItem
 *     ExSubscribeWnfStateChange
 *     FsRtlInitExtraCreateParameterLookasideList
 *     HeadlessKernelAddLogEntry
 *     HvlPhase2Initialize
 *     IoInitializeLiveDump
 *     IoInitializeProcessor
 *     IopCreateRootDirectories
 *     IopDumpTraceForceDumpDisabled
 *     IopInitCrashDumpDuringSysInit
 *     IopInitDumpCapsuleSupport
 *     IopInitializeBootDrivers
 *     IopInitializeBugCheckDriverData
 *     IopInitializeDumpPolicySettings
 *     IopInitializeIoRate
 *     IopInitializePassiveInterruptServices
 *     IopInitializePlugPlayServices
 *     IopInitializeReserveIrps
 *     IopInitializeSessionNotifications
 *     IopInitializeSystemVariableService
 *     IopInitializeTriageDumpData
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopProtectSystemPartition
 *     IopQueryProcessorInitValues
 *     IopReassignSystemRoot
 *     IopRemoveDumpCapsuleSupport
 *     IopStoreArcInformation
 *     IopTraceCrashDumpDisabledOnBoot
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheck
 *     KeInitSystem
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 *     KitpInitAitSampleRate
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MmRegisterEtwProvider
 *     MmRegisterHotPatches
 *     NtCreateEvent
 *     NtPowerInformation
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfSnBeginBootPhase
 *     PnpMarkHalDeviceNode
 *     PoInitDriverServices
 *     PoInitSystem
 *     PoRegisterPowerSettingCallback
 *     PpLastGoodDoBootProcessing
 *     PpPagePathAssign
 *     PsInitializeSyscallProviders
 *     PsLocateSystemDlls
 *     RtlInitializeGenericTableAvl
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     SeAuditBootConfiguration
 *     SecureDump_PrepareForInit
 *     SecureDump_ProvisionCrashDumpKey
 *     SmInitSystem
 *     TlgRegisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VslpIumPhase4Initialize
 *     WheaInitialize
 *     WheaSelLogCheckPoint
 *     WMIInitialize
 *     ZwClose
 *     ZwOpenFile
 *     ZwOpenKey
 */

char __fastcall IoInitSystemPreDrivers(_QWORD *Context)
{
  __int64 v2; // rax
  int v3; // r14d
  unsigned __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  ULONG ActiveProcessorCount; // ebx
  _DWORD *v8; // rbx
  unsigned int v9; // eax
  bool v10; // al
  bool IsStateSeparationDevModeEnabled; // bl
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  KIRQL v17; // bl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  int v23; // eax
  __int64 v24; // r8
  int v25; // ebx
  ULONG v26; // ebx
  int SystemDlls; // eax
  __int64 v28; // r8
  int inited; // eax
  __int64 v31; // r8
  _BYTE OutputBuffer[8]; // [rsp+48h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-71h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-69h] BYREF
  PVOID Object; // [rsp+60h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-29h] BYREF
  STRING v38; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-9h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-1h] BYREF
  __int128 v41; // [rsp+D0h] [rbp+Fh] BYREF
  __int128 v42; // [rsp+E0h] [rbp+1Fh]

  *(_QWORD *)&v38.Length = 0x1000000LL;
  v39 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v38.Buffer = (char *)IoInitSystem_deviceNameBuffer;
  v2 = Context[30];
  DestinationString = 0LL;
  KeyHandle = 0LL;
  IoStatusBlock = 0LL;
  v3 = *(_DWORD *)(v2 + 132) & 0x80000;
  OutputBuffer[0] = 0;
  v41 = 0LL;
  v42 = 0LL;
  ExInitializeResourceLite(&IopDriverLoadResource);
  ExInitializeResourceLite(&IopDatabaseResource);
  ExInitializeResourceLite(&IopSecurityResource);
  ExInitializeResourceLite(&IopCrashDumpLock);
  ExInitializeResourceLite(&IopLiveDumpLock);
  ExInitializePushLock(&IopFilesystemDatabaseShutdownRundown);
  IopPerfIoTrackingLock = 0LL;
  qword_140C5DAF8 = (__int64)&IopDiskFileSystemQueueHead;
  IopDiskFileSystemQueueHead = (__int64)&IopDiskFileSystemQueueHead;
  qword_140C5DB08 = (__int64)&IopCdRomFileSystemQueueHead;
  IopCdRomFileSystemQueueHead = (__int64)&IopCdRomFileSystemQueueHead;
  qword_140C5DB48 = (__int64)&IopTapeFileSystemQueueHead;
  IopTapeFileSystemQueueHead = (__int64)&IopTapeFileSystemQueueHead;
  qword_140C5DB58 = (__int64)&IopNetworkFileSystemQueueHead;
  IopNetworkFileSystemQueueHead = (__int64)&IopNetworkFileSystemQueueHead;
  qword_140C5DB28 = (__int64)&IopBootDriverReinitializeQueueHead;
  IopBootDriverReinitializeQueueHead = (__int64)&IopBootDriverReinitializeQueueHead;
  qword_140C5DB38 = (__int64)&IopDriverReinitializeQueueHead;
  IopDriverReinitializeQueueHead = (__int64)&IopDriverReinitializeQueueHead;
  qword_140C5DB88 = (__int64)&IopNotifyShutdownQueueHead;
  IopNotifyShutdownQueueHead = &IopNotifyShutdownQueueHead;
  qword_140C5DB98 = (__int64)&IopNotifyLastChanceShutdownQueueHead;
  IopNotifyLastChanceShutdownQueueHead = &IopNotifyLastChanceShutdownQueueHead;
  qword_140C5DB68 = (__int64)&IopFsNotifyChangeQueueHead;
  IopFsNotifyChangeQueueHead = (__int64)&IopFsNotifyChangeQueueHead;
  qword_140C5DB78 = (__int64)&IopPerfIoTrackingListHead;
  IopPerfIoTrackingListHead = (__int64)&IopPerfIoTrackingListHead;
  IoStatisticsLock = 0LL;
  IopFunctionPointerLock = 0LL;
  *(_OWORD *)&IopDiskIoAttributionTree = 0LL;
  IopUniqueDeviceObjectNumber = 0;
  IopIrpStackProfilerFlags = 0;
  v4 = __rdtsc() >> 4;
  v5 = 0;
  IopUniqueDriverObjectNumber = v4 % 0x64 + 10;
  if ( !IopLargeIrpStackLocations )
  {
    IopLargeIrpStackLocations = 14;
    v5 = 1;
    IopIrpStackProfilerFlags = 1;
  }
  if ( !IopMediumIrpStackLocations )
  {
    IopMediumIrpStackLocations = 4;
    IopIrpStackProfilerFlags = v5 | 2;
  }
  if ( (unsigned int)(IopIrpCompletionTimeoutInSeconds - 2) > 0x12A )
  {
    IopIrpCompletionTimeoutInSeconds = 300;
  }
  IopQueryProcessorInitValues((__int64)&v41);
  ExInitializeSystemLookasideList(
    (__int64)&IopCompletionLookasideList,
    512,
    56,
    544236361,
    SWORD3(v41),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopLargeIrpLookasideList,
    512,
    SDWORD1(v42),
    1819308617,
    SWORD2(v41),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopMediumIrpLookasideList,
    512,
    v42,
    1836085833,
    SWORD1(v41),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopSmallIrpLookasideList,
    512,
    SHIDWORD(v41),
    1936749129,
    v41,
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopMdlLookasideList,
    512,
    SDWORD2(v42),
    543974477,
    SWORD4(v41),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeNPagedLookasideList(&IopSafeCompletionLookasideList, 0LL, 0LL, 0x200u, 0x20uLL, 'sUoI', 0);
  FsRtlInitExtraCreateParameterLookasideList(&IopSymlinkInfoLookasideList, 0, 0x11EuLL, 'iSoI');
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&IopOplockFoExtLookasideList,
    0LL,
    0LL,
    0x200u,
    0x30uLL,
    'tCpO',
    0);
  ResultLength = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    v6 = 0LL;
    do
    {
      IoInitializeProcessor(KiProcessorBlock[v6], &v41);
      v6 = ResultLength + 1;
      ResultLength = v6;
    }
    while ( (unsigned int)v6 < ActiveProcessorCount );
  }
  IopErrorLogLock = 0LL;
  qword_140C5DCD8 = (__int64)&IopErrorLogListHead;
  IopErrorLogListHead = (__int64)&IopErrorLogListHead;
  if ( !IopInitializeReserveIrps(v6) )
  {
    LODWORD(IopInitFailCode) = 1;
    return 0;
  }
  if ( (IopIrpStackProfilerFlags & 3) != 0 )
  {
    IopIrpStackProfilerMinSizeThreshold = 400;
    qword_140C5DCF8 = (__int64)IopIrpStackProfilerDpcRoutine;
    IopIrpStackProfilerFlags |= 4u;
    IopIrpStackProfilerSampleSize = 2000;
    LODWORD(IopIrpStackProfilerDpc) = 275;
    qword_140C5DD00 = 0LL;
    qword_140C5DD18 = 0LL;
    qword_140C5DCF0 = 0LL;
  }
  v8 = IopRevocationExtension;
  memset(IopRevocationExtension, 0, 0x60uLL);
  *v8 = 4;
  v9 = IopDiskIoAttributionBaseIoSize;
  if ( (unsigned int)IopDiskIoAttributionBaseIoSize >= 0x400000 )
  {
    v9 = 0x400000;
    IopDiskIoAttributionBaseIoSize = 0x400000;
  }
  if ( v9 <= 0x1000 )
  {
    IopDiskIoAttributionBaseIoSize = 4096;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetServicesEventLog;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    IopErrorLogDisabledThisBoot = 1;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Start");
    v10 = NtQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            IoInitSystem_valueBuffer,
            0x20u,
            &ResultLength) < 0
       || dword_140D818BC != 4
       || dword_140D818C4 == 4;
    IopErrorLogDisabledThisBoot = v10;
    ObCloseHandle(KeyHandle, 0);
  }
  *(_QWORD *)&IopTimer.Header.Lock = 9LL;
  IopTimerQueueHead.Blink = &IopTimerQueueHead;
  IopTimerQueueHead.Flink = &IopTimerQueueHead;
  IopTimerLock = 0LL;
  IopTimerDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)IopTimerDispatch;
  IopTimerDpc.TargetInfoAsUlong = 275;
  IopTimerDpc.DeferredContext = &IopTimerCount;
  IopTimer.Header.WaitListHead.Blink = &IopTimer.Header.WaitListHead;
  IopTimer.Header.WaitListHead.Flink = &IopTimer.Header.WaitListHead;
  qword_140C5DE48 = (__int64)&IopDeadIrps;
  IopDeadIrps = (__int64)&IopDeadIrps;
  IopHardError.WorkerRoutine = (void (__fastcall *)(void *))IopHardErrorThread;
  qword_140C5DDC8 = (__int64)&qword_140C5DDC0;
  qword_140C5DDC0 = (__int64)&qword_140C5DDC0;
  qword_140C5DDE8 = (__int64)&qword_140C5DDE0;
  qword_140C5DDE0 = (__int64)&qword_140C5DDE0;
  IopKeepAliveTracker.WorkerRoutine = (void (__fastcall *)(void *))IopKeepAliveWorker;
  qword_140C5DE88 = (__int64)&qword_140C5DE80;
  qword_140C5DE80 = &qword_140C5DE80;
  IopTimerDpc.DpcData = 0LL;
  IopTimerDpc.ProcessorHistory = 0LL;
  IopTimer.DueTime.QuadPart = 0LL;
  IopTimer.Period = 0;
  IopTimer.Processor = 0;
  IopHardError.Parameter = 0LL;
  IopHardError.List.Flink = 0LL;
  qword_140C5DDD0 = 0LL;
  byte_140C5DDD8 = 5;
  byte_140C5DDDA = 8;
  dword_140C5DDDC = 0;
  dword_140C5DDF0 = 0x7FFFFFFF;
  byte_140C5DDF8 = 0;
  IopKeepAliveTracker.Parameter = 0LL;
  IopKeepAliveTracker.List.Flink = 0LL;
  qword_140C5DE90[0] = 0LL;
  byte_140C5DEB8 = 0;
  IopErrorLogSessionPending = 1;
  RtlInitUnicodeString(&DestinationString, L"\\Security\\TRKWKS_EVENT");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtCreateEvent(&KeyHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0) < 0 )
  {
    HeadlessKernelAddLogEntry(4u, 0LL);
    return 0;
  }
  Object = 0LL;
  ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
  IopLinkTrackingServiceEvent = (__int64)Object;
  IopMountCompletionEvent.Header.WaitListHead.Blink = &IopMountCompletionEvent.Header.WaitListHead;
  IopMountCompletionEvent.Header.WaitListHead.Flink = &IopMountCompletionEvent.Header.WaitListHead;
  stru_140C5DF00.Header.WaitListHead.Blink = &stru_140C5DF00.Header.WaitListHead;
  stru_140C5DF00.Header.WaitListHead.Flink = &stru_140C5DF00.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Blink = &IopLinkTrackingPortObject.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Flink = &IopLinkTrackingPortObject.Header.WaitListHead;
  LOWORD(IopMountCompletionEvent.Header.Lock) = 0;
  IopMountCompletionEvent.Header.Size = 6;
  IopMountCompletionEvent.Header.SignalState = 0;
  LOWORD(stru_140C5DF00.Header.Lock) = 0;
  stru_140C5DF00.Header.Size = 6;
  stru_140C5DF00.Header.SignalState = 0;
  LOWORD(IopLinkTrackingPortObject.Header.Lock) = 1;
  IopLinkTrackingPortObject.Header.Size = 6;
  IopLinkTrackingPortObject.Header.SignalState = 1;
  ObCloseHandle(KeyHandle, 0);
  if ( !IopCreateRootDirectories() )
  {
    HeadlessKernelAddLogEntry(6u, 0LL);
    LODWORD(IopInitFailCode) = 3;
    return 0;
  }
  if ( IopInitializeSessionNotifications() < 0 )
  {
    LODWORD(IopInitFailCode) = 15;
    return 0;
  }
  if ( IopInitializePlugPlayServices((__int64)Context, 0LL) < 0 )
  {
    HeadlessKernelAddLogEntry(7u, 0LL);
    LODWORD(IopInitFailCode) = 4;
    return 0;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 1LL);
  }
  KseInitialize((__int64)Context, 0);
  PoInitDriverServices();
  off_140C02140[0]();
  PnpMarkHalDeviceNode();
  if ( !WMIInitialize(0, (__int64)Context) )
  {
    return 0;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 2LL);
  }
  IsStateSeparationDevModeEnabled = CmIsStateSeparationDevModeEnabled();
  LOBYTE(v12) = RtlIsStateSeparationEnabled();
  LOBYTE(v13) = IsStateSeparationDevModeEnabled;
  v14 = ExpInitializeStateSeparationPhase0(v12, v13);
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741637 )
  {
    return 0;
  }
  if ( (int)AstInitialize() < 0 )
  {
    LODWORD(IopInitFailCode) = 17;
    return 0;
  }
  EtwInitialize(1u, (__int64)Context);
  if ( EtwRegister(&IoTraceProvider, (PETWENABLECALLBACK)IopEtwEnableCallback, 0LL, &IoTraceHandle) < 0 )
  {
    LODWORD(IopInitFailCode) = 16;
    return 0;
  }
  if ( McGenEventRegister_EtwRegister((const GUID *)IoMgrProvider, v15, IoMgrProvider_Context, IoMgrProvider_Context) < 0 )
  {
    LODWORD(IopInitFailCode) = 11;
    return 0;
  }
  if ( (int)MmRegisterEtwProvider() < 0 )
  {
    LODWORD(IopInitFailCode) = 22;
    return 0;
  }
  EtwRegister(&DumpProvGuid, (PETWENABLECALLBACK)IopDumpTracingControlCallback, 0LL, &IopDumpEtwRegHandle);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C062A8, 0LL, 0LL);
  IopInitializeDumpPolicySettings(1);
  TlgRegisterAggregateProvider((char *)&dword_140C03838);
  SeAuditBootConfiguration(*(_QWORD *)(Context[30] + 2880LL));
  BootApplicationPersistentDataProcess(1);
  BapdRecordFirmwareBootStats();
  KdInitialize(2LL, 0LL, (__int64)&KdpContext);
  KeInitSystem(2);
  if ( !IopErrorLogDisabledThisBoot )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(&IopErrorLogLock);
    if ( (__int64 *)IopErrorLogListHead == &IopErrorLogListHead )
    {
      IopErrorLogSessionPending = 0;
    }
    else
    {
      IopErrorLogWorkItem.Parameter = 0LL;
      IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
      IopErrorLogWorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
    }
    KeReleaseSpinLock(&IopErrorLogLock, v17);
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 3LL);
  }
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStart, v16, 0);
  }
  WheaInitialize((__int64)Context, 0);
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 4LL);
  }
  if ( (int)IopStoreArcInformation((__int64)Context) < 0 )
  {
    return 0;
  }
  if ( IopInitializePlugPlayServices((__int64)Context, 1LL) < 0 )
  {
    HeadlessKernelAddLogEntry(8u, 0LL);
    LODWORD(IopInitFailCode) = 5;
    return 0;
  }
  RtlInitializeGenericTableAvl(
    &IoStatusBlockRangeTable,
    (PRTL_AVL_COMPARE_ROUTINE)IopCompareIosbRanges,
    (PRTL_AVL_ALLOCATE_ROUTINE)IopAllocateGenericTableEntry,
    (PRTL_AVL_FREE_ROUTINE)IopFreeGenericTableEntry,
    0LL);
  IoStatusBlockRangeTableLock.Count = 1;
  IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Blink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
  IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Flink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
  IoStatusBlockRangeTableLock.Owner = 0LL;
  IoStatusBlockRangeTableLock.Contention = 0;
  LOWORD(IoStatusBlockRangeTableLock.Event.Header.Lock) = 1;
  IoStatusBlockRangeTableLock.Event.Header.Size = 6;
  IoStatusBlockRangeTableLock.Event.Header.SignalState = 0;
  KitpInitAitSampleRate((__int64)Context, v18);
  if ( EtwRegister(&MS_Windows_AIT_Provider, 0LL, 0LL, &KitEtwHandle) < 0 )
  {
    KitEtwHandle = 0LL;
  }
  KseInitialize((__int64)Context, 1);
  if ( HvlPhase2Initialize((__int64)Context) < 0 )
  {
    return 0;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 5LL);
  }
  KeOptimizeSpecCtrlSettings();
  PsInitializeSyscallProviders();
  VslpIumPhase4Initialize();
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 6LL);
  }
  if ( PnpEtwHandle )
  {
    EtwWriteStartScenario(
      (ULONG_PTR *)PnpEtwHandle,
      (EVENT_DESCRIPTOR *)&KMPnPEvt_DriverInitPhase_Start,
      &PnpDriverInitPhaseActivityId,
      0,
      0LL);
  }
  LOWORD(ActiveConnectListLock.Header.Lock) = 1;
  qword_140C5D448 = (__int64)&ActiveConnectList;
  ActiveConnectList = (__int64)&ActiveConnectList;
  ActiveConnectListLock.Header.WaitListHead.Blink = &ActiveConnectListLock.Header.WaitListHead;
  ActiveConnectListLock.Header.WaitListHead.Flink = &ActiveConnectListLock.Header.WaitListHead;
  ActiveConnectListLock.Header.Size = 6;
  ActiveConnectListLock.Header.SignalState = 1;
  if ( (int)IopInitializePassiveInterruptServices() < 0 )
  {
    return 0;
  }
  SecureDump_PrepareForInit(v19, OutputBuffer);
  if ( ForceDumpDisabled || OutputBuffer[0] || !AllowCrashDump )
  {
    CapsuleDumpAllowed = 0;
  }
  else
  {
    IopInitDumpCapsuleSupport();
  }
  if ( ExLeapSecondDataLastParseResult )
  {
    EtwTraceLeapSecondDataParseFailure(ExLeapSecondDataLastParseResult);
  }
  EtwTraceLeapSecondDataUpdate(0, *(unsigned __int8 *)ExLeapSecondData, *((_DWORD *)ExLeapSecondData + 1), 0);
  IopInitializeIoRate(v21, v20);
  PsAltSystemCallRegistrationLock = 0LL;
  PsAltSystemCallHandlers[0] = (__int64)PsPicoAltSystemCallDispatch;
  IopReportBugCheckProgress = (__int64)HalSetEnvironmentVariableEx;
  if ( (Context[33] & 2) != 0 )
  {
    IopReportBugCheckProgress = (__int64)VslReportBugCheckProgress;
  }
  if ( (*(_DWORD *)(Context[30] + 132LL) & 0x100000) != 0 )
  {
    if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
    }
    inited = IopInitCrashDumpDuringSysInit(Context, 1);
    if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        IoMgrProvider_Context,
        (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop,
        v31,
        inited);
    }
  }
  if ( !(unsigned int)IopInitializeBootDrivers((__int64)Context) )
  {
    HeadlessKernelAddLogEntry(9u, 0LL);
    LODWORD(IopInitFailCode) = 6;
    return 0;
  }
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStart);
  }
  v22 = MmRegisterHotPatches((__int64)Context);
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStop);
  }
  if ( v22 < 0 )
  {
    LODWORD(IopInitFailCode) = 21;
    return 0;
  }
  if ( !PoInitSystem(2, (__int64)Context) )
  {
    KeBugCheck(0xA0u);
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 7LL);
  }
  SmInitSystem(1);
  EtwInitialize(2u, (__int64)Context);
  OutputBuffer[0] = 0;
  if ( VslVsmEnabled && NtPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer, 1u) >= 0 && OutputBuffer[0] )
  {
    ExSubscribeWnfStateChange(
      &VslpIumCsWnfSubscription,
      &WNF_PO_SCENARIO_CHANGE,
      1,
      0,
      (__int64)VslpConnectedStandbyWnfCallback,
      0LL);
    PoRegisterPowerSettingCallback(
      0LL,
      &GUID_LOW_POWER_EPOCH,
      (PPOWER_SETTING_CALLBACK)VslpConnectedStandbyPoCallback,
      0LL,
      0LL);
    PoRegisterPowerSettingCallback(
      0LL,
      &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
      (PPOWER_SETTING_CALLBACK)VslpConnectedStandbyPoCallback,
      0LL,
      0LL);
  }
  IopInitializeSystemVariableService();
  SecureDump_ProvisionCrashDumpKey();
  if ( !ForceDumpDisabled || (IopDumpTraceForceDumpDisabled(), !ForceDumpDisabled) )
  {
    IoInitializeLiveDump();
    if ( !AllowLiveDump )
    {
      IopLiveDumpTraceDumpDisabledOnBoot();
    }
  }
  IopInitializeBugCheckDriverData();
  IopInitializeTriageDumpData();
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
  }
  v23 = IopInitCrashDumpDuringSysInit(Context, 0);
  v25 = v23;
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop, v24, v23);
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(0x50u, (unsigned int)v25);
  }
  if ( v25 < 0 )
  {
    if ( !AllowCrashDump )
    {
      IopTraceCrashDumpDisabledOnBoot();
    }
  }
  else
  {
    IopRemoveDumpCapsuleSupport();
  }
  if ( !RtlIsStateSeparationEnabled() )
  {
    PpLastGoodDoBootProcessing();
  }
  v26 = NtGlobalFlag;
  NtGlobalFlag |= 0x40000u;
  SystemDlls = PsLocateSystemDlls();
  NtGlobalFlag = v26;
  if ( SystemDlls < 0 )
  {
    HeadlessKernelAddLogEntry(0xAu, 0LL);
    LODWORD(IopInitFailCode) = 7;
    return 0;
  }
  PfSnBeginBootPhase(0);
  if ( !IopReassignSystemRoot((__int64)Context, &v38) )
  {
    HeadlessKernelAddLogEntry(0xCu, 0LL);
    LODWORD(IopInitFailCode) = 9;
    return 0;
  }
  if ( !IopProtectSystemPartition((__int64)Context) )
  {
    HeadlessKernelAddLogEntry(0xDu, 0LL);
    LODWORD(IopInitFailCode) = 10;
    return 0;
  }
  ObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)PsLoadedModuleList + 72);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenFile(&KeyHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0) >= 0 )
  {
    Object = 0LL;
    if ( ObReferenceObjectByHandle(KeyHandle, 0x80u, 0LL, 0, &Object, 0LL) >= 0 )
    {
      PpPagePathAssign((struct _FILE_OBJECT *)Object);
      ObfDereferenceObject(Object);
    }
    ZwClose(KeyHandle);
  }
  if ( !WMIInitialize(1, 0LL) )
  {
    return 0;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 8LL);
  }
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStart, v28, 1);
  }
  WheaInitialize((__int64)Context, 1u);
  if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 9LL);
  }
  return 1;
}
