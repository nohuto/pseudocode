/*
 * XREFs of DpiInitializeGlobalState
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiKsrRestore
 */

__int64 DpiInitializeGlobalState()
{
  char v0; // si
  char v1; // di
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  int v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  NTSTATUS v10; // eax
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v12; // r8
  LARGE_INTEGER *p_NumberOfBytes; // rax
  int v14; // r9d
  LONGLONG QuadPart; // rcx
  PHYSICAL_ADDRESS *p_BaseAddress; // rdx
  __int64 v17; // rdx
  _KMUTANT *Pool2; // rax
  _KMUTANT *v19; // rax
  NTSTATUS v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // [rsp+40h] [rbp-1B8h] BYREF
  int v25; // [rsp+44h] [rbp-1B4h] BYREF
  int v26; // [rsp+48h] [rbp-1B0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-1A8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-1A0h] BYREF
  ULONG Type; // [rsp+5Ch] [rbp-19Ch] BYREF
  int Data; // [rsp+60h] [rbp-198h] BYREF
  int v31; // [rsp+64h] [rbp-194h] BYREF
  int v32; // [rsp+68h] [rbp-190h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-188h] BYREF
  int v34; // [rsp+80h] [rbp-178h] BYREF
  UNICODE_STRING v35; // [rsp+88h] [rbp-170h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-160h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-150h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+D8h] [rbp-120h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v40; // [rsp+128h] [rbp-D0h]
  int v41; // [rsp+130h] [rbp-C8h]
  __int128 v42; // [rsp+138h] [rbp-C0h]
  __int128 v43; // [rsp+148h] [rbp-B0h]
  __int64 v44; // [rsp+158h] [rbp-A0h]
  __int64 v45; // [rsp+160h] [rbp-98h]
  int v46; // [rsp+168h] [rbp-90h]
  const wchar_t *v47; // [rsp+170h] [rbp-88h]
  unsigned int *v48; // [rsp+178h] [rbp-80h]
  int v49; // [rsp+180h] [rbp-78h]
  unsigned int *v50; // [rsp+188h] [rbp-70h]
  int v51; // [rsp+190h] [rbp-68h]
  __int64 v52; // [rsp+198h] [rbp-60h]
  int v53; // [rsp+1A0h] [rbp-58h]
  __int128 v54; // [rsp+1A8h] [rbp-50h]
  __int128 v55; // [rsp+1B8h] [rbp-40h]
  __int64 v56; // [rsp+1C8h] [rbp-30h]

  *(_QWORD *)&v35.Length = 3932218LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v35.Buffer = (wchar_t *)L"Kernel-OneCore-DeviceFamilyID";
  KeyHandle = 0LL;
  Data = 0;
  v31 = 0;
  Type = 0;
  ResultDataSize = 0;
  UnicodeString = 0LL;
  v0 = 0;
  v1 = 0;
  DestinationString = 0LL;
  v2 = ZwQueryLicenseValue(&v35, &Type, &dword_1C0140A00, 4u, &ResultDataSize);
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    dword_1C0140A00 = 3;
  }
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"Kernel-ProductInfo";
  v3 = ZwQueryLicenseValue(&ValueName, &Type, &dword_1C0140A04, 4u, &ResultDataSize);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    dword_1C0140A04 = 0;
  }
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"GraphicsDrivers\\DisableUSWC") >= 0 )
  {
    byte_1C0140490 = 1;
  }
  g_bDMgrIsSetupRunning = DMgrIsSetupRunning();
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    byte_1C0140491 = 1;
  }
  if ( ExIsSoftBoot() )
  {
    DpiKsrRestore();
  }
  dword_1C01408C4 = 7236;
  QueryTable.DefaultType = 67108868;
  LODWORD(v43) = 67108868;
  v49 = 67108868;
  QueryTable.Name = L"MiracastDefaultRtspPort";
  v25 = 0;
  QueryTable.EntryContext = &dword_1C01408C4;
  QueryTable.DefaultData = &dword_1C01408C4;
  v24 = 500000;
  *(_QWORD *)&v42 = L"PlatformSupportMiracast";
  QueryTable.QueryRoutine = 0LL;
  *((_QWORD *)&v42 + 1) = &v25;
  *((_QWORD *)&v43 + 1) = &v25;
  v47 = L"SuspendAdapterTimerPeriod";
  v48 = &v24;
  v50 = &v24;
  v56 = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultLength = 4;
  v40 = 0LL;
  v41 = 288;
  LODWORD(v44) = 4;
  v45 = 0LL;
  v46 = 288;
  v51 = 4;
  v52 = 0LL;
  v53 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v4 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( (v4 < 0 || !dword_1C01408C4) && (dword_1C01408C4 = 7236, v4 < 0) || (byte_1C0140496 = 1, !v25) )
  {
    byte_1C0140496 = 0;
  }
  v5 = -v24;
  v24 = 0;
  DueTime.QuadPart = v5;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"SupportMultipleIntegratedDisplays";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v24;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = &v24;
  v44 = 0LL;
  QueryTable.DefaultLength = 4;
  v40 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  byte_1C0140498 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) >= 0 && v24 != 0;
  v24 = 0;
  QueryTable.DefaultType = 67108868;
  LODWORD(v43) = 67108868;
  QueryTable.Name = L"HwSchMode";
  v49 = 67108868;
  QueryTable.EntryContext = &v24;
  v26 = 1;
  QueryTable.DefaultData = &v24;
  v25 = 0;
  *(_QWORD *)&v42 = L"HwSchOverrideBlockList";
  QueryTable.QueryRoutine = 0LL;
  *((_QWORD *)&v42 + 1) = &v26;
  *((_QWORD *)&v43 + 1) = &v26;
  v47 = L"HwSchTreatExperimentalAsStable";
  v48 = (unsigned int *)&v25;
  v50 = (unsigned int *)&v25;
  v56 = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultLength = 4;
  v40 = 0LL;
  v41 = 288;
  LODWORD(v44) = 4;
  v45 = 0LL;
  v46 = 288;
  v51 = 4;
  v52 = 0LL;
  v53 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v6 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( v6 >= 0 && v24 < 3 )
  {
    dword_1C01404B8 = v24;
    goto LABEL_19;
  }
  dword_1C01404B8 = 0;
  if ( v6 >= 0 )
  {
LABEL_19:
    byte_1C01404BC = 0;
    byte_1C01404BD = v25 != 0;
    if ( !v26 )
    {
      goto LABEL_21;
    }
  }
  byte_1C01404BC = 1;
LABEL_21:
  v25 = 0;
  v26 = -1;
  v24 = -1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 67108868;
  LODWORD(v43) = 67108868;
  QueryTable.Name = L"EnableBasicDisplayFallback";
  v49 = 67108868;
  QueryTable.EntryContext = &v26;
  QueryTable.Flags = 288;
  QueryTable.DefaultData = &v26;
  *(_QWORD *)&v42 = L"DisableBasicDisplayFallback";
  *((_QWORD *)&v42 + 1) = &v24;
  *((_QWORD *)&v43 + 1) = &v24;
  v47 = L"ForcePreserveBootDisplay";
  v48 = (unsigned int *)&v25;
  v50 = (unsigned int *)&v25;
  v56 = 0LL;
  QueryTable.DefaultLength = 4;
  v40 = 0LL;
  v41 = 288;
  LODWORD(v44) = 4;
  v45 = 0LL;
  v46 = 288;
  v51 = 4;
  v52 = 0LL;
  v53 = 0;
  v54 = 0LL;
  v55 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\BasicDisplay", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( v24 == 1 && v26 != 1 )
    {
      byte_1C0140492 = 1;
    }
    byte_1C0140493 = v25 == 1;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Video\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwCreateKey(&KeyHandle, 0xCu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v7 < 0 )
  {
    if ( v7 != STATUS_OBJECT_NAME_COLLISION )
    {
      WdLogSingleEntry1(2LL, v7);
    }
  }
  else
  {
    ZwClose(KeyHandle);
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
  v9 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_54;
  }
  Data = 65540;
  RtlInitUnicodeString(&DestinationString, L"DxgKrnlVersion");
  v10 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
  v9 = v10;
  if ( v10 < 0 )
  {
    ZwClose(KeyHandle);
    goto LABEL_54;
  }
  v31 = 20499;
  RtlInitUnicodeString(&DestinationString, L"MinDxgKrnlVersion");
  v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &v31, 4u);
  ZwClose(KeyHandle);
  if ( (int)v9 < 0 )
  {
LABEL_54:
    v22 = v9;
    v23 = 2LL;
LABEL_58:
    WdLogSingleEntry1(v23, v22);
    goto LABEL_61;
  }
  DpGlobals = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  v12 = PhysicalMemoryRanges;
  if ( !PhysicalMemoryRanges )
  {
    LODWORD(v9) = -1073741670;
    v22 = -1073741670LL;
LABEL_57:
    v23 = 6LL;
    goto LABEL_58;
  }
  p_NumberOfBytes = &PhysicalMemoryRanges->NumberOfBytes;
  v14 = 0;
  QuadPart = p_NumberOfBytes->QuadPart;
  if ( p_NumberOfBytes->QuadPart )
  {
    p_BaseAddress = &v12->BaseAddress;
    do
    {
      DpGlobals += QuadPart;
      v17 = p_NumberOfBytes->QuadPart + p_BaseAddress->QuadPart;
      if ( v17 > *(&DpGlobals + 1) )
      {
        *(&DpGlobals + 1) = v17;
      }
      p_BaseAddress = &v12[++v14].BaseAddress;
      p_NumberOfBytes = p_BaseAddress + 1;
      QuadPart = p_BaseAddress[1].QuadPart;
    }
    while ( QuadPart );
  }
  ExFreePoolWithTag(v12, 0);
  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  Mutex = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_56;
  }
  KeInitializeMutex(Pool2, 0);
  word_1C01404E0 = 0;
  qword_1C01404D0 = (__int64)&qword_1C01404C8;
  qword_1C01404C8 = (__int64)&qword_1C01404C8;
  KeInitializeEvent(&stru_1C01404E8, NotificationEvent, 0);
  byte_1C01404E2 = 0;
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x90uLL, 'trpD', 0);
  v0 = 1;
  v19 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  Object = v19;
  if ( !v19
    || (KeInitializeMutex(v19, 0),
        dword_1C0140720 = 0,
        qword_1C0140730 = (__int64)&qword_1C0140728,
        qword_1C0140728 = (__int64)&qword_1C0140728,
        KeInitializeTimerEx(&stru_1C0140698, SynchronizationTimer),
        KeInitializeDpc(&stru_1C01406D8, (PKDEFERRED_ROUTINE)DpiPdoPollingDpc, 0LL),
        (qword_1C0140718 = IoAllocateWorkItem((PDEVICE_OBJECT)g_pDriverObject)) == 0LL) )
  {
LABEL_56:
    v22 = -1073741801LL;
    LODWORD(v9) = -1073741801;
    goto LABEL_57;
  }
  ExInitializeNPagedLookasideList(&stru_1C0140580, 0LL, 0LL, 0x200u, 0x30uLL, 'trpD', 0);
  byte_1C0140840 = 0;
  KeInitializeMutex(&stru_1C0140848, 0);
  v32 = 2;
  qword_1C0140888 = (__int64)&qword_1C0140880;
  qword_1C0140880 = (__int64)&qword_1C0140880;
  v34 = 4;
  if ( ((int (__fastcall *)(__int64, __int64, int *, int *))HalDispatchTable->HalQuerySystemInformation)(
         9LL,
         4LL,
         &v32,
         &v34) < 0
    || (byte_1C0140495 = 1, v32 == 2) )
  {
    byte_1C0140495 = 0;
  }
  dword_1C01407F4 = -1;
  byte_1C0140494 = 0;
  KeInitializeSpinLock(&SpinLock);
  qword_1C01408A8 = (__int64)&qword_1C01408A0;
  qword_1C01408A0 = (__int64)&qword_1C01408A0;
  dword_1C01408C0 = 0;
  qword_1C01408B8 = (__int64)&qword_1C01408B0;
  qword_1C01408B0 = (__int64)&qword_1C01408B0;
  v20 = IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          &GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL,
          g_pDriverObject,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastInterfaceChange,
          0LL,
          &qword_1C0140890);
  LODWORD(v9) = v20;
  if ( v20 >= 0 )
  {
    IoWorkItem = 0LL;
    qword_1C0140668 = (__int64)&qword_1C0140660;
    qword_1C0140660 = (__int64)&qword_1C0140660;
    dword_1C0140670 = 0;
    qword_1C0140658 = 0LL;
    dword_1C0140620 = 1;
    qword_1C0140628 = 0LL;
    dword_1C0140630 = 0;
    KeInitializeEvent(&stru_1C0140638, SynchronizationEvent, 0);
    KeInitializeEvent(&Event, NotificationEvent, 1u);
    byte_1C01409B0 = 0;
    KeInitializeMutex(&stru_1C01409B8, 0);
    byte_1C014049B = 0;
    qword_1C01409F8 = (__int64)&qword_1C01409F0;
    qword_1C01409F0 = &qword_1C01409F0;
    qword_1C0140988 = 1LL;
    dword_1C014083C = 0;
    goto LABEL_42;
  }
  WdLogSingleEntry1(2LL, v20);
  qword_1C0140890 = 0LL;
  v1 = 1;
LABEL_61:
  if ( qword_1C0140718 )
  {
    IoFreeWorkItem(qword_1C0140718);
  }
  if ( v1 == 1 )
  {
    ExDeleteNPagedLookasideList(&stru_1C0140580);
  }
  if ( Object )
  {
    ExFreePoolWithTag(Object, 0);
    Object = 0LL;
  }
  if ( v0 == 1 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
  }
  if ( Mutex )
  {
    ExFreePoolWithTag(Mutex, 0);
    Mutex = 0LL;
  }
LABEL_42:
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v9;
}
