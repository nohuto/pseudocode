/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledDeviceUsage
 *     FsLibInitializeDAX
 *     FsLibInitializeRangeLocks
 *     InitializeTelemetryAssertsKMWorkerInternal
 *     LfsInitializeLogFileService
 *     McGenEventRegister_EtwRegister
 *     McGenEventRegisterContext_EtwRegister_0
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIoPerf
 *     NtfsInitializeNtfsData
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeTelemetry
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsRepairInitialize
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetupDeveloperModeDetection
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfGlobalInitialize
 *     UninitializeTelemetryAssertsKM
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v2; // ebx
  int v3; // r12d
  _QWORD *v5; // r13
  int CalloutStack; // edi
  unsigned int v7; // r8d
  __int64 v8; // rcx
  int v9; // esi
  PVOID PoolWithTag; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int i; // r14d
  PDRIVER_OBJECT v16; // r14
  __int64 v17; // rsi
  NTSTATUS result; // eax
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // eax
  int v22; // r13d
  int v23; // eax
  int v24; // r15d
  int v25; // esi
  unsigned int v26; // eax
  int v27; // edi
  int v28; // esi
  unsigned int v29; // r8d
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  SIZE_T v36; // rdx
  PVOID v37; // rax
  __int64 (__fastcall *v38)(_FILE_OBJECT *); // rcx
  LONG v39; // edx
  __int64 v40; // rdx
  _BYTE v41[8]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v43; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v44; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v45; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v46; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  ULONG CompressFragmentWorkSpaceSize[3]; // [rsp+8Ch] [rbp-74h] BYREF
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  PDRIVER_OBJECT DriverObjecta; // [rsp+B8h] [rbp-48h]
  STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DeviceName; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+E0h] [rbp-20h] BYREF
  STRING v56; // [rsp+F0h] [rbp-10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v58; // [rsp+180h] [rbp+80h] BYREF

  v2 = 0;
  DriverObjecta = DriverObject;
  DeviceObject = 0LL;
  P = 0LL;
  v41[0] = 0;
  DeviceName = 0LL;
  v3 = 0;
  v47 = 0;
  SymbolicLinkName = 0LL;
  CompressBufferWorkSpaceSize = 0;
  v45 = 0LL;
  CompressFragmentWorkSpaceSize[0] = 0;
  v46 = 0LL;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  v44 = 0LL;
  *(_OWORD *)SourceString = 0LL;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    v56 = DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)&v56);
  }
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x960uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1), 'JftN');
  v5 = NtfsReserveStackRead;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_33:
      if ( SecurityDescriptor )
      {
        SeDeassignSecurity(&SecurityDescriptor);
      }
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
        KeFreeCalloutStack();
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack();
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack();
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack();
        NtfsReserveStackTxfFlush = 0LL;
      }
      v17 = 8LL;
      do
      {
        if ( *v5 )
        {
          KeFreeCalloutStack();
          *v5 = 0LL;
        }
        ++v5;
        --v17;
      }
      while ( v17 );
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
      if ( v41[0] )
      {
        ExFreePoolWithTag(P, 0);
      }
      UninitializeTelemetryAssertsKM();
      wil_UninitializeFeatureStaging();
      return CalloutStack;
    }
    v7 = 1704704;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v7);
    goto LABEL_33;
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
  v43 = 156;
  P = &v58;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath(v8);
  RtlInitUnicodeString(&v45, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v44.Buffer = L"NtfsForceNonPagedPoolAllocation";
  dword_1C00A85E4 = PagedPoolCacheAligned;
  *(_DWORD *)&v44.Length = 4194366;
  v46 = *(UNICODE_STRING *)L"z|";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
     || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    PoolType = NonPagedPoolNx;
    dword_1C00A85E4 = NonPagedPoolNxCacheAligned;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v9 = 0;
  if ( (unsigned int)TmCurrentTransaction((__int64)&DestinationString) == -1073741637 )
  {
    v9 = 0x1000000;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x1000uLL, 'JftN');
  Source2 = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_33;
    }
    v7 = 1704868;
    goto LABEL_6;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00A8558, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A8478, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A8490, 0x11000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A84A8, CompressFragmentWorkSpaceSize[0]);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A84C0, 0x2000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  LOBYTE(v11) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, (__int64)&NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  LOBYTE(v12) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, (__int64)&NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  LOBYTE(v13) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, (__int64)&NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  LOBYTE(v14) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v14, 0LL, (__int64)&NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  for ( i = 0; i < 8; ++i )
  {
    CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, (__int64)&NtfsReserveStackRead[i]);
    if ( CalloutStack < 0 )
    {
      goto LABEL_33;
    }
  }
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  v16 = DriverObjecta;
  CalloutStack = IoCreateDevice(DriverObjecta, 0, &DeviceName, FILE_DEVICE_DISK_FILE_SYSTEM, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
  {
    goto LABEL_33;
  }
  DeviceObject->Flags |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    'JftN');
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1A0461u);
    }
    goto LABEL_33;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( ExIsSoftBoot() )
  {
    dword_1C00A86E8 |= 1u;
  }
  v16->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v16->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v16->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v16->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v16->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v16->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v16->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v16->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v16->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v16->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  v16->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  v16->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  v16->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  v16->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  v16->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  v16->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  v16->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  v16->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  v16->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  v16->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  v16->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  v16->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  v16->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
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
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v19, &ntfsinit_c1211);
  }
  *(_DWORD *)&v45.Length = 7602290;
  v45.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v45, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v9 |= 0x4000u;
  }
  *(_DWORD *)&v45.Length = 7864438;
  v45.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v45, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v9 |= 0x8000000u;
  }
  *(_DWORD *)&v44.Length = 4980810;
  v44.Buffer = L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x20u;
  }
  *(_DWORD *)&v44.Length = 4980810;
  v44.Buffer = L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x800u;
  }
  *(_DWORD *)&v44.Length = 3145774;
  v44.Buffer = L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v44.Buffer = L"NtfsMftZoneReservation";
  *(_DWORD *)&v44.Length = 3014700;
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0 )
  {
    v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v20 )
    {
      v21 = 100;
      if ( v20 < 0x64 )
      {
        v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      NtfsMftZoneMultiplier = v21;
    }
  }
  *(_DWORD *)&v44.Length = 2097182;
  v44.Buffer = L"NtfsMemoryUsage";
  v22 = 1;
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v44.Length = 2621478;
  v44.Buffer = L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0 )
  {
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v44.Length = 3014700;
  v44.Buffer = L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
     || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x400u;
  }
  *(_DWORD *)&v44.Length = 4849736;
  v44.Buffer = L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x2080u;
  }
  if ( (v9 & 0x80u) == 0 )
  {
    *(_DWORD *)&v44.Length = 2883626;
    v44.Buffer = L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) < 0
      && NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) < 0
      || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v9 |= 0x80u;
    }
    if ( (v9 & 0x80u) != 0 )
    {
      *(_DWORD *)&v44.Length = 2883626;
      v44.Buffer = L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
         || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v9 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v44.Length = 2883626;
  v44.Buffer = L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 0x10000u;
  }
  *(_DWORD *)&v44.Length = 3407922;
  v44.Buffer = L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0 )
  {
    v23 = 0;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v47 = v23;
  }
  *(_DWORD *)&v44.Length = 3276848;
  v44.Buffer = L"NtfsEnableDebugCodeFlags";
  v24 = 0;
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v44.Length = 2883626;
  v44.Buffer = L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 1u;
  }
  *(_DWORD *)&v44.Length = 3145774;
  v44.Buffer = L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v9 |= 2u;
  }
  *(_DWORD *)&v44.Length = 4194366;
  v44.Buffer = L"AllowOverAllocateOnVirtualMount";
  v25 = v9 | 0x40000;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
      && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v25 &= ~0x40000u;
    }
  }
  else
  {
    v26 = v25 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v26 = v25;
    }
    v25 = v26;
  }
  if ( NtfsEnforceWalThroughFua )
  {
    v25 |= 0x200000u;
  }
  *(_DWORD *)&v44.Length = 3932218;
  v44.Buffer = L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v25 |= 0x400000u;
  }
  *(_DWORD *)&v44.Length = 4849736;
  v44.Buffer = L"NtfsEnableTxfDeprecatedFunctionality";
  v27 = v25;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v25 |= 0x800000u;
    }
  }
  else
  {
    v25 |= 0x800000u;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
    {
      v25 = v27;
    }
  }
  dword_1C00A85AC = 5;
  v44.Buffer = L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v44.Length = 2490404;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
    || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0 )
  {
    dword_1C00A85AC = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A85AC - 1) > 4 )
  {
    dword_1C00A85AC = 5;
  }
  dword_1C00A85A8 = 3;
  v44.Buffer = L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v44.Length = 2621478;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
    || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0 )
  {
    dword_1C00A85A8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A85A8 - 1) > 2 )
  {
    dword_1C00A85A8 = 3;
  }
  *(_DWORD *)&v44.Length = 3014700;
  v44.Buffer = L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v44, &v43, &P, v41) >= 0
     || NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v25 |= 0x2000000u;
  }
  *(_DWORD *)&v44.Length = 3932218;
  v44.Buffer = L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v25 |= 0x40000000u;
  }
  *(_DWORD *)&v44.Length = 2752552;
  v44.Buffer = L"NtfsTpSmartTrimFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) >= 0
    && (*((_BYTE *)P + *((unsigned int *)P + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  v28 = v25 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(v16, (__int64)DeviceObject, v22);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAX();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(v16, &Callbacks);
  if ( CalloutStack < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)CalloutStack >= 0xFFFFFFED
      || CalloutStack == -1073741802
      || (unsigned int)(CalloutStack + 2147483643) <= 1
      || CalloutStack == -1073741807
      || CalloutStack == -1073741608 )
    {
      goto LABEL_166;
    }
    v29 = 1706067;
    goto LABEL_165;
  }
  dword_1C00A83B0 |= v47;
  dword_1C00A81B8 |= v28;
  dword_1C00A81BC |= v3;
  dword_1C00A83B4 |= v24;
  v30 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C00A82E8);
  if ( v30 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v30 < 0xFFFFFFED
      && v30 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v30 + 2147483643) > 1
      && v30 != STATUS_END_OF_FILE
      && v30 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v30, 0x1A0878u);
    }
    qword_1C00A82E8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v31 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C00A82F0);
  if ( v31 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v31 < 0xFFFFFFED
      && v31 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v31 + 2147483643) > 1
      && v31 != STATUS_END_OF_FILE
      && v31 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v31, 0x1A0885u);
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
    NtfsInitializeIoPerf(v33, v32, v34, v35);
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C00A7A28 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v36 = 8LL * (unsigned int)dword_1C00A803C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v22;
  NtfsMcbLowWaterMark = 8000 * v22;
  if ( v36 > 0xFFFFFFFF )
  {
    KeBugCheckEx(0x24u, 0xB8001A08F1uLL, 0LL, 0LL, 0LL);
  }
  v37 = ExAllocatePoolWithTag(NonPagedPoolNx, v36, 'rftN');
  qword_1C00A8048 = v37;
  if ( !v37 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_166;
    }
    v29 = 1706231;
LABEL_165:
    NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, v29);
LABEL_166:
    v5 = NtfsReserveStackRead;
    goto LABEL_33;
  }
  memset(v37, 0, 8LL * (unsigned int)dword_1C00A803C);
  if ( (dword_1C00A81B8 & 0x200000) != 0 )
  {
    v38 = 0LL;
  }
  else
  {
    v38 = NtfsFlushDiskCache;
  }
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD))v38);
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
  qword_1C00A8160 = ExAllocateTimer((PEXT_CALLBACK)NtfsUsnTimeOutDpc, 0LL, 8u);
  if ( !qword_1C00A8160 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_166;
    }
    v29 = 1706343;
    goto LABEL_165;
  }
  *(_DWORD *)&v44.Length = 2621478;
  v44.Buffer = L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKeyWithFallBack(&v45, &v46, &v44, &v43, &P, v41) < 0
    || (v39 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v39 < 4) )
  {
    v39 = 4;
  }
  else if ( v39 > 200 )
  {
    v39 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v39, v39);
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
  {
    IoRegisterDriverReinitialization(DriverObjecta, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  }
  qword_1C00A8598 = 196608LL;
  dword_1C00A85A0 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v40) = 1;
  PoRegisterCoalescingCallback((__int64)NtfsCoalescingCallback, v40, (__int64)&unk_1C00A8140, 0LL);
  LOBYTE(v2) = (unsigned int)Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledDeviceUsage() != 0;
  result = 0;
  EnableFeatureServicing_NtfsDeleteUsnFCBCrash = v2;
  return result;
}
