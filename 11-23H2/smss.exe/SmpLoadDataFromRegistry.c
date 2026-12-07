/*
 * XREFs of SmpLoadDataFromRegistry
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpConfigureSharedSessionData
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateProtectedPrefixes
 *     SmpEventWrite
 *     SmpExecuteCommand
 *     SmpFinalizePathStrings
 *     SmpFreeSavedRegistryEntry
 *     SmpGetPlatformBinary
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDlls
 *     SmpInitializeKnownDllsAsync
 *     SmpInitializeSessionManagement
 *     SmpNtSerializeBoot
 *     SmpOpenKnownDllsHandles
 *     SmpPlatformBinaryTableExists
 *     SmpProcessFileRenames
 *     SmpReadSafeBootOption
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpSendPlatformBinaryStatus
 *     SmpSuffixUnicodeString
 *     SmpTranslateSystemPartitionInformation
 */

__int64 __fastcall SmpLoadDataFromRegistry(HANDLE EventHandle)
{
  __int64 v2; // r13
  unsigned __int16 *v3; // r15
  PWSTR NtSystemRoot; // rax
  NTSTATUS Environment; // eax
  int v6; // ebx
  __int64 v7; // rax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  unsigned __int16 *Heap; // rax
  NTSTATUS v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int8 *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  NTSTATUS v17; // eax
  NTSTATUS RegistryValues; // eax
  int v19; // eax
  int v20; // eax
  char v21; // al
  int v22; // eax
  NTSTATUS v23; // eax
  int v24; // eax
  NTSTATUS v25; // eax
  int ProtectedPrefixes; // eax
  int PlatformBinary; // r14d
  __int64 *v28; // rax
  __int64 **v29; // rsi
  const UNICODE_STRING *v30; // rbx
  int v31; // eax
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rbx
  _UNICODE_STRING *v36; // rsi
  __int64 v37; // r8
  __int64 v38; // rsi
  _UNICODE_STRING *v39; // rbx
  __int64 v40; // r8
  __int64 v41; // rsi
  _UNICODE_STRING *v42; // rbx
  LOGICAL v43; // eax
  LOGICAL v44; // eax
  __int64 v45; // r8
  int v46; // ebx
  LOGICAL v47; // eax
  LARGE_INTEGER v48; // r8
  int v49; // ebx
  NTSTATUS v50; // edx
  __int64 v51; // rax
  NTSTATUS v52; // eax
  int DynamicEnvironmentVariables; // eax
  __int64 v54; // r8
  __int64 v55; // rsi
  _UNICODE_STRING *v56; // rbx
  __int64 v57; // r8
  __int64 v58; // rsi
  _UNICODE_STRING *v59; // rbx
  NTSTATUS v60; // eax
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  PTP_WORK WorkReturn; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-B8h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR OldEnvironment; // [rsp+60h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+98h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  LARGE_INTEGER v71; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+B8h] [rbp-50h] BYREF
  int v73; // [rsp+C0h] [rbp-48h] BYREF
  const wchar_t *v74; // [rsp+C8h] [rbp-40h]
  int v75; // [rsp+D0h] [rbp-38h] BYREF
  const wchar_t *v76; // [rsp+D8h] [rbp-30h]
  _UNICODE_STRING ValueName; // [rsp+E0h] [rbp-28h] BYREF
  int v78; // [rsp+F0h] [rbp-18h] BYREF
  const wchar_t *v79; // [rsp+F8h] [rbp-10h]
  _RTL_USER_PROCESS_INFORMATION v80; // [rsp+108h] [rbp+0h] BYREF
  wchar_t pszDest[256]; // [rsp+178h] [rbp+70h] BYREF

  v73 = 7602290;
  v78 = 1310738;
  v74 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  v75 = 10354844;
  v79 = L"\\Sessions";
  *(_DWORD *)&ValueName.Length = 2752552;
  v76 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment";
  SmpClearTempFiles = 0;
  ValueName.Buffer = L"NUMBER_OF_PROCESSORS";
  v2 = 0LL;
  WorkReturn = 0LL;
  qword_14002BB28 = (__int64)&SmpBootExecuteList;
  v3 = 0LL;
  SmpBootExecuteList = (__int64)&SmpBootExecuteList;
  qword_14002BB38 = (__int64)&SmpBootExecuteNoPnpSyncList;
  SmpBootExecuteNoPnpSyncList = (__int64)&SmpBootExecuteNoPnpSyncList;
  qword_14002BB48 = (__int64)&SmpPlatformExecuteList;
  SmpPlatformExecuteList = (__int64)&SmpPlatformExecuteList;
  qword_14002BB58 = (__int64)&SmpSetupExecuteList;
  SmpSetupExecuteList = (__int64)&SmpSetupExecuteList;
  qword_14002BB68 = (__int64)&SmpSetupExecuteNoPnpSyncList;
  SmpSetupExecuteNoPnpSyncList = (__int64)&SmpSetupExecuteNoPnpSyncList;
  qword_14002BC88 = (__int64)&SmpPagingFileList;
  SmpPagingFileList = &SmpPagingFileList;
  qword_14002BB78 = (__int64)&SmpDosDevicesList;
  SmpDosDevicesList = &SmpDosDevicesList;
  qword_14002BB88 = (__int64)&SmpFileRenameList;
  SmpFileRenameList = &SmpFileRenameList;
  qword_14002BB98 = (__int64)&SmpKnownDllsList;
  SmpKnownDllsList = (__int64)&SmpKnownDllsList;
  qword_14002BBA8 = (__int64)&SmpExcludeKnownDllsList;
  SmpExcludeKnownDllsList = (__int64)&SmpExcludeKnownDllsList;
  qword_14002BBB8 = (__int64)&SmpSubSystemsRequired;
  SmpSubSystemsRequired = (__int64)&SmpSubSystemsRequired;
  qword_14002BBC8 = (__int64)&SmpSubSystemsToDefer;
  SmpSubSystemsToDefer = (__int64)&SmpSubSystemsToDefer;
  qword_14002BC78 = (__int64)&SmpExistingPageFilesList;
  SmpExistingPageFilesList = &SmpExistingPageFilesList;
  KeyHandle = 0LL;
  OldEnvironment = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlStringCbPrintfW(SmpTempDirNameBuffer, 0x20AuLL, L"\\??\\%s", NtSystemRoot);
  RtlInitUnicodeString(&SmpTempFilesDir, SmpTempDirNameBuffer);
  Environment = RtlCreateEnvironment(1u, &SmpDefaultEnvironment);
  v6 = Environment;
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2144;
    SmpInitReturnStatus = Environment;
    SmpInitLastCall = (__int64)RtlCreateEnvironment;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2146;
LABEL_3:
    SmpGlobalLog[2 * v7 + 3] = v6;
    *(_QWORD *)&SmpGlobalLog[2 * v7 + 4] = 0LL;
    goto LABEL_116;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v73;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
    SmpMiniNTBoot = 1;
  }
  SmpReadSafeBootOption();
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v75;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  v6 = v8;
  if ( v8 < 0 )
  {
    SmpInitProgressByLine = 2195;
    SmpInitReturnStatus = v8;
    SmpInitLastCall = (__int64)NtOpenKey;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2197;
    goto LABEL_3;
  }
  NtDeleteValueKey(KeyHandle, (PUNICODE_STRING)&SmpSafeBootEnvironmentValue);
  ReturnLength[0] = 0;
  LODWORD(InputBuffer) = 4;
  v9 = NtQuerySystemInformationEx(SystemLogicalProcessorAndGroupInformation, &InputBuffer, 4u, 0LL, 0, ReturnLength);
  v6 = v9;
  if ( v9 != STATUS_INFO_LENGTH_MISMATCH )
  {
    SmpInitProgressByLine = 2235;
    SmpInitReturnStatus = v9;
    SmpInitLastCall = (__int64)NtQuerySystemInformationEx;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2237;
    goto LABEL_3;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(
                               *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                               0,
                               ReturnLength[0]);
  v3 = Heap;
  if ( !Heap )
  {
    v6 = -1073741670;
    SmpInitProgressByLine = 2251;
    SmpInitReturnStatus = -1073741670;
    SmpInitLastCall = (__int64)RtlAllocateHeap;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2253;
    goto LABEL_3;
  }
  v11 = NtQuerySystemInformationEx(
          SystemLogicalProcessorAndGroupInformation,
          &InputBuffer,
          4u,
          Heap,
          ReturnLength[0],
          ReturnLength);
  v6 = v11;
  if ( v11 < 0 )
  {
    SmpInitProgressByLine = 2272;
    SmpInitReturnStatus = v11;
    SmpInitLastCall = (__int64)NtQuerySystemInformationEx;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2274;
    goto LABEL_3;
  }
  v12 = 0LL;
  if ( v3[5] )
  {
    v13 = v3[5];
    v14 = (unsigned __int8 *)v3 + 33;
    do
    {
      v15 = *v14;
      v14 += 48;
      v12 = (unsigned int)(v15 + v12);
      --v13;
    }
    while ( v13 );
  }
  RtlStringCbPrintfW(pszDest, 0x200uLL, L"%u", v12);
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( pszDest[v16] );
  v17 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, pszDest, 2 * v16 + 2);
  v6 = v17;
  if ( v17 < 0 )
  {
    SmpInitProgressByLine = 2308;
    SmpInitReturnStatus = v17;
    SmpInitLastCall = (__int64)NtSetValueKey;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2310;
    goto LABEL_3;
  }
  RtlSetCurrentEnvironment(SmpDefaultEnvironment, &OldEnvironment);
  RegistryValues = RtlQueryRegistryValuesEx(2u, L"Session Manager", &SmpRegistryConfigurationTable, 0LL, 0LL);
  v6 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    SmpInitProgressByLine = 2336;
    SmpInitReturnStatus = RegistryValues;
    SmpInitLastCall = (__int64)RtlQueryRegistryValuesEx;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2338;
    goto LABEL_3;
  }
  v19 = SmpFinalizePathStrings();
  v6 = v19;
  if ( v19 < 0 )
  {
    SmpInitProgressByLine = 2351;
    SmpInitReturnStatus = v19;
    SmpInitLastCall = (__int64)SmpFinalizePathStrings;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2353;
    goto LABEL_3;
  }
  SmpEventWrite(&SmssEvt_InitializeKnownDlls_Start);
  v20 = SmpOpenKnownDllsHandles(
          (const UNICODE_STRING *)&SmpKnownDllsObjectDirectoryName,
          (const UNICODE_STRING *)&SmpKnownDllsPathSuffix,
          1,
          &SmpKnownDllsObjectDirectory,
          &SmpKnownDllsFileDirectory);
  v6 = v20;
  if ( v20 < 0 )
  {
    SmpKnownDllsObjectDirectory = 0LL;
    SmpKnownDllsFileDirectory = 0LL;
    SmpInitProgressByLine = 2377;
    SmpInitReturnStatus = v20;
    SmpInitLastCall = (__int64)SmpOpenKnownDllsHandles;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2379;
    goto LABEL_3;
  }
  v21 = SmpLoadKnownDllsFlags;
  if ( SmpSoftBoot && (SmpLoadKnownDllsFlags & 2) != 0 )
  {
    v21 = SmpLoadKnownDllsFlags | 1;
    SmpLoadKnownDllsFlags |= 1u;
  }
  if ( (v21 & 1) != 0 )
  {
    v6 = SmpInitializeKnownDlls(1u);
    if ( v6 < 0 )
    {
LABEL_35:
      SmpInitProgressByLine = 2412;
      SmpInitReturnStatus = v6;
      SmpInitLastCall = (__int64)SmpInitializeKnownDlls;
      v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v7 + 2] = 2414;
      goto LABEL_3;
    }
    v22 = SmpInitializeKnownDllsAsync();
  }
  else
  {
    v22 = SmpInitializeKnownDlls(0);
  }
  v6 = v22;
  if ( v22 < 0 )
  {
    goto LABEL_35;
  }
  v23 = SmpInitializeSessionManagement();
  v6 = v23;
  if ( v23 < 0 )
  {
    SmpInitProgressByLine = 2421;
    SmpInitReturnStatus = v23;
    SmpInitLastCall = (__int64)SmpInitializeSessionManagement;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2423;
    goto LABEL_3;
  }
  RtlSetCurrentEnvironment(OldEnvironment, &SmpDefaultEnvironment);
  OldEnvironment = 0LL;
  v24 = SmpInitializeDosDevices();
  v6 = v24;
  if ( v24 < 0 )
  {
    SmpInitProgressByLine = 2446;
    SmpInitReturnStatus = v24;
    SmpInitLastCall = (__int64)SmpInitializeDosDevices;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2448;
    goto LABEL_3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v78;
  ObjectAttributes.SecurityDescriptor = SmpPrimarySecurityDescriptor;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v25 = NtCreateDirectoryObject(&SmpSessionsObjectDirectory, 0xF000Fu, &ObjectAttributes);
  v6 = v25;
  if ( v25 < 0 )
  {
    SmpInitProgressByLine = 2480;
    SmpInitReturnStatus = v25;
    SmpInitLastCall = (__int64)NtCreateDirectoryObject;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2482;
    goto LABEL_3;
  }
  ProtectedPrefixes = SmpCreateProtectedPrefixes();
  v6 = ProtectedPrefixes;
  if ( ProtectedPrefixes < 0 )
  {
    SmpInitProgressByLine = 2499;
    SmpInitReturnStatus = ProtectedPrefixes;
    SmpInitLastCall = (__int64)SmpCreateProtectedPrefixes;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2501;
    goto LABEL_3;
  }
  v69 = 0LL;
  if ( SmpHostSmss )
  {
    if ( SmpMiniNTBoot || SmpSafeBootOption != -1 || SmpDisableWpbtExecution )
    {
      PlatformBinary = -1073741823;
      if ( SmpPlatformBinaryTableExists() )
      {
        SmpSendPlatformBinaryStatus(2, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      PlatformBinary = SmpGetPlatformBinary(&DestinationString, &v69);
    }
  }
  else
  {
    PlatformBinary = -1073741823;
  }
  v28 = (__int64 *)SmpSetupExecuteList;
  v29 = (__int64 **)SmpSetupExecuteList;
  if ( (__int64 *)SmpBootExecuteList == &SmpBootExecuteList )
  {
LABEL_58:
    if ( (v28 == &SmpSetupExecuteList
       || *v29 == &SmpSetupExecuteList
       && SmpSoftBoot
       && SmpSuffixUnicodeString((__int64)&SmpSetupExecuteList, (__int64)(v29 + 2)))
      && PlatformBinary < 0 )
    {
      goto LABEL_65;
    }
    goto LABEL_63;
  }
  if ( *(__int64 **)SmpBootExecuteList == &SmpBootExecuteList )
  {
    v30 = (const UNICODE_STRING *)(SmpBootExecuteList + 16);
    if ( RtlEqualUnicodeString(&SmpAutoChkDefaultCommand, (PCUNICODE_STRING)(SmpBootExecuteList + 16), 1u)
      || SmpSoftBoot && RtlPrefixUnicodeString(&SmpAutoChkKeyword, v30, 1u) )
    {
      v28 = (__int64 *)SmpSetupExecuteList;
      goto LABEL_58;
    }
  }
LABEL_63:
  v31 = SmpNtSerializeBoot();
  v32 = v31;
  if ( v31 < 0 )
  {
    SmpInitProgressByLine = 2597;
    SmpInitReturnStatus = v31;
    SmpInitLastCall = (__int64)NtSerializeBoot;
    v33 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    *(_QWORD *)&SmpGlobalLog[2 * v33 + 4] = 0LL;
    SmpGlobalLog[2 * v33 + 2] = 2599;
    SmpGlobalLog[2 * v33 + 3] = v32;
  }
LABEL_65:
  if ( (__int64 *)SmpPlatformExecuteList != &SmpPlatformExecuteList )
  {
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Start);
    v35 = SmpPlatformExecuteList;
    do
    {
      v36 = (_UNICODE_STRING *)v35;
      if ( SmpHostSmss )
      {
        SmpExecuteCommand((__int128 *)(v35 + 16), 0, v34, 0, 0LL);
      }
      v35 = *(_QWORD *)v35;
      SmpFreeSavedRegistryEntry(v36);
    }
    while ( (__int64 *)v35 != &SmpPlatformExecuteList );
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Stop);
  }
  if ( (__int64 *)SmpBootExecuteList != &SmpBootExecuteList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteList_Start);
    v38 = SmpBootExecuteList;
    do
    {
      v39 = (_UNICODE_STRING *)v38;
      SmpExecuteCommand((__int128 *)(v38 + 16), 0, v37, 0, 0LL);
      v38 = *(_QWORD *)v38;
      SmpFreeSavedRegistryEntry(v39);
    }
    while ( (__int64 *)v38 != &SmpBootExecuteList );
    SmpEventWrite(&SmssEvt_BootExecuteList_Stop);
    v2 = (__int64)WorkReturn;
  }
  if ( (__int64 *)SmpBootExecuteNoPnpSyncList != &SmpBootExecuteNoPnpSyncList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Start);
    v41 = SmpBootExecuteNoPnpSyncList;
    do
    {
      v42 = (_UNICODE_STRING *)v41;
      SmpExecuteCommand((__int128 *)(v41 + 16), 0, v40, 0, 0LL);
      v41 = *(_QWORD *)v41;
      SmpFreeSavedRegistryEntry(v42);
    }
    while ( (__int64 *)v41 != &SmpBootExecuteNoPnpSyncList );
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Stop);
    v2 = (__int64)WorkReturn;
  }
  if ( EventHandle )
  {
    NtSetEvent(EventHandle, 0LL);
  }
  SmpEventWrite(&SmssEvt_InitializeRegistry_Start);
  if ( SmpSoftBootSystemHiveReady )
  {
    SmpReplaceSystemHiveOnSoftReboot();
  }
  NtInitializeRegistry(0);
  SmpEventWrite(&SmssEvt_InitializeRegistry_Stop);
  if ( PlatformBinary >= 0 )
  {
    v43 = RtlQueryPerformanceFrequency(&PerformanceFrequency);
    PerformanceFrequency.QuadPart &= -(__int64)(v43 != 0);
    v44 = RtlQueryPerformanceCounter(&PerformanceCounter);
    PerformanceFrequency.QuadPart &= -(__int64)(v44 != 0);
    if ( (int)SmpExecuteCommand((__int128 *)&DestinationString, 0, v45, 32, &v80) < 0 )
    {
      v46 = 1;
    }
    else
    {
      if ( SLOBYTE(v80.ImageInformation.DllCharacteristics) >= 0 )
      {
        v46 = 3;
        NtTerminateProcess(v80.ProcessHandle, STATUS_INVALID_IMAGE_HASH);
      }
      else
      {
        v46 = 0;
        NtResumeThread(v80.ThreadHandle, 0LL);
        NtWaitForSingleObject(v80.ProcessHandle, 0, 0LL);
      }
      NtClose(v80.ProcessHandle);
      NtClose(v80.ThreadHandle);
    }
    v47 = RtlQueryPerformanceCounter(&v71);
    v48.QuadPart = PerformanceFrequency.QuadPart & -(__int64)(v47 != 0);
    PerformanceFrequency = v48;
    if ( v48.QuadPart > 0 )
    {
      v2 = 1000 * (v71.QuadPart - PerformanceCounter.QuadPart) / v48.QuadPart;
    }
    SmpSendPlatformBinaryStatus(v46, v69, v2, &DestinationString.Length);
  }
  v49 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    v50 = RtlQueryRegistryValuesEx(
            0,
            L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager",
            &SmpRegistryConfigurationTable2,
            0LL,
            0LL);
    if ( v50 >= 0 )
    {
      v49 = 1;
    }
    else
    {
      v51 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v51 + 2] = 2810;
      SmpGlobalLog[2 * v51 + 3] = v50;
      *(_QWORD *)&SmpGlobalLog[2 * v51 + 4] = 0LL;
    }
  }
  if ( !SmpMiniNTBoot )
  {
    SmpProcessFileRenames(v49);
  }
  WorkReturn = 0LL;
  v52 = TpAllocWork(&WorkReturn, SmpAsyncMemoryConfiguration, 0LL, &SmpCallbackEnviron);
  v6 = v52;
  if ( v52 < 0 )
  {
    SmpInitProgressByLine = 2849;
    SmpInitReturnStatus = v52;
    SmpInitLastCall = (__int64)TpAllocWork;
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v7 + 2] = 2851;
    goto LABEL_3;
  }
  TpPostWork(WorkReturn);
  if ( SmpWaitForPagingFiles )
  {
    TpWaitForWork(WorkReturn, 0);
  }
  TpReleaseWork(WorkReturn);
  DynamicEnvironmentVariables = SmpCreateDynamicEnvironmentVariables(KeyHandle);
  v6 = DynamicEnvironmentVariables;
  if ( DynamicEnvironmentVariables >= 0 )
  {
    if ( (__int64 *)SmpSetupExecuteList != &SmpSetupExecuteList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteList_Start);
      v55 = SmpSetupExecuteList;
      do
      {
        v56 = (_UNICODE_STRING *)v55;
        SmpExecuteCommand((__int128 *)(v55 + 16), 0, v54, 0, 0LL);
        v55 = *(_QWORD *)v55;
        SmpFreeSavedRegistryEntry(v56);
      }
      while ( (__int64 *)v55 != &SmpSetupExecuteList );
      SmpEventWrite(&SmssEvt_SetupExecuteList_Stop);
    }
    if ( (__int64 *)SmpSetupExecuteNoPnpSyncList != &SmpSetupExecuteNoPnpSyncList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Start);
      v58 = SmpSetupExecuteNoPnpSyncList;
      do
      {
        v59 = (_UNICODE_STRING *)v58;
        SmpExecuteCommand((__int128 *)(v58 + 16), 0, v57, 0, 0LL);
        v58 = *(_QWORD *)v58;
        SmpFreeSavedRegistryEntry(v59);
      }
      while ( (__int64 *)v58 != &SmpSetupExecuteNoPnpSyncList );
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Stop);
    }
    v60 = SmpConfigureSharedSessionData();
    v6 = v60;
    if ( v60 < 0 )
    {
      SmpInitProgressByLine = 2948;
      SmpInitReturnStatus = v60;
      SmpInitLastCall = (__int64)SmpConfigureSharedSessionData;
      v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v7 + 2] = 2950;
      goto LABEL_3;
    }
    SmpTranslateSystemPartitionInformation();
    v6 = 0;
  }
  else
  {
    SmpInitProgressByLine = 2875;
    SmpInitReturnStatus = DynamicEnvironmentVariables;
    SmpInitLastCall = (__int64)SmpCreateDynamicEnvironmentVariables;
  }
LABEL_116:
  if ( DestinationString.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( v3 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v3);
  }
  if ( OldEnvironment )
  {
    RtlSetCurrentEnvironment(OldEnvironment, &SmpDefaultEnvironment);
  }
  return (unsigned int)v6;
}
