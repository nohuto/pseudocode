/*
 * XREFs of DriverEntry @ 0x1C02A5254
 * Callers:
 *     GsDriverEntry @ 0x1C02A5010 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C00354F0 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     McGenEventRegisterContext_EtwRegister_0 @ 0x1C00355C4 (McGenEventRegisterContext_EtwRegister_0.c)
 *     McGenEventRegister_EtwRegister @ 0x1C003560C (McGenEventRegister_EtwRegister.c)
 *     NtfsRepairInitialize @ 0x1C0036408 (NtfsRepairInitialize.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036474 (NtfsInitializeReservedBuffer.c)
 *     FsLibInitializeSleepDetection @ 0x1C0036500 (FsLibInitializeSleepDetection.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     Feature_Servicing_HighContentionOnDirectory__private_IsEnabled @ 0x1C0037E1C (Feature_Servicing_HighContentionOnDirectory__private_IsEnabled.c)
 *     Feature_Servicing_RemoveInvalidReparseTag__private_IsEnabled @ 0x1C0037E84 (Feature_Servicing_RemoveInvalidReparseTag__private_IsEnabled.c)
 *     Feature_Servicing_UsnSynchronization__private_IsEnabled @ 0x1C0037EEC (Feature_Servicing_UsnSynchronization__private_IsEnabled.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005C9CC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C005CA24 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C00705D8 (UninitializeTelemetryAssertsKM.c)
 *     wil_UninitializeFeatureStaging @ 0x1C00C5F04 (wil_UninitializeFeatureStaging.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C01ADC34 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01ADCC0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     LfsInitializeLogFileService @ 0x1C01ADE00 (LfsInitializeLogFileService.c)
 *     TxfGlobalInitialize @ 0x1C01AE034 (TxfGlobalInitialize.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01B114C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01B11C4 (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01B12E0 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01B14F4 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     wil_InitializeFeatureStaging @ 0x1C02A5078 (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeTelemetry @ 0x1C02A512C (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAX @ 0x1C02A6CB0 (FsLibInitializeDAX.c)
 *     FsLibInitializeRangeLocks @ 0x1C02A6D64 (FsLibInitializeRangeLocks.c)
 *     FsLibInitializeIoPerf @ 0x1C02A6DE8 (FsLibInitializeIoPerf.c)
 *     NtfsInitializeNtfsData @ 0x1C02A72E0 (NtfsInitializeNtfsData.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v2; // ebx
  int v3; // r12d
  _QWORD *v5; // r13
  int CalloutStack; // edi
  unsigned int v7; // r8d
  int v8; // esi
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int i; // r14d
  PDRIVER_OBJECT v15; // r14
  __int64 v16; // rsi
  NTSTATUS result; // eax
  __int64 v18; // rcx
  unsigned int v19; // edx
  int v20; // eax
  int v21; // r13d
  int v22; // eax
  int v23; // r15d
  int v24; // esi
  unsigned int v25; // eax
  int v26; // eax
  int v27; // esi
  unsigned int v28; // r8d
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  int v31; // edx
  int v32; // ecx
  int v33; // r8d
  int v34; // r9d
  SIZE_T v35; // rdx
  PVOID v36; // rax
  __int64 (__fastcall *v37)(__int64); // rcx
  LONG v38; // edx
  __int64 v39; // rdx
  int DeviceCharacteristics; // [rsp+20h] [rbp-E0h]
  int Exclusive; // [rsp+28h] [rbp-D8h]
  int DeviceObject; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v45; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v46; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v47; // [rsp+78h] [rbp-88h] BYREF
  __int128 v48; // [rsp+88h] [rbp-78h] BYREF
  int v49; // [rsp+98h] [rbp-68h]
  ULONG CompressFragmentWorkSpaceSize[3]; // [rsp+9Ch] [rbp-64h] BYREF
  PCWSTR SourceString[2]; // [rsp+A8h] [rbp-58h] BYREF
  PDEVICE_OBJECT v52; // [rsp+B8h] [rbp-48h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+C0h] [rbp-40h] BYREF
  PDRIVER_OBJECT DriverObjecta; // [rsp+C8h] [rbp-38h]
  _STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+F0h] [rbp-10h] BYREF
  _STRING v58; // [rsp+100h] [rbp+0h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+110h] [rbp+10h] BYREF
  char v60; // [rsp+190h] [rbp+90h] BYREF

  v2 = 0;
  DriverObjecta = DriverObject;
  v52 = 0LL;
  P = 0LL;
  DeviceName = 0LL;
  LOBYTE(v43) = 0;
  v3 = 0;
  SymbolicLinkName = 0LL;
  v49 = 0;
  v47 = 0LL;
  CompressBufferWorkSpaceSize = 0;
  v48 = 0LL;
  CompressFragmentWorkSpaceSize[0] = 0;
  v46 = 0LL;
  *(_OWORD *)SourceString = 0LL;
  wil_InitializeFeatureStaging();
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    v58 = DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)&v58);
  }
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x950uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  v5 = NtfsReserveStackRead;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_33:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader((char *)&dword_1C00A43D0);
      NtfsDeleteReservedHeader((char *)&dword_1C00A44F0);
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
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A4490);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A44A8);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A44C0);
      NtfsDeleteReservedBuffer((__int64)&qword_1C00A44D8);
      NtfsDeleteReservedBuffer((__int64)&unk_1C00A4570);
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
      v16 = 8LL;
      do
      {
        if ( *v5 )
        {
          KeFreeCalloutStack(*v5);
          *v5 = 0LL;
        }
        ++v5;
        --v16;
      }
      while ( v16 );
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_1C00A4068 )
      {
        ExFreePoolWithTag(qword_1C00A4068, 0);
        qword_1C00A4068 = 0LL;
      }
      if ( (_BYTE)v43 )
        ExFreePoolWithTag(P, 0);
      UninitializeTelemetryAssertsKM();
      wil_UninitializeFeatureStaging();
      return CalloutStack;
    }
    v7 = 1704706;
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
  memset(&dword_1C00A43D0, 0, 0x80uLL);
  dword_1C00A43D0 = 18876228;
  ExInitializeResourceLite(&stru_1C00A43E0);
  memset(&dword_1C00A44F0, 0, 0x80uLL);
  dword_1C00A44F0 = 9963332;
  ExInitializeResourceLite(&stru_1C00A4500);
  v45 = 156;
  P = &v60;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&v47, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v46.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_1C00A45FC = PagedPoolCacheAligned;
  *(_DWORD *)&v46.Length = 4194366;
  v48 = *(_OWORD *)L"z|";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v47,
               (__int64)&v48,
               (__int64)&v46,
               (__int64)&v45,
               (__int64)&P,
               (__int64)&v43) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    PoolType = 512;
    dword_1C00A45FC = 516;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v8 = 0;
  if ( (unsigned int)TmCurrentTransaction(&DestinationString) == -1073741637 )
    v8 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  Source2 = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_33;
    v7 = 1704870;
    goto LABEL_6;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00A4570, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A4490, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A44A8, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A44C0, CompressFragmentWorkSpaceSize[0]);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00A44D8, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  LOBYTE(v10) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  LOBYTE(v11) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  LOBYTE(v12) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  LOBYTE(v13) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  for ( i = 0; i < 8; ++i )
  {
    CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[i]);
    if ( CalloutStack < 0 )
      goto LABEL_33;
  }
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  v15 = DriverObjecta;
  CalloutStack = IoCreateDevice(DriverObjecta, 0, &DeviceName, 8u, 0, 0, &v52);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
    goto LABEL_33;
  *((_DWORD *)v52 + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1A0463u);
    goto LABEL_33;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( (unsigned __int8)ExIsSoftBoot() )
    dword_1C00A4700 |= 1u;
  v15->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v15->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v15->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v15->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v15->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  v15->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v15->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v15->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v15->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  v15->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  v15->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  v15->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  v15->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  v15->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  v15->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  v15->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  v15->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  v15->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  v15->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  v15->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  v15->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  v15->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  v15->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_1C00A38A8 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C00A38B0 = (__int64)NtfsCopyReadA;
  qword_1C00A38B8 = (__int64)NtfsCopyWriteA;
  qword_1C00A38C0 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C00A38C8 = (__int64)NtfsFastQueryStdInfo;
  qword_1C00A38D0 = (__int64)NtfsFastLock;
  qword_1C00A38D8 = (__int64)NtfsFastUnlockSingle;
  qword_1C00A38E0 = (__int64)NtfsFastUnlockAll;
  qword_1C00A38E8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C00A3910 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C00A3900 = (__int64)NtfsReleaseForCreateSection;
  qword_1C00A3918 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C00A3968 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C00A3920 = (__int64)NtfsMdlReadA;
  qword_1C00A3928 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C00A3930 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C00A3938 = (__int64)FsRtlMdlWriteCompleteDev;
  qword_1C00A3960 = (__int64)NtfsNetworkOpenCreate;
  qword_1C00A3970 = (__int64)NtfsAcquireFileForCcFlush;
  NtfsFastIoDispatch = 240;
  qword_1C00A38F0 = 0LL;
  qword_1C00A3908 = 0LL;
  qword_1C00A38F8 = 0LL;
  qword_1C00A3978 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C00A3980 = (__int64)NtfsIssueBypassIo;
  qword_1C00A3988 = (__int64)NtfsBypassIoVolumeAttachNotification;
  McGenEventRegisterContext_EtwRegister_0();
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v18, &ntfsinit_c1213);
  *(_DWORD *)&v47.Length = 7602290;
  v47.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v47, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v8 |= 0x4000u;
  *(_DWORD *)&v47.Length = 7864438;
  v47.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v47, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v8 |= 0x8000000u;
  *(_DWORD *)&v46.Length = 4980810;
  v46.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x20u;
  }
  *(_DWORD *)&v46.Length = 4980810;
  v46.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x800u;
  }
  *(_DWORD *)&v46.Length = 3145774;
  v46.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v46.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v46.Length = 3014700;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0 )
  {
    v19 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v19 )
    {
      v20 = 100;
      if ( v19 < 0x64 )
        v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v20;
    }
  }
  *(_DWORD *)&v46.Length = 2097182;
  v46.Buffer = (PWCH)L"NtfsMemoryUsage";
  v21 = 1;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v46.Length = 2621478;
  v46.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v46.Length = 3014700;
  v46.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v47,
               (__int64)&v48,
               (__int64)&v46,
               (__int64)&v45,
               (__int64)&P,
               (__int64)&v43) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x400u;
  }
  *(_DWORD *)&v46.Length = 4849736;
  v46.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x2080u;
  }
  if ( (v8 & 0x80u) == 0 )
  {
    *(_DWORD *)&v46.Length = 2883626;
    v46.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) < 0
      && (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&P,
                (__int64)&v43) < 0
      || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v8 |= 0x80u;
    }
    if ( (v8 & 0x80u) != 0 )
    {
      *(_DWORD *)&v46.Length = 2883626;
      v46.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
         || (int)NtfsQueryValueKeyWithFallBack(
                   (__int64)&v47,
                   (__int64)&v48,
                   (__int64)&v46,
                   (__int64)&v45,
                   (__int64)&P,
                   (__int64)&v43) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v8 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v46.Length = 2883626;
  v46.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x10000u;
  }
  *(_DWORD *)&v46.Length = 3407922;
  v46.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0 )
  {
    v22 = 0;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v49 = v22;
  }
  *(_DWORD *)&v46.Length = 3276848;
  v46.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  v23 = 0;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v46.Length = 2883626;
  v46.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 1u;
  }
  *(_DWORD *)&v46.Length = 3145774;
  v46.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 2u;
  }
  *(_DWORD *)&v46.Length = 4194366;
  v46.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v24 = v8 | 0x40000;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&P,
                (__int64)&v43) >= 0
      && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v24 &= ~0x40000u;
    }
  }
  else
  {
    v25 = v24 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v25 = v24;
    v24 = v25;
  }
  if ( NtfsEnforceWalThroughFua )
    v24 |= 0x200000u;
  *(_DWORD *)&v46.Length = 3932218;
  v46.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v24 |= 0x400000u;
  }
  *(_DWORD *)&v46.Length = 4849736;
  v46.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&P,
                (__int64)&v43) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v24 |= 0x800000u;
    }
  }
  else
  {
    v26 = v24 | 0x800000;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v26 = v24;
    v24 = v26;
  }
  dword_1C00A45C4 = 5;
  v46.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v46.Length = 2490404;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0 )
  {
    dword_1C00A45C4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A45C4 - 1) > 4 )
    dword_1C00A45C4 = 5;
  dword_1C00A45C0 = 3;
  v46.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v46.Length = 2621478;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0 )
  {
    dword_1C00A45C0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C00A45C0 - 1) > 2 )
    dword_1C00A45C0 = 3;
  *(_DWORD *)&v46.Length = 3014700;
  v46.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v46, &v45, &P, &v43) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v47,
               (__int64)&v48,
               (__int64)&v46,
               (__int64)&v45,
               (__int64)&P,
               (__int64)&v43) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v24 |= 0x2000000u;
  }
  *(_DWORD *)&v46.Length = 3932218;
  v46.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v24 |= 0x40000000u;
  }
  *(_DWORD *)&v46.Length = 2752552;
  v46.Buffer = (PWCH)L"NtfsTpSmartTrimFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) >= 0
    && (*((_BYTE *)P + *((unsigned int *)P + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  v27 = v24 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(v15, v52, (unsigned __int16)v21);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAX();
  FsLibInitializeSleepDetection();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(v15, &Callbacks);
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
    v28 = 1706068;
    goto LABEL_165;
  }
  dword_1C00A43C8 |= v49;
  dword_1C00A41D0 |= v27;
  dword_1C00A41D4 |= v3;
  dword_1C00A43CC |= v23;
  v29 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C00A4300);
  if ( v29 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v29 < 0xFFFFFFED
      && v29 != -1073741802
      && (unsigned int)(v29 + 2147483643) > 1
      && v29 != -1073741807
      && v29 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x1A0879u);
    }
    qword_1C00A4300 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v30 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C00A4308);
  if ( v30 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v30 < 0xFFFFFFED
      && v30 != -1073741802
      && (unsigned int)(v30 + 2147483643) > 1
      && v30 != -1073741807
      && v30 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v30, 0x1A0886u);
    }
    qword_1C00A4308 = 0LL;
  }
  NtfsInitializeTelemetry();
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_1C00A8F02 = 1;
    byte_1C00A8F00 = 1;
  }
  else
  {
    FsLibInitializeIoPerf(v32, v31, v33, v34, DeviceCharacteristics, Exclusive, DeviceObject, PoolType);
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C00A3A48 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v35 = 8LL * (unsigned int)dword_1C00A405C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v21;
  NtfsMcbLowWaterMark = 8000 * v21;
  if ( v35 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A08F2uLL, 0LL, 0LL, 0LL);
  v36 = ExAllocatePoolWithTag((POOL_TYPE)512, v35, 0x7266744Eu);
  qword_1C00A4068 = v36;
  if ( !v36 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_166;
    v28 = 1706232;
LABEL_165:
    NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, v28);
LABEL_166:
    v5 = NtfsReserveStackRead;
    goto LABEL_33;
  }
  memset(v36, 0, 8LL * (unsigned int)dword_1C00A405C);
  if ( (dword_1C00A41D0 & 0x200000) != 0 )
    v37 = 0LL;
  else
    v37 = NtfsFlushDiskCache;
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v37);
  stru_1C00A4130.List.Flink = 0LL;
  stru_1C00A4130.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C00A4130.Parameter = &stru_1C00A4130;
  KeInitializeTimer(&Timer);
  dword_1C00A4110 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C00A4150 = 1;
  stru_1C00A4198.List.Flink = 0LL;
  stru_1C00A4198.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_1C00A4198.Parameter = &stru_1C00A4198;
  qword_1C00A4178 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_1C00A4178 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_166;
    v28 = 1706344;
    goto LABEL_165;
  }
  *(_DWORD *)&v46.Length = 2621478;
  v46.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v47,
              (__int64)&v48,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&P,
              (__int64)&v43) < 0
    || (v38 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v38 < 4) )
  {
    v38 = 4;
  }
  else if ( v38 > 200 )
  {
    v38 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v38, v38);
  Source1 = 0LL;
  dword_1C00A41D8 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1C00A3B28 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(v52);
  if ( (dword_1C00A41D0 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(DriverObjecta, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_1C00A45B0 = 196608LL;
  dword_1C00A45B8 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v39) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v39, &unk_1C00A4158, 0LL);
  EnableFeatureServicing_HighContentionOnDirectory = Feature_Servicing_HighContentionOnDirectory__private_IsEnabled() != 0;
  EnableFeatureServicing_UsnSynchronization = Feature_Servicing_UsnSynchronization__private_IsEnabled() != 0;
  LOBYTE(v2) = (unsigned int)Feature_Servicing_RemoveInvalidReparseTag__private_IsEnabled() != 0;
  result = 0;
  EnableFeatureServicing_48412719 = v2;
  return result;
}
