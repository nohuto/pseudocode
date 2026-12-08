/*
 * XREFs of LdrpInitializeProcess
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AVrfInitializeVerifier
 *     EtwEventRegister
 *     InterlockedPushListSList
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrGetProcedureAddressForCaller
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrLoadDll
 *     LdrpAcquireLoaderLock
 *     LdrpAllocateModuleEntry
 *     LdrpCallTlsInitializers
 *     LdrpCaptureCriticalThunks
 *     LdrpCheckAppDirType
 *     LdrpCodeAuthzInitialize
 *     LdrpCorFixupImage
 *     LdrpCorInitialize
 *     LdrpCorProcessImports
 *     LdrpCorValidateImage
 *     LdrpDoDebuggerBreak
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpEnableParallelLoading
 *     LdrpFindLoadedDll
 *     LdrpFreeLoadContextOfNode
 *     LdrpIncludeAlternateForwarders
 *     LdrpInitializeDllPath
 *     LdrpInitializeExceptionTable
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeNlsInfo
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePatchData
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializePolicy
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeSmtDelayedSleep
 *     LdrpInitializeTls
 *     LdrpInitParallelLoadingSupport
 *     LdrpInitShimEngine
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndex
 *     LdrpLoadPatchImage
 *     LdrpLoadWow64
 *     LdrpLogDllState
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     LdrpMapAndSnapDependency
 *     LdrpPrepareModuleForExecution
 *     LdrpProcessMappedModule
 *     LdrpProtectAndRelocateImage
 *     LdrpReleaseLoaderLock
 *     LdrProtectMrdata
 *     LdrpSnapKernelBaseExtensions
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQueryInformationProcess
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemInformation
 *     RtlAcquireSRWLockExclusive
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlControlStackTraceDataBase
 *     RtlCreateTagHeap
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFreeHeap
 *     RtlFreeUnicodeString
 *     RtlGetNtSystemRoot
 *     RtlImageNtHeaderEx
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeExceptionLog
 *     RtlInitializeHeapManager
 *     RtlInitializeHistoryTable
 *     RtlInitializeSListHead
 *     RtlInitUnicodeStringEx
 *     RtlNormalizeProcessParams
 *     RtlpImageDirectoryEntryToDataEx
 *     RtlpInitCurrentDir
 *     RtlpInitEnvironmentBlock
 *     RtlpInitializeNonVolatileFlush
 *     RtlpInitializeThreadActivationContextStack
 *     RtlpInitParameterBlock
 *     RtlQueryApplicationKeyOption
 *     RtlQueryImageFileExecutionOptions
 *     RtlRaiseStatus
 *     RtlReleasePath
 *     RtlReleaseSRWLockExclusive
 *     RtlSetBits
 *     RtlSetHeapInformation
 *     SbObtainTraceHandle
 *     TpInitializePackage
 *     TpSetDefaultPoolCpuSets
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall LdrpInitializeProcess(__int64 a1, void *a2)
{
  __int64 v3; // rax
  int v4; // r15d
  int v5; // eax
  int v6; // r13d
  struct _TEB *v7; // rdi
  __int64 ProcessEnvironmentBlock; // rsi
  int v9; // eax
  bool v10; // cc
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  wchar_t *v14; // rdx
  unsigned __int16 Length; // r8
  PIMAGE_NT_HEADERS v16; // r14
  __int64 v17; // rcx
  _QWORD *v19; // rax
  int v20; // eax
  char v21; // al
  int v22; // eax
  int WowTebOffset; // ecx
  int inited; // ecx
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  PRTL_USER_PROCESS_PARAMETERS v27; // r13
  _DWORD *Config; // r15
  int v29; // eax
  char v30; // al
  _QWORD *v31; // r8
  char v32; // al
  unsigned int v33; // eax
  int v34; // ecx
  unsigned __int64 v35; // r14
  HANDLE v36; // rax
  void *v37; // r15
  __int64 v38; // rcx
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // r14d
  __int64 v41; // r13
  bool v42; // r12
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v44; // r14
  wchar_t *Heap; // rax
  SIZE_T v46; // r14
  __int64 v47; // rdx
  NTSTATUS v48; // eax
  NTSTATUS v49; // eax
  wchar_t *v50; // r12
  __m128i v51; // xmm0
  wchar_t *v52; // xmm0_8
  wchar_t *v53; // r14
  PWSTR v54; // rax
  unsigned __int64 v55; // r14
  __int64 v56; // rdx
  SIZE_T v57; // r15
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int64 v60; // rdx
  _WORD *v61; // rax
  _WORD *v62; // r9
  __int16 v63; // dx
  __int64 v64; // rax
  void *v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rcx
  _QWORD *v68; // rcx
  int v69; // eax
  char *ModuleEntry; // rax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // eax
  char v75; // dl
  int v76; // eax
  PIMAGE_NT_HEADERS v77; // r13
  int v78; // eax
  char *v79; // rax
  __int64 v80; // r14
  __int64 v81; // r15
  char v82; // r15
  int v83; // eax
  int v84; // eax
  int v85; // eax
  NTSTATUS v86; // eax
  NTSTATUS ProcedureAddressForCaller; // eax
  int LoadedDll; // eax
  PVOID v89; // rcx
  NTSTATUS v90; // eax
  unsigned int v91; // eax
  NTSTATUS v92; // eax
  int v93; // eax
  __int64 v94; // r14
  char v95; // al
  __int64 v96; // rax
  unsigned int v97; // eax
  int v98; // ecx
  int PatchImage; // eax
  __int64 v100; // rcx
  void (*v101)(void); // rax
  PVOID CallerAddress; // [rsp+28h] [rbp-3A0h]
  PVOID CallerAddressa; // [rsp+28h] [rbp-3A0h]
  int *CallerAddressb; // [rsp+28h] [rbp-3A0h]
  PVOID CallerAddressc; // [rsp+28h] [rbp-3A0h]
  __int64 v106; // [rsp+30h] [rbp-398h]
  __int64 v107; // [rsp+30h] [rbp-398h]
  __int64 v108; // [rsp+38h] [rbp-390h]
  unsigned int v109; // [rsp+50h] [rbp-378h] BYREF
  char v110; // [rsp+54h] [rbp-374h] BYREF
  _BYTE v111[3]; // [rsp+55h] [rbp-373h] BYREF
  int v112; // [rsp+58h] [rbp-370h]
  PVOID DllHandle; // [rsp+60h] [rbp-368h] BYREF
  _QWORD *ProcessInformation; // [rsp+68h] [rbp-360h] BYREF
  _UNICODE_STRING v115; // [rsp+70h] [rbp-358h] BYREF
  int v116; // [rsp+80h] [rbp-348h] BYREF
  int v117; // [rsp+84h] [rbp-344h] BYREF
  int v118; // [rsp+88h] [rbp-340h]
  HANDLE v119; // [rsp+90h] [rbp-338h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-328h] BYREF
  _UNICODE_STRING Destination; // [rsp+B0h] [rbp-318h] BYREF
  UNICODE_STRING v122; // [rsp+C0h] [rbp-308h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp-2F8h] BYREF
  __m128i ImagePathName; // [rsp+E0h] [rbp-2E8h] BYREF
  ULONG ReturnedLength; // [rsp+F0h] [rbp-2D8h] BYREF
  __int64 v126; // [rsp+F8h] [rbp-2D0h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+100h] [rbp-2C8h] BYREF
  struct _TEB *v128; // [rsp+108h] [rbp-2C0h]
  __int64 v129; // [rsp+110h] [rbp-2B8h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-2A8h] BYREF
  __m128i v131; // [rsp+130h] [rbp-298h] BYREF
  __int64 v132; // [rsp+140h] [rbp-288h]
  __int64 v133; // [rsp+148h] [rbp-280h]
  __int64 v134; // [rsp+150h] [rbp-278h] BYREF
  HANDLE LinkHandle; // [rsp+158h] [rbp-270h] BYREF
  int v136; // [rsp+160h] [rbp-268h] BYREF
  const WCHAR *v137; // [rsp+168h] [rbp-260h]
  __int64 SystemInformation; // [rsp+170h] [rbp-258h] BYREF
  _IMAGE_NT_HEADERS64 v139; // [rsp+178h] [rbp-250h] BYREF
  PCWSTR Path[15]; // [rsp+310h] [rbp-B8h] BYREF
  char v141; // [rsp+38Ch] [rbp-3Ch]
  PVOID retaddr; // [rsp+3C8h] [rbp+0h]

  DllHandle = a2;
  v129 = a1;
  v136 = 1441812;
  v137 = L"\\KnownDlls";
  v3 = (unsigned int)`RtlpGetCookieValue'::`2'::CookieValue;
  v4 = 0;
  if ( !`RtlpGetCookieValue'::`2'::CookieValue )
  {
    v5 = NtQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PROCESSINFOCLASS)(`RtlpGetCookieValue'::`2'::CookieValue + 36),
           &ProcessInformation,
           4u,
           0LL);
    if ( v5 < 0 )
    {
      RtlRaiseStatus(v5);
    }
    v3 = (unsigned int)ProcessInformation;
    `RtlpGetCookieValue'::`2'::CookieValue = (int)ProcessInformation;
  }
  v6 = 63;
  RtlpUnhandledExceptionFilter = __ROR8__(v3, v3 & 0x3F);
  v7 = NtCurrentTeb();
  v128 = v7;
  ProcessEnvironmentBlock = (__int64)v7->ProcessEnvironmentBlock;
  PebLdr = 88;
  byte_180187444 = 1;
  qword_180187458 = (__int64)&qword_180187450;
  qword_180187450 = (__int64)&qword_180187450;
  qword_180187468 = (__int64)&qword_180187460;
  qword_180187460 = (__int64)&qword_180187460;
  qword_180187478 = (__int64)&qword_180187470;
  qword_180187470 = (__int64)&qword_180187470;
  byte_180187488 = 0;
  qword_180187490 = 0LL;
  *(_QWORD *)(ProcessEnvironmentBlock + 24) = &PebLdr;
  LdrpInitializeNlsInfo(ProcessEnvironmentBlock);
  v9 = 0;
  v10 = *(_DWORD *)(ProcessEnvironmentBlock + 184) <= 1u;
  if ( *(_DWORD *)(ProcessEnvironmentBlock + 184) > 1u )
  {
    v9 = 10240;
  }
  SRWLockSpinCycleCount = v9;
  v11 = 0;
  if ( !v10 )
  {
    v11 = 10240;
  }
  ConditionVariableSpinCycleCount = v11;
  v12 = 0;
  if ( !v10 )
  {
    v12 = 10240;
  }
  RtlpWaitOnAddressSpinCycleCount = v12;
  memset_thunk_772440563353939046(&RtlpFcProcessManager, 0, 0xE8uLL);
  memset_thunk_772440563353939046(&unk_180185E40, 0, 0xA0uLL);
  memset_thunk_772440563353939046(qword_180185E28, 0, 0xA8uLL);
  RunOnce.Value = 0LL;
  stru_180185EF0.0 = 0LL;
  qword_180185F00 = (__int64)&qword_180185EF8;
  qword_180185EF8 = (__int64)&qword_180185EF8;
  RtlpInitializeNonVolatileFlush();
  v13 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
  v14 = (wchar_t *)(*(_QWORD *)(v13 + 104) + v13);
  if ( (*(_BYTE *)(v13 + 8) & 1) != 0 )
  {
    v14 = *(wchar_t **)(v13 + 104);
  }
  v122.Buffer = v14;
  v122.Length = *(_WORD *)(v13 + 96);
  Length = v122.Length;
  v122.MaximumLength = v122.Length + 2;
  if ( v122.Length >= 8u && *v14 == 92 && v14[1] == 63 && v14[2] == 63 && v14[3] == 92 )
  {
    v122.Length -= 8;
    v122.MaximumLength = Length - 6;
    v122.Buffer = v14 + 4;
    *(_WORD *)(v13 + 96) -= 8;
    *(_WORD *)(v13 + 98) -= 8;
    *(_QWORD *)(v13 + 104) += 8LL;
  }
  v118 = 1;
  UseCOR = 0;
  LOBYTE(v6) = 0;
  v112 = v6;
  v117 = 0;
  RtlImageNtHeaderEx(3u, *(PVOID *)(ProcessEnvironmentBlock + 16), 0LL, &OutHeaders);
  v16 = OutHeaders;
  LdrpAppHeaders = (__int64)OutHeaders;
  v17 = 32LL;
  if ( LdrpIsSecureProcess && (OutHeaders->FileHeader.Characteristics & 0x20) == 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      4908LL,
      "LdrpInitializeProcess",
      0,
      "Secure processes must be large address aware\n");
    return 3221225659LL;
  }
  v19 = &LdrpHashTable;
  do
  {
    v19[1] = v19;
    *v19 = v19;
    v19 += 2;
    --v17;
  }
  while ( v17 );
  LdrpInitializeExceptionTable(a2);
  LdrpCaptureCriticalThunks();
  LdrProtectMrdata(1);
  LOBYTE(v20) = LdrControlFlowGuardEnforcedWithExportSuppression();
  if ( v20 == 1 )
  {
    LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
  }
  v21 = (*(_QWORD *)&dword_18019C3B8 >> 4) & 3;
  LdrpEnforceIntegrityContinuity = v21 == 1;
  LdrpAuditIntegrityContinuity = ((v21 - 1) & 0xFD) == 0;
  v22 = LdrpInitializeExecutionOptions(&v122.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v119, &v139);
  v109 = v22;
  if ( v22 < 0 )
  {
    LODWORD(CallerAddress) = v7->ClientId.UniqueProcess;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5054LL,
      "LdrpInitializeProcess",
      0,
      "Initializing the execution options for the process %lx failed with status 0x%08lx\n",
      CallerAddress,
      v22);
    return v109;
  }
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
  {
    LdrpDebugFlags |= 1u;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrinit.c",
    5101LL,
    "LdrpInitializeProcess",
    2,
    "Initializing process 0x%p\n",
    v7->ClientId.UniqueProcess);
  v132 = 0LL;
  WowTebOffset = v128->WowTebOffset;
  UseWOW64 = WowTebOffset > 0;
  if ( v16 )
  {
    if ( v16->OptionalHeader.Magic == 267 && WowTebOffset <= 0 )
    {
      UseCOR = 1;
      LOBYTE(v6) = 1;
      v112 = v6;
      v4 = 1;
      inited = LdrpCorFixupImage(*(void **)(ProcessEnvironmentBlock + 16));
      v109 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
    }
  }
  if ( !UseWOW64 && !UseCOR )
  {
    v25 = RtlpImageDirectoryEntryToDataEx(
            *(_QWORD *)(ProcessEnvironmentBlock + 16),
            1,
            0xEu,
            &v139.OptionalHeader.SizeOfInitializedData,
            &v134);
    v26 = v134;
    if ( v25 < 0 )
    {
      v26 = 0LL;
    }
    v134 = v26;
    if ( v26 )
    {
      UseCOR = 1;
      v6 = (unsigned __int8)v6;
      if ( (*(_BYTE *)(v26 + 16) & 1) != 0 )
      {
        v6 = 1;
      }
      v112 = v6;
    }
  }
  LdrpSystemDllBase = (__int64)DllHandle;
  if ( !UseWOW64 )
  {
    v132 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
  }
  RtlpTimeout = *(_QWORD *)(ProcessEnvironmentBlock + 192);
  v27 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
  ImagePathName = (__m128i)v27->ImagePathName;
  if ( UseWOW64 || UseCOR && v4 )
  {
    Config = 0LL;
  }
  else
  {
    Config = LdrImageDirectoryEntryToLoadConfig(*(PVOID *)(ProcessEnvironmentBlock + 16));
  }
  if ( Config )
  {
    if ( *Config < 0x10u )
    {
      v29 = *(_DWORD *)(ProcessEnvironmentBlock + 188);
    }
    else
    {
      v29 = *(_DWORD *)(ProcessEnvironmentBlock + 188) & ~Config[3];
      *(_DWORD *)(ProcessEnvironmentBlock + 188) = v29;
    }
    if ( *Config >= 0x14u )
    {
      *(_DWORD *)(ProcessEnvironmentBlock + 188) = Config[4] | v29;
    }
    if ( *Config >= 0x18u && Config[5] )
    {
      RtlpTimeout = -10000LL * (int)Config[5];
    }
  }
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
  {
    LdrpDebugFlags |= 1u;
  }
  v30 = RtlpTimeoutDisable;
  if ( RtlpTimeout < -36000000000LL )
  {
    v30 = 1;
  }
  RtlpTimeoutDisable = v30;
  RtlFailedCriticalDebugAllocations = 0;
  RtlInitializeSListHead(&RtlCriticalSectionDebugSList);
  v31 = &RtlpStaticDebugInfo;
  do
  {
    *v31 = v31 + 6;
    v31 += 6;
  }
  while ( v31 <= qword_1801862E0 );
  *v31 = 0LL;
  InterlockedPushListSList(
    &RtlCriticalSectionDebugSList,
    (signed __int64)&RtlpStaticDebugInfo,
    (PSLIST_ENTRY)qword_180186310,
    8);
  *(_QWORD *)(ProcessEnvironmentBlock + 120) = &TlsBitMap;
  *(_QWORD *)(ProcessEnvironmentBlock + 568) = &TlsExpansionBitMap;
  memset_thunk_772440563353939046(&RtlpFlsContext, 0, 0x60uLL);
  xmmword_180187ED8 = 0LL;
  xmmword_180187EE8 = 0LL;
  xmmword_180187EF8 = 0LL;
  xmmword_180187F08 = 0LL;
  qword_180187F20 = (__int64)&qword_180187F18;
  qword_180187F18 = (__int64)&qword_180187F18;
  TlsBitMap = 64;
  qword_1801873B8 = ProcessEnvironmentBlock + 128;
  *(_BYTE *)(ProcessEnvironmentBlock + 128) |= 1u;
  TlsExpansionBitMap = 1024;
  qword_180187388 = ProcessEnvironmentBlock + 576;
  if ( UseWOW64 )
  {
    RtlSetBits(*(PRTL_BITMAP *)(ProcessEnvironmentBlock + 120), 0, 0x13u);
  }
  RtlSetBits(*(PRTL_BITMAP *)(ProcessEnvironmentBlock + 120), 0x10u, 1u);
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v32 = LdrpShouldCreateStackTraceDb) != 0 )
  {
    v33 = 24;
    v116 = 24;
    if ( LdrpIsSecureProcess )
    {
      v34 = -1073741772;
    }
    else
    {
      LOBYTE(v106) = 0;
      v34 = RtlQueryImageFileExecutionOptions(&v122, L"StackTraceDatabaseSizeInMb", 4, &v116, 4u, 0LL, v106);
      v33 = v116;
    }
    if ( v34 >= 0 && v33 >= 0x18 )
    {
      if ( v33 <= 0x80 )
      {
        v35 = v33 << 20;
      }
      else
      {
        v35 = 0x8000000LL;
      }
    }
    else
    {
      v35 = 25165824LL;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5349LL,
      "LdrpInitializeProcess",
      2,
      "Stack trace database size is %Id Mb\n",
      v35 >> 20);
    *(_QWORD *)&v139.OptionalHeader.CheckSum = 0LL;
    v139.OptionalHeader.SizeOfStackReserve = 0LL;
    v139.OptionalHeader.SizeOfStackCommit = v35;
    RtlControlStackTraceDataBase(0, 24, (__int64)&v139.OptionalHeader.CheckSum);
    v32 = LdrpShouldCreateStackTraceDb;
  }
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v32 )
  {
    RtlpForceCSDebugInfoCreation = 1;
  }
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
  {
    RtlpForceCSDebugInfoCreation = 1;
    RtlpForceCSToUseEvents = 1;
  }
  inited = RtlInitializeCriticalSectionEx(&FastPebLock, 0, 0);
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  *(_QWORD *)(ProcessEnvironmentBlock + 56) = &FastPebLock;
  inited = RtlInitializeHeapManager(&v122.Length);
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( ((unk_18019C3B0 >> 12) & 3) == 1 )
  {
    RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  }
  v36 = LdrpInitializeProcessHeap((__int64)Config, OutHeaders, v27);
  v37 = v36;
  if ( !v36 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5421LL,
      "LdrpInitializeProcess",
      0,
      "Creating the process heap failed\n");
    return 3221225495LL;
  }
  *(_QWORD *)(ProcessEnvironmentBlock + 48) = v36;
  RtlInitializeCriticalSection(&LdrpEnclaveListLock);
  qword_180187B88 = (__int64)&LdrpEnclaveList;
  LdrpEnclaveList = (__int64)&LdrpEnclaveList;
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x800000) != 0 )
  {
    RtlInitializeExceptionLog();
  }
  RtlpInitializeThreadActivationContextStack(v128);
  LdrpHeap = v37;
  if ( ((unsigned __int8)&EtwpFreeRegistrationList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  EtwpFreeRegistrationList = 0LL;
  PrivateLoggerNotificationEntry = 0LL;
  v109 = NtQuerySystemInformation(SystemHypervisorSharedPageInformation, &SystemInformation, 8u, 0LL);
  v38 = RtlpHypervisorSharedUserVa;
  if ( (v109 & 0x80000000) == 0 )
  {
    v38 = SystemInformation;
  }
  RtlpHypervisorSharedUserVa = v38;
  NtdllBaseTag = RtlCreateTagHeap(v37, 0, L"NTDLL!", L"!Process");
  inited = TpInitializePackage();
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  DefaultThreadpoolCpuSetMaskCount = v27->DefaultThreadpoolCpuSetMaskCount;
  if ( DefaultThreadpoolCpuSetMaskCount )
  {
    TpSetDefaultPoolCpuSets(v27->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
  }
  DefaultThreadpoolThreadMaximum = v27->DefaultThreadpoolThreadMaximum;
  if ( DefaultThreadpoolThreadMaximum )
  {
    RtlAcquireSRWLockExclusive(&TppPoolpGlobalPoolLock);
    TppPoolpGlobalPoolMaxThreadsOverride = DefaultThreadpoolThreadMaximum;
    RtlReleaseSRWLockExclusive(&TppPoolpGlobalPoolLock);
  }
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801814A0);
  EtwEventRegister(&PrivateLoggerNotificationGuid, 0LL, 0LL, &g_hPrivLoggerNotificationProvider);
  EtwEventRegister(
    &UserDiagnosticGuid,
    (PENABLECALLBACK)UserDiagnosticProviderCallback,
    0LL,
    &g_hUserDiagnosticProvider);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181468);
  EtwEventRegister(
    &WindowsHeapSnapshotProvider,
    (PENABLECALLBACK)RtlpHpStackTraceEtwCallback,
    0LL,
    &RtlpHpStackTraceProviderHandle);
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181430);
  }
  inited = RtlpInitEnvironmentBlock();
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  inited = RtlpInitParameterBlock();
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v41 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
  v133 = v41;
  ImagePathName = *(__m128i *)(v41 + 96);
  v122.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
  if ( Handle || v119 )
  {
    v109 = RtlQueryApplicationKeyOption(v119, Handle, L"DebugProcessHeapOnly", 4, &v117, 4u, v106, 0LL);
    v42 = 0;
    if ( (v109 & 0x80000000) == 0 && dword_180181238 && v117 )
    {
      dword_180181238 = 0;
      *RtlpDebugPageHeapTable &= ~0x400u;
    }
  }
  else
  {
    v42 = 0;
  }
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
  v44 = DestinationString.Length + 40;
  Heap = (wchar_t *)RtlAllocateHeap(v37, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v44;
  Destination.Buffer = Heap;
  RtlAppendUnicodeStringToString(&Destination, &DestinationString);
  RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
  {
    v46 = 48LL;
    v139.OptionalHeader.AddressOfEntryPoint = 48;
    v139.OptionalHeader.ImageBase = 0LL;
    *(_DWORD *)&v139.OptionalHeader.MajorOperatingSystemVersion = 64;
    *(_QWORD *)&v139.OptionalHeader.SectionAlignment = &v136;
    *(_OWORD *)&v139.OptionalHeader.MajorSubsystemVersion = 0LL;
    LdrProtectMrdata(0);
    v109 = ZwOpenDirectoryObject(
             &LdrpKnownDllDirectoryHandle,
             3u,
             (POBJECT_ATTRIBUTES)&v139.OptionalHeader.AddressOfEntryPoint);
    LdrProtectMrdata(1);
    if ( (v109 & 0x80000000) != 0 )
    {
      LODWORD(v106) = v109;
      CallerAddressb = &v136;
      v47 = 5693LL;
LABEL_116:
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        v47,
        "LdrpInitializeProcess",
        0,
        "Failed to open %wZ with status 0x%08lx\n",
        CallerAddressb,
        v106);
      return v109;
    }
    v139.OptionalHeader.AddressOfEntryPoint = 48;
    v139.OptionalHeader.ImageBase = (unsigned __int64)LdrpKnownDllDirectoryHandle;
    *(_DWORD *)&v139.OptionalHeader.MajorOperatingSystemVersion = 64;
    *(_QWORD *)&v139.OptionalHeader.SectionAlignment = dword_180133D90;
    *(_OWORD *)&v139.OptionalHeader.MajorSubsystemVersion = 0LL;
    v48 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, (POBJECT_ATTRIBUTES)&v139.OptionalHeader.AddressOfEntryPoint);
    v109 = v48;
    if ( v48 < 0 )
    {
      LODWORD(v106) = v48;
      CallerAddressb = dword_180133D90;
      v47 = 5716LL;
      goto LABEL_116;
    }
    while ( 1 )
    {
      v50 = (wchar_t *)RtlAllocateHeap(v37, 0, v46);
      if ( !v50 )
      {
        return 3221225495LL;
      }
      LdrpKnownDllPath.Length = 0;
      LdrpKnownDllPath.MaximumLength = v46;
      LdrpKnownDllPath.Buffer = v50;
      v49 = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, &ReturnedLength);
      v109 = v49;
      if ( v49 >= 0 )
      {
        break;
      }
      if ( v49 != STATUS_BUFFER_TOO_SMALL )
      {
        LODWORD(CallerAddressa) = v49;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          5751LL,
          "LdrpInitializeProcess",
          0,
          "Querying the known DLL directory link object failed with status 0x%08lx\n",
          CallerAddressa);
        return v109;
      }
      RtlFreeHeap(v37, 0, v50);
      v46 = ReturnedLength;
    }
    NtClose(LinkHandle);
    v42 = 0;
  }
  if ( UseWOW64 || LdrpIsSecureProcess )
  {
    UnicodeString = DestinationString;
  }
  else
  {
    v51 = *(__m128i *)(v41 + 56);
    *(_QWORD *)&UnicodeString.Length = *(_QWORD *)(v41 + 56);
    v52 = (wchar_t *)_mm_srli_si128(v51, 8).m128i_u64[0];
    UnicodeString.Buffer = v52;
    if ( !v52 || !UnicodeString.Length || !*v52 )
    {
      v53 = (wchar_t *)RtlAllocateHeap(v37, 0, 8uLL);
      UnicodeString.Buffer = v53;
      if ( !v53 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          5798LL,
          "LdrpInitializeProcess",
          0,
          "Allocating a buffer to hold the current working directory failed\n");
        return 3221225495LL;
      }
      v118 = 0;
      v54 = RtlGetNtSystemRoot();
      *(_DWORD *)v53 = *(_DWORD *)v54;
      v53[2] = v54[2];
      UnicodeString.Buffer[3] = 0;
      *(_DWORD *)&UnicodeString.Length = 524294;
    }
  }
  LdrpInitializePolicy();
  v55 = Destination.Length;
  if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
  {
    v42 = LdrpIncludeAlternateForwarders();
    v55 = 2 * v56 + 22;
    if ( v42 )
    {
      v55 = v56 + 2 * v56 + 52;
    }
  }
  v57 = v55;
  if ( (LdrpPolicyBits & 1) == 0 )
  {
    v57 = v55 + 2 * (DestinationString.Length + 9LL);
    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
    {
      *(_WORD *)(v41 + 80) = 0;
    }
  }
  v115.Buffer = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
  if ( !v115.Buffer )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5889LL,
      "LdrpInitializeProcess",
      0,
      "Failed to allocate the system dirs string!\n");
    return 3221225495LL;
  }
  v115.Length = 0;
  v115.MaximumLength = v57;
  RtlAppendUnicodeStringToString(&v115, &Destination);
  v58 = v115.Length;
  v115.Buffer[((unsigned __int64)v115.Length >> 1) - 1] = 59;
  RtlpSystem32Dirs = (__int128)v115;
  LdrpSystem32 = v115;
  LOWORD(v58) = v58 - 2;
  LdrpSystem32.Length = v58;
  if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
  {
    if ( v42 )
    {
      RtlAppendUnicodeStringToString(&v115, &Destination);
      RtlAppendUnicodeToString(&v115, L"forwarders\\alt;");
    }
    RtlAppendUnicodeStringToString(&v115, &Destination);
    RtlAppendUnicodeToString(&v115, L"forwarders;");
  }
  if ( v57 > v55 )
  {
    RtlAppendUnicodeStringToString(&v115, &DestinationString);
    RtlAppendUnicodeToString(&v115, L"\\system;");
    RtlAppendUnicodeStringToString(&v115, &DestinationString);
    RtlAppendUnicodeToString(&v115, L";");
    RtlpSystemDirs = v115;
  }
  if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
  {
    LdrpCheckAppDirType((int)&ImagePathName, v58);
  }
  inited = LdrpInitializeNtdllDataTableEntry(DllHandle, &LdrpNtDllDataTableEntry, 0LL, 0LL, &Destination);
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v59 = 0LL;
  v60 = ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0];
  v61 = (_WORD *)v60;
  if ( v60 && v60 > ImagePathName.m128i_i64[1] )
  {
    while ( 1 )
    {
      v62 = v61--;
      if ( *v61 == 92 )
      {
        break;
      }
      if ( (unsigned __int64)v61 <= ImagePathName.m128i_i64[1] )
      {
        goto LABEL_158;
      }
    }
    v59 = (__int64)v62;
  }
LABEL_158:
  if ( v59 )
  {
    v63 = v60 - v59;
    v131.m128i_i16[0] = v63;
    if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
    {
      v63 += 2;
    }
    v131.m128i_i16[1] = v63;
    v131.m128i_i64[1] = v59;
  }
  else
  {
    v131 = ImagePathName;
  }
  v64 = LdrpNtdllHotPatchContext;
  if ( *(_WORD *)LdrpNtdllHotPatchContext )
  {
    LdrpLogEtwHotPatchStatus(
      (unsigned __int16 *)&v131,
      LdrpNtDllDataTableEntry,
      (unsigned __int16 *)LdrpNtdllHotPatchContext,
      *(_DWORD *)(LdrpNtdllHotPatchContext + 544),
      0);
    v64 = LdrpNtdllHotPatchContext;
  }
  if ( *(int *)(v64 + 544) < 0 )
  {
    __fastfail(0x45u);
  }
  v126 = 0LL;
  v65 = *(void **)(v64 + 536);
  if ( v65 )
  {
    inited = LdrpInitializeNtdllDataTableEntry(v65, &v126, LdrpNtDllDataTableEntry, (const UNICODE_STRING *)v64, 0LL);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  RtlInitializeHistoryTable();
  v66 = (_QWORD *)(LdrpNtDllDataTableEntry + 32);
  v67 = qword_180187470;
  if ( *(__int64 **)(qword_180187470 + 8) != &qword_180187470 )
  {
    goto LABEL_295;
  }
  *v66 = qword_180187470;
  v66[1] = &qword_180187470;
  *(_QWORD *)(v67 + 8) = v66;
  qword_180187470 = (__int64)v66;
  if ( !v126 )
  {
    goto LABEL_173;
  }
  v68 = (_QWORD *)(v126 + 32);
  if ( (__int64 *)v66[1] != &qword_180187470 )
  {
LABEL_295:
    __fastfail(3u);
  }
  *v68 = v66;
  v68[1] = &qword_180187470;
  v66[1] = v68;
  qword_180187470 = (__int64)v68;
LABEL_173:
  v69 = LdrpInitParallelLoadingSupport();
  v109 = v69;
  if ( v69 < 0 )
  {
    LODWORD(CallerAddressa) = v69;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6126LL,
      "LdrpInitializeProcess",
      0,
      "Failed to initialize Parallel loader, st = 0x%x\n",
      CallerAddressa);
    return v109;
  }
  LdrpDrainWorkQueue(0);
  LdrpInitializeDllPath(0LL, 0LL, Path);
  memset_thunk_772440563353939046(&v139.OptionalHeader.DataDirectory[8], 0, 0xC8uLL);
  v139.OptionalHeader.DataDirectory[10] = (_IMAGE_DATA_DIRECTORY)Path;
  v139.OptionalHeader.DataDirectory[12].VirtualAddress = 512;
  *(__m128i *)&v139.OptionalHeader.DataDirectory[8].VirtualAddress = ImagePathName;
  v139.OptionalHeader.DataDirectory[13] = (_IMAGE_DATA_DIRECTORY)&v109;
  ModuleEntry = LdrpAllocateModuleEntry((__int64)&v139.OptionalHeader.DataDirectory[8]);
  if ( !ModuleEntry )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6147LL,
      "LdrpInitializeProcess",
      0,
      "Allocating a data table entry for the executable failed\n");
    return 3221225495LL;
  }
  LdrpImageEntry = (__int64)ModuleEntry;
  v71 = 2LL;
  do
  {
    v72 = LdrpImageEntry;
    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 24LL) = -1;
    --v71;
  }
  while ( v71 );
  *(_WORD *)(**(_QWORD **)(v72 + 152) - 52LL) = -1;
  v73 = LdrpImageEntry;
  *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
  v74 = *(_DWORD *)(v73 + 104) | 4;
  *(_DWORD *)(v73 + 104) = v74;
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
  {
    v74 |= 1u;
    *(_DWORD *)(v73 + 104) = v74;
  }
  v75 = v112;
  if ( UseCOR )
  {
    v76 = v74 | 0x400000;
    *(_DWORD *)(v73 + 104) = v76;
    if ( v75 )
    {
      *(_DWORD *)(v73 + 104) = v76 | 0x1000000;
    }
  }
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
  {
    *(_QWORD *)(v73 + 248) = 0LL;
  }
  *(__m128i *)(v73 + 88) = v131;
  v77 = OutHeaders;
  if ( OutHeaders->OptionalHeader.ImageBase != *(_QWORD *)(ProcessEnvironmentBlock + 16) && !v75 && !UseWOW64 )
  {
    inited = LdrpProtectAndRelocateImage(*(char **)(ProcessEnvironmentBlock + 16));
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v73 = LdrpImageEntry;
  }
  *(_QWORD *)(v73 + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
  LdrpInsertDataTableEntry(v73);
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrinit.c",
    6234LL,
    "LdrpInitializeProcess",
    2,
    "Beginning execution of %wZ (%wZ)\n\tCurrent directory: %wZ\n\tPackage directories: %wZ\n",
    LdrpImageEntry + 88,
    LdrpImageEntry + 72,
    &UnicodeString,
    &LdrpAppPackagesPath);
  LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), (unsigned __int16 *)(LdrpImageEntry + 72), 5285);
  LdrpInsertModuleToIndex(LdrpImageEntry, v77);
  inited = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
  v78 = RtlpInitCurrentDir((__int64)&UnicodeString);
  v109 = v78;
  if ( v78 < 0 )
  {
    LODWORD(v107) = v78;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6271LL,
      "LdrpInitializeProcess",
      0,
      "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
      &UnicodeString,
      v107);
  }
  if ( !v118 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( AvrfAppVerifierMode )
  {
    v79 = LdrpAllocateModuleEntry(0LL);
    v80 = (__int64)v79;
    if ( !v79 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6294LL,
        "LdrpInitializeProcess",
        0,
        "Allocating a data table entry for the application verifier DLL failed\n");
      return 3221225495LL;
    }
    *(_DWORD *)(*((_QWORD *)v79 + 19) + 24LL) = -1;
    *(_WORD *)(**((_QWORD **)v79 + 19) - 52LL) = -1;
    v81 = *(_QWORD *)&v139.Signature;
    *((_DWORD *)v79 + 26) |= *(_DWORD *)(*(_QWORD *)&v139.Signature + 104LL);
    *((_QWORD *)v79 + 31) = *(_QWORD *)(v81 + 248);
    *((_WORD *)v79 + 55) = 0;
    *(_OWORD *)(v79 + 72) = *(_OWORD *)(v81 + 72);
    *(_OWORD *)(v79 + 88) = *(_OWORD *)(v81 + 88);
    *((_DWORD *)v79 + 32) = *(_DWORD *)(v81 + 128);
    *((_DWORD *)v79 + 72) = *(_DWORD *)(v81 + 288);
    *((_QWORD *)v79 + 6) = *(_QWORD *)(v81 + 48);
    LdrpInsertDataTableEntry((__int64)v79);
    LdrpLogDllState(*(_QWORD *)(v80 + 48), (unsigned __int16 *)(v80 + 72), 5285);
    inited = RtlImageNtHeaderEx(3u, *(PVOID *)(v80 + 48), 0LL, (PIMAGE_NT_HEADERS *)&v139.FileHeader.TimeDateStamp);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    LdrpInsertModuleToIndex(v80, *(_DWORD **)&v139.FileHeader.TimeDateStamp);
    inited = LdrpProcessMappedModule(v80, 0, 1);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    *(_QWORD *)(v80 + 56) = *(_QWORD *)(v81 + 56);
    LdrpLogDllState(*(_QWORD *)(v80 + 48), (unsigned __int16 *)(v80 + 72), 5293);
    *(_DWORD *)(*(_QWORD *)(v80 + 152) + 56LL) = 7;
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
    {
      inited = AVrfInitializeVerifier(0, 0LL, 0LL, 1, DllHandle, 0LL);
      v109 = inited;
      if ( inited >= 0 && (AvrfAppVerifierMode & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v80 + 152) + 56LL) = 9;
        inited = v109;
      }
    }
    else
    {
      v111[0] = 0;
      inited = LdrpInitializeGraphRecurse(*(_QWORD *)(v80 + 152), 0LL, v111);
      v109 = inited;
    }
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  LdrpDropLastInProgressCount();
  if ( UseWOW64 )
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
      if ( LdrpLargePageDllKeyHandle )
      {
        NtClose(LdrpLargePageDllKeyHandle);
        LdrpLargePageDllKeyHandle = 0LL;
      }
    }
    if ( v119 )
    {
      NtClose(v119);
      v119 = 0LL;
    }
    inited = LdrpLoadWow64(&Destination);
    v109 = inited;
    if ( inited >= 0 )
    {
      if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
      {
        LdrpDoDebuggerBreak();
      }
      LdrInitState = 3;
      _interlockedbittestandreset((volatile signed __int32 *)(ProcessEnvironmentBlock + 80), 1u);
      g_LdrpWow64LdrpInitialize(v129);
      goto LABEL_290;
    }
    return (unsigned int)inited;
  }
  ProcessInformation = 0LL;
  if ( UseCOR )
  {
    inited = LdrpCorInitialize((PVOID *)&ProcessInformation);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v82 = v112;
    if ( (_BYTE)v112 )
    {
      inited = LdrpCorValidateImage(*(_QWORD *)(ProcessEnvironmentBlock + 16));
      v109 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
    }
    if ( (v128->SameTebFlags & 0x400) != 0 )
    {
      *(_QWORD *)(v129 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
    }
  }
  else
  {
    v82 = v112;
  }
  v83 = LdrpInitializeTls();
  v109 = v83;
  if ( v83 < 0 )
  {
    LODWORD(CallerAddressc) = v83;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6533LL,
      "LdrpInitializeProcess",
      0,
      "Initializing TLS slots failed with status 0x%08lx\n",
      CallerAddressc);
    return v109;
  }
  if ( ProcessInformation )
  {
    v110 = 0;
    v84 = LdrpInitializeGraphRecurse(ProcessInformation[19], 0LL, &v110);
    v109 = v84;
    if ( v84 < 0 )
    {
      LODWORD(CallerAddressc) = v84;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6552LL,
        "LdrpInitializeProcess",
        0,
        "DllMain of MSCOREE (or its dependents) failed with status 0x%08lx\n",
        CallerAddressc);
      return v109;
    }
  }
  v85 = LdrpInitializeImportRedirection();
  v109 = v85;
  if ( v85 < 0 )
  {
    LODWORD(CallerAddressc) = v85;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6568LL,
      "LdrpInitializeProcess",
      0,
      "Loading of import redirection module failed with status 0x%08x\n",
      CallerAddressc);
    return v109;
  }
  ProcessInformation = 0LL;
  if ( (unsigned __int16)(v77->OptionalHeader.Subsystem - 2) <= 1u )
  {
    v86 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernel32DllName, &DllHandle);
    v109 = v86;
    if ( v86 < 0 )
    {
      if ( v86 != STATUS_DLL_NOT_FOUND )
      {
        LODWORD(v107) = v86;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6726LL,
          "LdrpInitializeProcess",
          0,
          "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernel32DllName,
          v107);
        return v109;
      }
      v90 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernelbaseDllName, &DllHandle);
      v109 = v90;
      if ( v90 < 0 )
      {
        LODWORD(v107) = v90;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6699LL,
          "LdrpInitializeProcess",
          0,
          "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernelbaseDllName,
          v107);
        return v109;
      }
      v91 = LdrpCodeAuthzInitialize();
      v109 = v91;
      if ( (int)(v91 + 0x80000000) >= 0 && v91 != -1073741515 )
      {
        LODWORD(CallerAddressc) = v91;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6715LL,
          "LdrpInitializeProcess",
          0,
          "LdrpCodeAuthzInitialize failed with status 0x%08lx\n",
          CallerAddressc);
        return v109;
      }
      v109 = 0;
      v89 = DllHandle;
    }
    else
    {
      ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                    DllHandle,
                                    &stru_180133DA0,
                                    0,
                                    &Kernel32ThreadInitThunkFunction,
                                    0,
                                    retaddr);
      v109 = ProcedureAddressForCaller;
      if ( ProcedureAddressForCaller < 0 )
      {
        LODWORD(v108) = ProcedureAddressForCaller;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6613LL,
          "LdrpInitializeProcess",
          0,
          "Locating procedure \"%Z\" in Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &stru_180133DA0,
          &LdrpKernel32DllName,
          v108);
        return v109;
      }
      LdrGetProcedureAddressForCaller(DllHandle, &stru_180133DC0, 0, (PVOID *)&ProcessInformation, 0, retaddr);
      inited = LdrpSnapKernelBaseExtensions();
      v109 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      inited = LdrpCodeAuthzInitialize();
      v109 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      LoadedDll = LdrpFindLoadedDll(
                    &LdrpKernelbaseDllName.Length,
                    0LL,
                    (volatile signed __int32 **)&v139.FileHeader.NumberOfSymbols);
      v109 = LoadedDll;
      if ( LoadedDll < 0 )
      {
        LODWORD(v107) = LoadedDll;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6681LL,
          "LdrpInitializeProcess",
          0,
          "Finding \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernelbaseDllName,
          v107);
        return v109;
      }
      v89 = *(PVOID *)(*(_QWORD *)&v139.FileHeader.NumberOfSymbols + 48LL);
    }
    v92 = LdrGetProcedureAddressForCaller(v89, &stru_180133DE0, 0, (PVOID *)&v139.OptionalHeader, 0, retaddr);
    v109 = v92;
    if ( v92 < 0 )
    {
      LODWORD(CallerAddressc) = v92;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6744LL,
        "LdrpInitializeProcess",
        0,
        "Finding KernelbasePostInit failed with status 0x%08lx\n",
        CallerAddressc);
      return v109;
    }
    v93 = (*(__int64 (**)(void))&v139.OptionalHeader.Magic)();
    v109 = v93;
    if ( v93 < 0 )
    {
      LODWORD(CallerAddressc) = v93;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6752LL,
        "LdrpInitializeProcess",
        0,
        "Calling KernelbasePostInit failed with status 0x%08lx\n",
        CallerAddressc);
      return v109;
    }
    v109 = 0;
  }
  LdrpDrainWorkQueue(0);
  SbObtainTraceHandle(0LL);
  v94 = v132;
  if ( v132 && *(_DWORD *)(v132 + 528) )
  {
    *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
    LdrpInitShimEngine(v94);
  }
  v95 = RtlpForceCSDebugInfoCreation;
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
  {
    v95 = 1;
  }
  RtlpForceCSDebugInfoCreation = v95;
  v96 = v133;
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
  {
    *(_DWORD *)(v133 + 1036) = 1;
  }
  LdrpEnableParallelLoading(*(_DWORD *)(v96 + 1036));
  LdrInitState = 1;
  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
  **(_DWORD **)&v139.OptionalHeader.DataDirectory[13] = 0;
  if ( v82 )
  {
    v97 = LdrpCorProcessImports(LdrpImageEntry);
LABEL_267:
    v109 = v97;
    v98 = v97;
    goto LABEL_268;
  }
  LdrpThreadTokenSetMainThreadToken();
  v139.OptionalHeader.DataDirectory[12].VirtualAddress |= 1u;
  LdrpMapAndSnapDependency((__int64)&v139.OptionalHeader.DataDirectory[8]);
  LdrpDrainWorkQueue(1);
  if ( LdrpMainThreadToken )
  {
    LdrpThreadTokenUnsetMainThreadToken();
  }
  v98 = v109;
  if ( (v109 & 0x80000000) == 0 )
  {
    v97 = LdrpPrepareModuleForExecution(LdrpImageEntry, *(_QWORD *)&v139.OptionalHeader.DataDirectory[13]);
    goto LABEL_267;
  }
LABEL_268:
  if ( v98 < 0 )
  {
    LODWORD(CallerAddressc) = v98;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6969LL,
      "LdrpInitializeProcess",
      0,
      "Walking the import tables of the executable and its static imports failed with status 0x%08lx\n",
      CallerAddressc);
    return v109;
  }
  LdrInitState = 2;
  inited = LdrpInitializePatchData();
  v109 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( LdrpIsHotPatchingEnabled )
  {
    PatchImage = LdrpLoadPatchImage(*(const void **)(LdrpImageEntry + 48));
    v109 = PatchImage;
    if ( PatchImage < 0 )
    {
      LODWORD(v107) = PatchImage;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        7001LL,
        "LdrpInitializeProcess",
        0,
        "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
        LdrpImageEntry + 88,
        v107);
      return v109;
    }
  }
  if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
  {
    LdrpDoDebuggerBreak();
  }
  LdrpDropLastInProgressCount();
  if ( Kernel32ThreadInitThunkFunction )
  {
    inited = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Kernel32ThreadInitThunkFunction)(1LL, 0LL, 0LL);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    inited = LdrpInitializePerUserWindowsDirectory((__int64 (__fastcall *)(_BYTE *, __int64))ProcessInformation);
    v109 = inited;
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  LdrpProcessInitContextRecord = v129;
  LdrpDrainWorkQueue(0);
  LdrpAcquireLoaderLock();
  v110 = 0;
  v109 = LdrpInitializeGraphRecurse(
           *(_QWORD *)(LdrpImageEntry + 152),
           *(_QWORD *)&v139.OptionalHeader.DataDirectory[13],
           &v110);
  LdrpReleaseLoaderLock(v100, 9, v109);
  LdrpFreeLoadContextOfNode(*(_QWORD **)(LdrpImageEntry + 152), *(_QWORD *)&v139.OptionalHeader.DataDirectory[13]);
  LdrpDropLastInProgressCount();
  LdrpProcessInitContextRecord = 0LL;
  if ( v141 )
  {
    RtlReleasePath(Path[0]);
  }
  if ( (v109 & 0x80000000) != 0 )
  {
    LODWORD(CallerAddressc) = v109;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      7132LL,
      "LdrpInitializeProcess",
      0,
      "Running the init routines of the executable's static imports failed with status 0x%08lx\n",
      CallerAddressc);
    return v109;
  }
  LdrpInitializeSmtDelayedSleep();
  if ( *(_WORD *)(LdrpImageEntry + 110) )
  {
    v139.OptionalHeader.SizeOfHeapCommit = 72LL;
    v139.OptionalHeader.LoaderFlags = 1;
    memset(v139.OptionalHeader.DataDirectory, 0, 56);
    RtlActivateActivationContextUnsafeFast(
      (__int64)&v139.OptionalHeader.SizeOfHeapCommit,
      *(_QWORD *)(LdrpImageEntry + 136));
    LdrpCallTlsInitializers(1u, (__int64 *)LdrpImageEntry);
    RtlDeactivateActivationContextUnsafeFast((__int64)&v139.OptionalHeader.SizeOfHeapCommit);
  }
  if ( g_ShimsEnabled
    && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                       g_pfnSE_InstallAfterInit,
                                                                       64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
          &v122,
          v94) )
  {
    g_ShimsEnabled = 0;
    LdrUnloadDll(g_pShimEngineModule);
    g_pShimEngineModule = 0LL;
  }
  v101 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
  if ( v101 )
  {
    v101();
  }
LABEL_290:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v119 )
  {
    NtClose(v119);
  }
  return 0LL;
}
