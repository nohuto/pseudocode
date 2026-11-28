/*
 * XREFs of DriverEntry @ 0x1C02B5B84
 * Callers:
 *     GsDriverEntry @ 0x1C02B5010 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairInitialize @ 0x1C00365F0 (NtfsRepairInitialize.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C003665C (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     McGenEventRegisterContext_EtwRegister_0 @ 0x1C0036730 (McGenEventRegisterContext_EtwRegister_0.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036778 (NtfsInitializeReservedBuffer.c)
 *     McGenEventRegister_EtwRegister @ 0x1C0036804 (McGenEventRegister_EtwRegister.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005EBD4 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C005EC2C (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0073350 (UninitializeTelemetryAssertsKM.c)
 *     wil_UninitializeFeatureStaging @ 0x1C00C9954 (wil_UninitializeFeatureStaging.c)
 *     LfsInitializeLogFileService @ 0x1C01B971C (LfsInitializeLogFileService.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C01BA904 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01BA974 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01BCE00 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01BCE78 (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01BCF94 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01BD1A8 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     TxfGlobalInitialize @ 0x1C01BD24C (TxfGlobalInitialize.c)
 *     NtfsInitializeTelemetry @ 0x1C02B5614 (NtfsInitializeTelemetry.c)
 *     NtfsInitializeIoPerf @ 0x1C02B573C (NtfsInitializeIoPerf.c)
 *     FsLibInitializeDAX @ 0x1C02B57EC (FsLibInitializeDAX.c)
 *     FsLibInitializeRangeLocks @ 0x1C02B58A0 (FsLibInitializeRangeLocks.c)
 *     wil_InitializeFeatureStaging @ 0x1C02B5A44 (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeNtfsData @ 0x1C02B75C4 (NtfsInitializeNtfsData.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // esi
  int v4; // r15d
  _QWORD *v6; // r12
  int CalloutStack; // ebx
  unsigned int v8; // r8d
  int v9; // edi
  PVOID PoolWithTag; // rax
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rcx
  unsigned int v14; // edx
  int v15; // eax
  int v16; // r12d
  int v17; // r14d
  int v18; // edi
  unsigned int v19; // eax
  int v20; // ebx
  int v21; // edi
  __int64 v22; // rdi
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  SIZE_T v30; // rdx
  PVOID v31; // rax
  unsigned int v32; // r8d
  __int64 (__fastcall *v33)(__int64); // rcx
  LONG v34; // edx
  __int64 v35; // rdx
  _BYTE v36[8]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v38; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v39; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v40; // [rsp+68h] [rbp-98h] BYREF
  __int128 v41; // [rsp+78h] [rbp-88h] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+B0h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+E0h] [rbp-20h] BYREF
  _STRING v49; // [rsp+F0h] [rbp-10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v51; // [rsp+180h] [rbp+80h] BYREF

  v2 = 0;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  DeviceObject = 0LL;
  P = 0LL;
  v36[0] = 0;
  CompressBufferWorkSpaceSize[0] = 0;
  DeviceName = 0LL;
  v4 = 0;
  CompressFragmentWorkSpaceSize[0] = 0;
  SymbolicLinkName = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  *(_OWORD *)SourceString = 0LL;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    v49 = DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)&v49);
  }
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, CompressBufferWorkSpaceSize, CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x960uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  v6 = NtfsReserveStackRead;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_138:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader((char *)&dword_1C00A83B8);
      NtfsDeleteReservedHeader((char *)dword_1C00A84D8);
      if ( NtfsFlushReserveStacks )
      {
        ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
        NtfsFlushReserveStacks = 0LL;
      }
      if ( Source2 )
      {
        ExFreePoolWithTag(Source2, 0);
        Source2 = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A8478);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A8490);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A84A8);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A84C0);
      NtfsDeleteReservedBuffer((__int64)&unk_1C00A8558);
      if ( NtfsReserveStackStorage )
      {
        KeFreeCalloutStack(NtfsReserveStackStorage);
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack(NtfsReserveStackCleanup);
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack(NtfsReserveStackLogFileFull);
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack(NtfsReserveStackTxfFlush);
        NtfsReserveStackTxfFlush = 0LL;
      }
      v22 = 8LL;
      do
      {
        if ( *v6 )
        {
          KeFreeCalloutStack(*v6);
          *v6 = 0LL;
        }
        ++v6;
        --v22;
      }
      while ( v22 );
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_1C00A8048 )
      {
        ExFreePoolWithTag(qword_1C00A8048, 0);
        qword_1C00A8048 = 0LL;
      }
      if ( v36[0] )
        ExFreePoolWithTag(P, 0);
      UninitializeTelemetryAssertsKM();
      wil_UninitializeFeatureStaging();
      return CalloutStack;
    }
    v8 = 1704702;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v8);
    goto LABEL_138;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  memset(NtfsReserveStackRead, 0, sizeof(NtfsReserveStackRead));
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C00A83B8, 0, 0x80uLL);
  dword_1C00A83B8 = 18876228;
  ExInitializeResourceLite(&stru_1C00A83C8);
  memset(dword_1C00A84D8, 0, 0x80uLL);
  dword_1C00A84D8[0] = 9963332;
  ExInitializeResourceLite(&stru_1C00A84E8);
  v38 = 156;
  P = &v51;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&v40, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v39.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_1C00A85E4 = PagedPoolCacheAligned;
  *(_DWORD *)&v39.Length = 4194366;
  v41 = *(_OWORD *)L"z|";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v40,
               (__int64)&v41,
               (__int64)&v39,
               (__int64)&v38,
               (__int64)&P,
               (__int64)v36) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    PoolType = 512;
    dword_1C00A85E4 = 516;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v9 = 0;
  if ( (unsigned int)TmCurrentTransaction(&DestinationString) == -1073741637 )
    v9 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  Source2 = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_138;
    v8 = 1704866;
    goto LABEL_6;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00A8558, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A8478, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A8490, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A84A8, CompressFragmentWorkSpaceSize[0]);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A84C0, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  LOBYTE(v11) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  do
  {
    CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[v2]);
    if ( CalloutStack < 0 )
      goto LABEL_138;
    ++v2;
  }
  while ( v2 < 8 );
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  v12 = 0;
  CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
    goto LABEL_138;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_138;
    v8 = 1705055;
    goto LABEL_6;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( (unsigned __int8)ExIsSoftBoot() )
    dword_1C00A86E8 |= 1u;
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_1C00A7888 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C00A7890 = (__int64)NtfsCopyReadA;
  qword_1C00A7898 = (__int64)NtfsCopyWriteA;
  qword_1C00A78A0 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C00A78A8 = (__int64)NtfsFastQueryStdInfo;
  qword_1C00A78B0 = (__int64)NtfsFastLock;
  qword_1C00A78B8 = (__int64)NtfsFastUnlockSingle;
  qword_1C00A78C0 = (__int64)NtfsFastUnlockAll;
  qword_1C00A78C8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C00A78F0 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C00A78E0 = (__int64)NtfsReleaseForCreateSection;
  qword_1C00A78F8 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C00A7948 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C00A7900 = (__int64)NtfsMdlReadA;
  qword_1C00A7908 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C00A7910 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C00A7918 = (__int64)FsRtlMdlWriteCompleteDev;
  qword_1C00A7940 = (__int64)NtfsNetworkOpenCreate;
  qword_1C00A7950 = (__int64)NtfsAcquireFileForCcFlush;
  NtfsFastIoDispatch = 240;
  qword_1C00A78D0 = 0LL;
  qword_1C00A78E8 = 0LL;
  qword_1C00A78D8 = 0LL;
  qword_1C00A7958 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C00A7960 = (__int64)NtfsIssueBypassIo;
  qword_1C00A7968 = (__int64)NtfsBypassIoVolumeAttachNotification;
  McGenEventRegisterContext_EtwRegister_0();
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v13, &ntfsinit_c1209);
  *(_DWORD *)&v40.Length = 7602290;
  v40.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v40, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v9 |= 0x4000u;
  *(_DWORD *)&v40.Length = 7864438;
  v40.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v40, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v9 |= 0x8000000u;
  *(_DWORD *)&v39.Length = 4980810;
  v39.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x20u;
  }
  *(_DWORD *)&v39.Length = 4980810;
  v39.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x800u;
  }
  *(_DWORD *)&v39.Length = 3145774;
  v39.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v39.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v39.Length = 3014700;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0 )
  {
    v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v14 )
    {
      v15 = 100;
      if ( v14 < 0x64 )
        v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v15;
    }
  }
  *(_DWORD *)&v39.Length = 2097182;
  v39.Buffer = (PWCH)L"NtfsMemoryUsage";
  v16 = 1;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v39.Length = 2621478;
  v39.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v39.Length = 3014700;
  v39.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v40,
               (__int64)&v41,
               (__int64)&v39,
               (__int64)&v38,
               (__int64)&P,
               (__int64)v36) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x400u;
  }
  *(_DWORD *)&v39.Length = 4849736;
  v39.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x2080u;
  }
  if ( (v9 & 0x80u) == 0 )
  {
    *(_DWORD *)&v39.Length = 2883626;
    v39.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) < 0
      && (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v40,
                (__int64)&v41,
                (__int64)&v39,
                (__int64)&v38,
                (__int64)&P,
                (__int64)v36) < 0
      || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v9 |= 0x80u;
    }
    if ( (v9 & 0x80u) != 0 )
    {
      *(_DWORD *)&v39.Length = 2883626;
      v39.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
         || (int)NtfsQueryValueKeyWithFallBack(
                   (__int64)&v40,
                   (__int64)&v41,
                   (__int64)&v39,
                   (__int64)&v38,
                   (__int64)&P,
                   (__int64)v36) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v9 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v39.Length = 2883626;
  v39.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x10000u;
  }
  *(_DWORD *)&v39.Length = 3407922;
  v39.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  v17 = 0;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v39.Length = 3276848;
  v39.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v39.Length = 2883626;
  v39.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 1u;
  }
  *(_DWORD *)&v39.Length = 3145774;
  v39.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 2u;
  }
  *(_DWORD *)&v39.Length = 4194366;
  v39.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v18 = v9 | 0x40000;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v40,
                (__int64)&v41,
                (__int64)&v39,
                (__int64)&v38,
                (__int64)&P,
                (__int64)v36) >= 0
      && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v18 &= ~0x40000u;
    }
  }
  else
  {
    v19 = v18 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v19 = v18;
    v18 = v19;
  }
  if ( NtfsEnforceWalThroughFua )
    v18 |= 0x200000u;
  *(_DWORD *)&v39.Length = 3932218;
  v39.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v18 |= 0x400000u;
  }
  *(_DWORD *)&v39.Length = 4849736;
  v39.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  v20 = v18;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v40,
                (__int64)&v41,
                (__int64)&v39,
                (__int64)&v38,
                (__int64)&P,
                (__int64)v36) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v18 |= 0x800000u;
    }
  }
  else
  {
    v18 |= 0x800000u;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v18 = v20;
  }
  dword_1C00A85AC = 5;
  v39.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v39.Length = 2490404;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0 )
  {
    dword_1C00A85AC = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A85AC - 1) > 4 )
    dword_1C00A85AC = 5;
  dword_1C00A85A8 = 3;
  v39.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v39.Length = 2621478;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0 )
  {
    dword_1C00A85A8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A85A8 - 1) > 2 )
    dword_1C00A85A8 = 3;
  *(_DWORD *)&v39.Length = 3014700;
  v39.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v39, &v38, &P, v36) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v40,
               (__int64)&v41,
               (__int64)&v39,
               (__int64)&v38,
               (__int64)&P,
               (__int64)v36) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v18 |= 0x2000000u;
  }
  *(_DWORD *)&v39.Length = 3932218;
  v39.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v18 |= 0x40000000u;
  }
  *(_DWORD *)&v39.Length = 2752552;
  v39.Buffer = (PWCH)L"NtfsTpSmartTrimFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) >= 0
    && (*((_BYTE *)P + *((unsigned int *)P + 2)) & 1) != 0 )
  {
    v4 = 1;
  }
  v21 = v18 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v16);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAX();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)CalloutStack < 0xFFFFFFED
      && CalloutStack != -1073741802
      && (unsigned int)(CalloutStack + 2147483643) > 1
      && CalloutStack != -1073741807
      && CalloutStack != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, 0x1A0851u);
      v6 = NtfsReserveStackRead;
      goto LABEL_138;
    }
    goto LABEL_191;
  }
  dword_1C00A81B8 |= v21;
  dword_1C00A81BC |= v4;
  dword_1C00A83B0 |= v17;
  dword_1C00A83B4 |= v12;
  v24 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C00A82E8);
  if ( v24 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v24 < 0xFFFFFFED
      && v24 != -1073741802
      && (unsigned int)(v24 + 2147483643) > 1
      && v24 != -1073741807
      && v24 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v24, 0x1A0876u);
    }
    qword_1C00A82E8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v25 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C00A82F0);
  if ( v25 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v25 < 0xFFFFFFED
      && v25 != -1073741802
      && (unsigned int)(v25 + 2147483643) > 1
      && v25 != -1073741807
      && v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0x1A0883u);
    }
    qword_1C00A82F0 = 0LL;
  }
  NtfsInitializeTelemetry();
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_1C00ACF02 = 1;
    byte_1C00ACF00 = 1;
  }
  else
  {
    NtfsInitializeIoPerf(v27, v26, v28, v29);
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C00A7A28 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v30 = 8LL * (unsigned int)dword_1C00A803C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v16;
  NtfsMcbLowWaterMark = 8000 * v16;
  if ( v30 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A08EFuLL, 0LL, 0LL, 0LL);
  v31 = ExAllocatePoolWithTag((POOL_TYPE)512, v30, 0x7266744Eu);
  qword_1C00A8048 = v31;
  if ( !v31 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_191:
      v6 = NtfsReserveStackRead;
      goto LABEL_138;
    }
    v32 = 1706229;
LABEL_190:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v32);
    goto LABEL_191;
  }
  memset(v31, 0, 8LL * (unsigned int)dword_1C00A803C);
  if ( (dword_1C00A81B8 & 0x200000) != 0 )
    v33 = 0LL;
  else
    v33 = NtfsFlushDiskCache;
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v33);
  stru_1C00A8118.List.Flink = 0LL;
  stru_1C00A8118.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C00A8118.Parameter = &stru_1C00A8118;
  KeInitializeTimer(&Timer);
  dword_1C00A80F8 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C00A8138 = 1;
  stru_1C00A8180.List.Flink = 0LL;
  stru_1C00A8180.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_1C00A8180.Parameter = &stru_1C00A8180;
  qword_1C00A8160 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_1C00A8160 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_191;
    v32 = 1706341;
    goto LABEL_190;
  }
  *(_DWORD *)&v39.Length = 2621478;
  v39.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&P,
              (__int64)v36) < 0
    || (v34 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v34 < 4) )
  {
    v34 = 4;
  }
  else if ( v34 > 200 )
  {
    v34 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v34, v34);
  Source1 = 0LL;
  dword_1C00A81C0 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1C00A7B08 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1C00A81B8 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_1C00A8598 = 196608LL;
  dword_1C00A85A0 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v35) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v35, &unk_1C00A8140, 0LL);
  return 0;
}
