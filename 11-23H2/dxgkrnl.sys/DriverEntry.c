/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateGlobal@CCD_BTL@@SAJXZ
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?DxgDbgInit@@YAXXZ
 *     ?DxgkInitializeTelemetry@@YAXXZ
 *     ?DxgkInitTest@@YAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SysMmInitializeGlobal@@YAXXZ
 *     ?TdrInit@@YAXXZ
 *     DpiInitializeGlobalState
 *     DxgkCleanupPower
 *     DxgkInitialPower
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     MonitorCleanupGlobal
 *     MonitorInitializeGlobal
 *     WdmlibIoCreateDeviceSecure
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  SIZE_T MaximumLength; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // rax
  NTSTATUS v13; // eax
  NTSTATUS ProcessNotifyRoutineEx2; // eax
  char v15; // bl
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int8 v19; // al
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  char v26; // bl
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  NTSTATUS v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  NTSTATUS v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  BOOLEAN Size; // [rsp+28h] [rbp-D8h]
  int v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h]
  char v50; // [rsp+70h] [rbp-90h]
  _QWORD v51[2]; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DefaultSDDLString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+F0h] [rbp-10h]
  __int128 v57; // [rsp+F8h] [rbp-8h]
  __int128 v58; // [rsp+108h] [rbp+8h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 SystemInformation; // [rsp+140h] [rbp+40h] BYREF

  wil_InitializeFeatureStaging();
  MaximumLength = RegistryPath->MaximumLength;
  g_pDriverObject = DriverObject;
  g_RegistryPath.Buffer = (wchar_t *)operator new[](MaximumLength, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !g_RegistryPath.Buffer )
  {
    WdLogSingleEntry1(2LL, 350LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v6,
        v5,
        v7,
        0LL,
        0,
        -1,
        L"Failed to allocate registry path buffer.",
        94,
        0,
        0,
        0,
        0);
    }
    LODWORD(RegistryPath) = -1073741801;
    goto LABEL_25;
  }
  g_RegistryPath.MaximumLength = RegistryPath->MaximumLength;
  RtlCopyUnicodeString(&g_RegistryPath, RegistryPath);
  v8 = PsTlsAlloc((__int64)DxgkThreadPsTslCallback, 0LL, (__int64)&g_DxgkThreadTlsId);
  LODWORD(RegistryPath) = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2LL, v8);
    if ( !bTracingEnabled )
    {
      goto LABEL_25;
    }
    LOBYTE(v10) = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      goto LABEL_25;
    }
    v12 = L"Failed to allocate a PsTls slot for DxgkThread, returning 0x%I64x.";
LABEL_10:
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 0, -1, v12, (char)RegistryPath, 0, 0, 0, 0);
LABEL_25:
    wil_UninitializeFeatureStaging();
    return (int)RegistryPath;
  }
  v13 = ExInitializeLookasideListEx(&g_DxgkThreadLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x40uLL, 'TgxD', 0);
  RegistryPath = (PUNICODE_STRING)v13;
  if ( v13 < 0 )
  {
    PsTlsFree(g_DxgkThreadTlsId);
    WdLogSingleEntry1(2LL, (__int64)RegistryPath);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      goto LABEL_25;
    }
    v12 = L"Failed to initialize the lookaside list for DXGTHREAD, returning 0x%I64x";
    goto LABEL_10;
  }
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(PsCreateProcessNotifySubsystems, DxgkProcessNotify, 0);
  if ( ProcessNotifyRoutineEx2 < 0 )
  {
    v15 = ProcessNotifyRoutineEx2;
    WdLogSingleEntry1(2LL, ProcessNotifyRoutineEx2);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v17,
          v16,
          v18,
          0LL,
          0,
          -1,
          L"PsSetCreateProcessNotifyRoutineEx failed 0x%I64x",
          v15,
          0,
          0,
          0,
          0);
      }
    }
  }
  SystemInformation = 8LL;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) < 0
    || (v19 = 1, (SystemInformation & 0x200000000LL) == 0) )
  {
    v19 = 0;
  }
  g_OSTestSigningEnabled = v19;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.Name = L"IsInternalRelease";
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &g_IsInternalRelease;
  QueryTable.DefaultData = &g_IsInternalRelease;
  QueryTable.DefaultLength = 4;
  v55 = 0LL;
  v56 = 0;
  v59 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  g_IsInternalRelease = g_IsInternalRelease != 0;
  g_IsInternalReleaseOrDbg = g_IsInternalRelease;
  g_bSkuSupportMultipleUsers = (RtlGetSuiteMask() & 0x110) == 16;
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  WdInitialize();
  LODWORD(RegistryPath) = DpiInitializeGlobalState();
  if ( (int)RegistryPath < 0 )
  {
    goto LABEL_25;
  }
  LODWORD(RegistryPath) = DXGGLOBAL::CreateGlobal(v20);
  if ( (int)RegistryPath < 0 )
  {
    goto LABEL_25;
  }
  LODWORD(RegistryPath) = CCD_BTL::CreateGlobal();
  if ( (int)RegistryPath < 0 )
  {
    goto LABEL_25;
  }
  DxgkInitializeTelemetry(v22, v21, v23);
  v24 = ExSubscribeWnfStateChange(
          (__int64)&gScreenStudyEventSubscription,
          (__int64)&WNF_SRUM_SCREENONSTUDY_SESSION,
          1LL,
          0LL,
          (__int64)WnfScreenOnCallback,
          0LL);
  if ( v24 < 0 )
  {
    v26 = v24;
    WdLogSingleEntry1(2LL, v24);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v27,
        v25,
        v28,
        0LL,
        0,
        -1,
        L"ExSubscribeWnfStateChange failed, returing 0x%I64x",
        v26,
        0,
        0,
        0,
        0);
    }
    gScreenStudyEventSubscription = 0LL;
  }
  bTracingEnabled = 0;
  McGenEventRegister_EtwRegister(&DxgkControlGuid, v25, &DxgkControlGuid_Context, (ULONGLONG *)&DxgkControlGuid_Context);
  v48 = -1;
  v49 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v50 = 1;
    v48 = 0;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerEnter, v30, 0);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v48, 0);
  v51[0] = &DxgkControlGuid;
  v51[1] = &Dxgk_WDI_NotifyUser;
  WdDiagInit(v51);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\DxgKrnl");
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)DxgkCreateClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)DxgkCreateClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)DxgkDeviceIoctl;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)DxgkInternalDeviceIoctl;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)DxgkShutdown;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)DxgkUnload;
  DefaultSDDLString = 0LL;
  RtlInitUnicodeString(
    &DefaultSDDLString,
    L"D:P(A;;GRGW;;;S-1-5-83-0)(A;;GRGW;;;S-1-15-3-1024-2268835264-3721307629-241982045-173645152-1490879176-104643441-291"
     "5960892-1612460704)");
  v31 = WdmlibIoCreateDeviceSecure(
          DriverObject,
          0,
          &DestinationString,
          0x22u,
          0x100u,
          Size,
          &DefaultSDDLString,
          &GUID_SD_DXGKRNL_DRIVER_OBJECT,
          (PDEVICE_OBJECT *)&g_pDeviceObject);
  RegistryPath = (PUNICODE_STRING)v31;
  if ( v31 < 0
    || (v32 = DxgkInitialPower(), RegistryPath = (PUNICODE_STRING)v32, v32 < 0)
    || (v34 = MonitorInitializeGlobal(v33), RegistryPath = (PUNICODE_STRING)v34, v34 < 0) )
  {
    WdLogSingleEntry1(3LL, (__int64)RegistryPath);
LABEL_48:
    DxgkCleanupPower();
    MonitorCleanupGlobal(v43);
    if ( g_pDeviceObject )
    {
      IoDeleteDevice((PDEVICE_OBJECT)g_pDeviceObject);
      g_pDeviceObject = 0LL;
    }
    if ( g_RegistryPath.Buffer )
    {
      ExFreePoolWithTag(g_RegistryPath.Buffer, 0);
      g_RegistryPath = 0LL;
    }
    DXGGLOBAL::DestroyGlobal();
    PsTlsFree(g_DxgkThreadTlsId);
    ExDeleteLookasideListEx(&g_DxgkThreadLookasideList);
    wil_UninitializeFeatureStaging();
    goto LABEL_54;
  }
  SysMmInitializeGlobal(v36, v35);
  DxgkInitTest();
  DxgDbgInit();
  TdrInit();
  v37 = SMgrRegisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
  LODWORD(RegistryPath) = v37;
  if ( v37 < 0 )
  {
    WdLogSingleEntry1(2LL, v37);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        0LL,
        v38,
        v39,
        0LL,
        0,
        -1,
        L"Could not register session change callout with session manager, returning 0x%I64x.",
        (char)RegistryPath,
        0,
        0,
        0,
        0);
    }
    goto LABEL_48;
  }
  v40 = IoRegisterShutdownNotification((PDEVICE_OBJECT)g_pDeviceObject);
  LODWORD(RegistryPath) = v40;
  if ( v40 < 0 )
  {
    WdLogSingleEntry1(2LL, v40);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        0LL,
        v41,
        v42,
        0LL,
        0,
        -1,
        L"Could not register for shutdown notification, returning 0x%I64x.",
        (char)RegistryPath,
        0,
        0,
        0,
        0);
    }
    SMgrUnregisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
    goto LABEL_48;
  }
  LODWORD(RegistryPath) = 0;
LABEL_54:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 )
  {
    LOBYTE(v44) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v48);
    }
  }
  return (int)RegistryPath;
}
