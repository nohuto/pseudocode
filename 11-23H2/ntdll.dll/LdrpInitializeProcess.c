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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // al
  int v24; // eax
  int WowTebOffset; // ecx
  int v26; // ecx
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  PRTL_USER_PROCESS_PARAMETERS v29; // r13
  _DWORD *Config; // r15
  int v31; // eax
  char v32; // al
  _QWORD *v33; // r8
  char v34; // al
  unsigned int v35; // eax
  int v36; // ecx
  unsigned __int64 v37; // r14
  HANDLE v38; // rax
  void *v39; // r15
  __int64 v40; // rcx
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // r14d
  NTSTATUS inited; // eax
  __int64 v44; // r13
  bool v45; // r12
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v47; // r14
  wchar_t *Heap; // rax
  __int64 v49; // rcx
  SIZE_T v50; // r14
  __int64 v51; // rdx
  NTSTATUS v52; // eax
  NTSTATUS v53; // eax
  wchar_t *v54; // r12
  __m128i v55; // xmm0
  wchar_t *v56; // xmm0_8
  wchar_t *v57; // r14
  PWSTR v58; // rax
  unsigned __int64 v59; // r14
  __int64 v60; // rdx
  SIZE_T v61; // r15
  __int64 v62; // rdx
  __int64 v63; // r8
  unsigned __int64 v64; // rdx
  _WORD *v65; // rax
  _WORD *v66; // r9
  __int16 v67; // dx
  __int64 v68; // rax
  void *v69; // rcx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  _QWORD *v72; // rcx
  int v73; // eax
  char *ModuleEntry; // rax
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  int v78; // eax
  char v79; // dl
  int v80; // eax
  PIMAGE_NT_HEADERS v81; // r13
  int v82; // eax
  char *v83; // rax
  __int64 v84; // r14
  __int64 v85; // r15
  char v86; // r15
  int v87; // eax
  int v88; // eax
  int v89; // eax
  NTSTATUS v90; // eax
  NTSTATUS ProcedureAddressForCaller; // eax
  int v92; // eax
  int LoadedDll; // eax
  PVOID v94; // rcx
  NTSTATUS v95; // eax
  __int64 v96; // rcx
  unsigned int v97; // eax
  NTSTATUS v98; // eax
  int v99; // eax
  __int64 v100; // r14
  char v101; // al
  __int64 v102; // rax
  unsigned int v103; // eax
  int v104; // ecx
  int PatchImage; // eax
  __int64 v106; // rcx
  void (*v107)(void); // rax
  PVOID CallerAddress; // [rsp+28h] [rbp-3A0h]
  PVOID CallerAddressa; // [rsp+28h] [rbp-3A0h]
  int *CallerAddressb; // [rsp+28h] [rbp-3A0h]
  PVOID CallerAddressc; // [rsp+28h] [rbp-3A0h]
  __int64 v112; // [rsp+30h] [rbp-398h]
  __int64 v113; // [rsp+30h] [rbp-398h]
  __int64 v114; // [rsp+38h] [rbp-390h]
  unsigned int v115; // [rsp+50h] [rbp-378h] BYREF
  char v116; // [rsp+54h] [rbp-374h] BYREF
  _BYTE v117[3]; // [rsp+55h] [rbp-373h] BYREF
  int v118; // [rsp+58h] [rbp-370h]
  PVOID DllHandle; // [rsp+60h] [rbp-368h] BYREF
  _QWORD *ProcessInformation; // [rsp+68h] [rbp-360h] BYREF
  _UNICODE_STRING v121; // [rsp+70h] [rbp-358h] BYREF
  int v122; // [rsp+80h] [rbp-348h] BYREF
  int v123; // [rsp+84h] [rbp-344h] BYREF
  int v124; // [rsp+88h] [rbp-340h]
  HANDLE v125; // [rsp+90h] [rbp-338h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-328h] BYREF
  _UNICODE_STRING Destination; // [rsp+B0h] [rbp-318h] BYREF
  UNICODE_STRING v128; // [rsp+C0h] [rbp-308h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp-2F8h] BYREF
  __m128i ImagePathName; // [rsp+E0h] [rbp-2E8h] BYREF
  ULONG ReturnedLength; // [rsp+F0h] [rbp-2D8h] BYREF
  __int64 v132; // [rsp+F8h] [rbp-2D0h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+100h] [rbp-2C8h] BYREF
  struct _TEB *v134; // [rsp+108h] [rbp-2C0h]
  __int64 v135; // [rsp+110h] [rbp-2B8h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-2A8h] BYREF
  __m128i v137; // [rsp+130h] [rbp-298h] BYREF
  __int64 v138; // [rsp+140h] [rbp-288h]
  __int64 v139; // [rsp+148h] [rbp-280h]
  __int64 v140; // [rsp+150h] [rbp-278h] BYREF
  HANDLE LinkHandle; // [rsp+158h] [rbp-270h] BYREF
  int v142; // [rsp+160h] [rbp-268h] BYREF
  const WCHAR *v143; // [rsp+168h] [rbp-260h]
  __int64 SystemInformation; // [rsp+170h] [rbp-258h] BYREF
  _IMAGE_NT_HEADERS64 v145; // [rsp+178h] [rbp-250h] BYREF
  PCWSTR Path[15]; // [rsp+310h] [rbp-B8h] BYREF
  char v147; // [rsp+38Ch] [rbp-3Ch]
  PVOID retaddr; // [rsp+3C8h] [rbp+0h]

  DllHandle = a2;
  v135 = a1;
  v142 = 1441812;
  v143 = L"\\KnownDlls";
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
  v134 = v7;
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
  v128.Buffer = v14;
  v128.Length = *(_WORD *)(v13 + 96);
  Length = v128.Length;
  v128.MaximumLength = v128.Length + 2;
  if ( v128.Length >= 8u && *v14 == 92 && v14[1] == 63 && v14[2] == 63 && v14[3] == 92 )
  {
    v128.Length -= 8;
    v128.MaximumLength = Length - 6;
    v128.Buffer = v14 + 4;
    *(_WORD *)(v13 + 96) -= 8;
    *(_WORD *)(v13 + 98) -= 8;
    *(_QWORD *)(v13 + 104) += 8LL;
  }
  v124 = 1;
  UseCOR = 0;
  LOBYTE(v6) = 0;
  v118 = v6;
  v123 = 0;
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
  if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v21, v20, v22) == 1 )
  {
    LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
  }
  v23 = ((unsigned __int64)qword_18019C3B8 >> 4) & 3;
  LdrpEnforceIntegrityContinuity = v23 == 1;
  LdrpAuditIntegrityContinuity = ((v23 - 1) & 0xFD) == 0;
  v24 = LdrpInitializeExecutionOptions(&v128.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v125, &v145);
  v115 = v24;
  if ( v24 < 0 )
  {
    LODWORD(CallerAddress) = v7->ClientId.UniqueProcess;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5054LL,
      "LdrpInitializeProcess",
      0,
      "Initializing the execution options for the process %lx failed with status 0x%08lx\n",
      CallerAddress,
      v24);
    return v115;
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
  v138 = 0LL;
  WowTebOffset = v134->WowTebOffset;
  UseWOW64 = WowTebOffset > 0;
  if ( v16 )
  {
    if ( v16->OptionalHeader.Magic == 267 && WowTebOffset <= 0 )
    {
      UseCOR = 1;
      LOBYTE(v6) = 1;
      v118 = v6;
      v4 = 1;
      v26 = LdrpCorFixupImage(*(void **)(ProcessEnvironmentBlock + 16));
      v115 = v26;
      if ( v26 < 0 )
      {
        return (unsigned int)v26;
      }
    }
  }
  if ( !UseWOW64 && !UseCOR )
  {
    v27 = RtlpImageDirectoryEntryToDataEx(
            *(_QWORD *)(ProcessEnvironmentBlock + 16),
            1,
            0xEu,
            &v145.OptionalHeader.SizeOfInitializedData,
            &v140);
    v28 = v140;
    if ( v27 < 0 )
    {
      v28 = 0LL;
    }
    v140 = v28;
    if ( v28 )
    {
      UseCOR = 1;
      v6 = (unsigned __int8)v6;
      if ( (*(_BYTE *)(v28 + 16) & 1) != 0 )
      {
        v6 = 1;
      }
      v118 = v6;
    }
  }
  LdrpSystemDllBase = (__int64)DllHandle;
  if ( !UseWOW64 )
  {
    v138 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
  }
  RtlpTimeout = *(_QWORD *)(ProcessEnvironmentBlock + 192);
  v29 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
  ImagePathName = (__m128i)v29->ImagePathName;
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
      v31 = *(_DWORD *)(ProcessEnvironmentBlock + 188);
    }
    else
    {
      v31 = *(_DWORD *)(ProcessEnvironmentBlock + 188) & ~Config[3];
      *(_DWORD *)(ProcessEnvironmentBlock + 188) = v31;
    }
    if ( *Config >= 0x14u )
    {
      *(_DWORD *)(ProcessEnvironmentBlock + 188) = Config[4] | v31;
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
  v32 = RtlpTimeoutDisable;
  if ( RtlpTimeout < -36000000000LL )
  {
    v32 = 1;
  }
  RtlpTimeoutDisable = v32;
  RtlFailedCriticalDebugAllocations = 0;
  RtlInitializeSListHead(&RtlCriticalSectionDebugSList);
  v33 = &RtlpStaticDebugInfo;
  do
  {
    *v33 = v33 + 6;
    v33 += 6;
  }
  while ( v33 <= qword_1801862E0 );
  *v33 = 0LL;
  InterlockedPushListSList(&RtlCriticalSectionDebugSList, (signed __int64)&RtlpStaticDebugInfo, qword_180186310, 8);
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
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v34 = LdrpShouldCreateStackTraceDb) != 0 )
  {
    v35 = 24;
    v122 = 24;
    if ( LdrpIsSecureProcess )
    {
      v36 = -1073741772;
    }
    else
    {
      LOBYTE(v112) = 0;
      v36 = RtlQueryImageFileExecutionOptions(&v128, L"StackTraceDatabaseSizeInMb", 4, &v122, 4u, 0LL, v112);
      v35 = v122;
    }
    if ( v36 >= 0 && v35 >= 0x18 )
    {
      if ( v35 <= 0x80 )
      {
        v37 = v35 << 20;
      }
      else
      {
        v37 = 0x8000000LL;
      }
    }
    else
    {
      v37 = 25165824LL;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5349LL,
      "LdrpInitializeProcess",
      2,
      "Stack trace database size is %Id Mb\n",
      v37 >> 20);
    *(_QWORD *)&v145.OptionalHeader.CheckSum = 0LL;
    v145.OptionalHeader.SizeOfStackReserve = 0LL;
    v145.OptionalHeader.SizeOfStackCommit = v37;
    RtlControlStackTraceDataBase(0, 24, (__int64)&v145.OptionalHeader.CheckSum);
    v34 = LdrpShouldCreateStackTraceDb;
  }
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v34 )
  {
    RtlpForceCSDebugInfoCreation = 1;
  }
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
  {
    RtlpForceCSDebugInfoCreation = 1;
    RtlpForceCSToUseEvents = 1;
  }
  v26 = RtlInitializeCriticalSectionEx(&FastPebLock, 0, 0);
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  *(_QWORD *)(ProcessEnvironmentBlock + 56) = &FastPebLock;
  v26 = RtlInitializeHeapManager(&v128.Length);
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  if ( (((unsigned __int64)qword_18019C3B0 >> 12) & 3) == 1 )
  {
    RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  }
  v38 = LdrpInitializeProcessHeap((__int64)Config, (__int64)OutHeaders, (__int64)v29);
  v39 = v38;
  if ( !v38 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5421LL,
      "LdrpInitializeProcess",
      0,
      "Creating the process heap failed\n");
    return 3221225495LL;
  }
  *(_QWORD *)(ProcessEnvironmentBlock + 48) = v38;
  RtlInitializeCriticalSection(&LdrpEnclaveListLock);
  qword_180187B88 = (__int64)&LdrpEnclaveList;
  LdrpEnclaveList = (__int64)&LdrpEnclaveList;
  if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x800000) != 0 )
  {
    RtlInitializeExceptionLog();
  }
  RtlpInitializeThreadActivationContextStack((__int64)v134);
  LdrpHeap = v39;
  if ( ((unsigned __int8)&EtwpFreeRegistrationList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  EtwpFreeRegistrationList = 0LL;
  PrivateLoggerNotificationEntry = 0LL;
  v115 = NtQuerySystemInformation(SystemHypervisorSharedPageInformation, &SystemInformation, 8u, 0LL);
  v40 = RtlpHypervisorSharedUserVa;
  if ( (v115 & 0x80000000) == 0 )
  {
    v40 = SystemInformation;
  }
  RtlpHypervisorSharedUserVa = v40;
  NtdllBaseTag = RtlCreateTagHeap(v39, 0, L"NTDLL!", L"!Process");
  v26 = TpInitializePackage();
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  DefaultThreadpoolCpuSetMaskCount = v29->DefaultThreadpoolCpuSetMaskCount;
  if ( DefaultThreadpoolCpuSetMaskCount )
  {
    TpSetDefaultPoolCpuSets(v29->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
  }
  DefaultThreadpoolThreadMaximum = v29->DefaultThreadpoolThreadMaximum;
  if ( DefaultThreadpoolThreadMaximum )
  {
    RtlAcquireSRWLockExclusive(&TppPoolpGlobalPoolLock);
    TppPoolpGlobalPoolMaxThreadsOverride = DefaultThreadpoolThreadMaximum;
    RtlReleaseSRWLockExclusive(&TppPoolpGlobalPoolLock);
  }
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801814A0);
  EtwEventRegister(&PrivateLoggerNotificationGuid, 0LL, 0LL, &g_hPrivLoggerNotificationProvider);
  EtwEventRegister(&UserDiagnosticGuid, UserDiagnosticProviderCallback, 0LL, &g_hUserDiagnosticProvider);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181468);
  EtwEventRegister(&WindowsHeapSnapshotProvider, RtlpHpStackTraceEtwCallback, 0LL, &RtlpHpStackTraceProviderHandle);
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181430);
  }
  inited = RtlpInitEnvironmentBlock();
  v26 = inited;
  v115 = inited;
  if ( inited < 0 )
  {
    return (unsigned int)v26;
  }
  v26 = RtlpInitParameterBlock((unsigned int)inited);
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  v44 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
  v139 = v44;
  ImagePathName = *(__m128i *)(v44 + 96);
  v128.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
  if ( Handle || v125 )
  {
    v115 = RtlQueryApplicationKeyOption(v125, Handle, L"DebugProcessHeapOnly", 4, &v123, 4u, v112, 0LL);
    v45 = 0;
    if ( (v115 & 0x80000000) == 0 && dword_180181238 && v123 )
    {
      dword_180181238 = 0;
      *RtlpDebugPageHeapTable &= ~0x400u;
    }
  }
  else
  {
    v45 = 0;
  }
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
  v47 = DestinationString.Length + 40;
  Heap = (wchar_t *)RtlAllocateHeap(v39, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v47;
  Destination.Buffer = Heap;
  RtlAppendUnicodeStringToString(&Destination, &DestinationString);
  RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
  {
    v50 = 48LL;
    v145.OptionalHeader.AddressOfEntryPoint = 48;
    v145.OptionalHeader.ImageBase = 0LL;
    *(_DWORD *)&v145.OptionalHeader.MajorOperatingSystemVersion = 64;
    *(_QWORD *)&v145.OptionalHeader.SectionAlignment = &v142;
    *(_OWORD *)&v145.OptionalHeader.MajorSubsystemVersion = 0LL;
    LdrProtectMrdata(0);
    v115 = ZwOpenDirectoryObject(
             &LdrpKnownDllDirectoryHandle,
             3u,
             (POBJECT_ATTRIBUTES)&v145.OptionalHeader.AddressOfEntryPoint);
    LdrProtectMrdata(1);
    if ( (v115 & 0x80000000) != 0 )
    {
      LODWORD(v112) = v115;
      CallerAddressb = &v142;
      v51 = 5693LL;
LABEL_116:
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        v51,
        "LdrpInitializeProcess",
        0,
        "Failed to open %wZ with status 0x%08lx\n",
        CallerAddressb,
        v112);
      return v115;
    }
    v145.OptionalHeader.AddressOfEntryPoint = 48;
    v145.OptionalHeader.ImageBase = (unsigned __int64)LdrpKnownDllDirectoryHandle;
    *(_DWORD *)&v145.OptionalHeader.MajorOperatingSystemVersion = 64;
    *(_QWORD *)&v145.OptionalHeader.SectionAlignment = &unk_180133D90;
    *(_OWORD *)&v145.OptionalHeader.MajorSubsystemVersion = 0LL;
    v52 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, (POBJECT_ATTRIBUTES)&v145.OptionalHeader.AddressOfEntryPoint);
    v115 = v52;
    if ( v52 < 0 )
    {
      LODWORD(v112) = v52;
      CallerAddressb = (int *)&unk_180133D90;
      v51 = 5716LL;
      goto LABEL_116;
    }
    while ( 1 )
    {
      v54 = (wchar_t *)RtlAllocateHeap(v39, 0, v50);
      if ( !v54 )
      {
        return 3221225495LL;
      }
      LdrpKnownDllPath.Length = 0;
      LdrpKnownDllPath.MaximumLength = v50;
      LdrpKnownDllPath.Buffer = v54;
      v53 = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, &ReturnedLength);
      v115 = v53;
      if ( v53 >= 0 )
      {
        break;
      }
      if ( v53 != STATUS_BUFFER_TOO_SMALL )
      {
        LODWORD(CallerAddressa) = v53;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          5751LL,
          "LdrpInitializeProcess",
          0,
          "Querying the known DLL directory link object failed with status 0x%08lx\n",
          CallerAddressa);
        return v115;
      }
      RtlFreeHeap(v39, 0, v54);
      v50 = ReturnedLength;
    }
    NtClose(LinkHandle);
    v45 = 0;
  }
  if ( UseWOW64 || LdrpIsSecureProcess )
  {
    UnicodeString = DestinationString;
  }
  else
  {
    v55 = *(__m128i *)(v44 + 56);
    *(_QWORD *)&UnicodeString.Length = *(_QWORD *)(v44 + 56);
    v56 = (wchar_t *)_mm_srli_si128(v55, 8).m128i_u64[0];
    UnicodeString.Buffer = v56;
    if ( !v56 || !UnicodeString.Length || !*v56 )
    {
      v57 = (wchar_t *)RtlAllocateHeap(v39, 0, 8uLL);
      UnicodeString.Buffer = v57;
      if ( !v57 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          5798LL,
          "LdrpInitializeProcess",
          0,
          "Allocating a buffer to hold the current working directory failed\n");
        return 3221225495LL;
      }
      v124 = 0;
      v58 = RtlGetNtSystemRoot();
      v49 = *(unsigned int *)v58;
      *(_DWORD *)v57 = v49;
      v57[2] = v58[2];
      UnicodeString.Buffer[3] = 0;
      *(_DWORD *)&UnicodeString.Length = 524294;
    }
  }
  LdrpInitializePolicy(v49);
  v59 = Destination.Length;
  if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
  {
    v45 = LdrpIncludeAlternateForwarders();
    v59 = 2 * v60 + 22;
    if ( v45 )
    {
      v59 = v60 + 2 * v60 + 52;
    }
  }
  v61 = v59;
  if ( (LdrpPolicyBits & 1) == 0 )
  {
    v61 = v59 + 2 * (DestinationString.Length + 9LL);
    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
    {
      *(_WORD *)(v44 + 80) = 0;
    }
  }
  v121.Buffer = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
  if ( !v121.Buffer )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      5889LL,
      "LdrpInitializeProcess",
      0,
      "Failed to allocate the system dirs string!\n");
    return 3221225495LL;
  }
  v121.Length = 0;
  v121.MaximumLength = v61;
  RtlAppendUnicodeStringToString(&v121, &Destination);
  v62 = v121.Length;
  v121.Buffer[((unsigned __int64)v121.Length >> 1) - 1] = 59;
  RtlpSystem32Dirs = (__int128)v121;
  LdrpSystem32 = v121;
  LOWORD(v62) = v62 - 2;
  LdrpSystem32.Length = v62;
  if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
  {
    if ( v45 )
    {
      RtlAppendUnicodeStringToString(&v121, &Destination);
      RtlAppendUnicodeToString(&v121, L"forwarders\\alt;");
    }
    RtlAppendUnicodeStringToString(&v121, &Destination);
    RtlAppendUnicodeToString(&v121, L"forwarders;");
  }
  if ( v61 > v59 )
  {
    RtlAppendUnicodeStringToString(&v121, &DestinationString);
    RtlAppendUnicodeToString(&v121, L"\\system;");
    RtlAppendUnicodeStringToString(&v121, &DestinationString);
    RtlAppendUnicodeToString(&v121, L";");
    RtlpSystemDirs = v121;
  }
  if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
  {
    LdrpCheckAppDirType((int)&ImagePathName, v62);
  }
  v26 = LdrpInitializeNtdllDataTableEntry(DllHandle, &LdrpNtDllDataTableEntry, 0LL, 0LL, &Destination);
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  v63 = 0LL;
  v64 = ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0];
  v65 = (_WORD *)v64;
  if ( v64 && v64 > ImagePathName.m128i_i64[1] )
  {
    while ( 1 )
    {
      v66 = v65--;
      if ( *v65 == 92 )
      {
        break;
      }
      if ( (unsigned __int64)v65 <= ImagePathName.m128i_i64[1] )
      {
        goto LABEL_158;
      }
    }
    v63 = (__int64)v66;
  }
LABEL_158:
  if ( v63 )
  {
    v67 = v64 - v63;
    v137.m128i_i16[0] = v67;
    if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
    {
      v67 += 2;
    }
    v137.m128i_i16[1] = v67;
    v137.m128i_i64[1] = v63;
  }
  else
  {
    v137 = ImagePathName;
  }
  v68 = LdrpNtdllHotPatchContext;
  if ( *(_WORD *)LdrpNtdllHotPatchContext )
  {
    LdrpLogEtwHotPatchStatus(
      (unsigned __int16 *)&v137,
      LdrpNtDllDataTableEntry,
      (unsigned __int16 *)LdrpNtdllHotPatchContext,
      *(_DWORD *)(LdrpNtdllHotPatchContext + 544),
      0);
    v68 = LdrpNtdllHotPatchContext;
  }
  if ( *(int *)(v68 + 544) < 0 )
  {
    __fastfail(0x45u);
  }
  v132 = 0LL;
  v69 = *(void **)(v68 + 536);
  if ( v69 )
  {
    v26 = LdrpInitializeNtdllDataTableEntry(v69, &v132, LdrpNtDllDataTableEntry, (const UNICODE_STRING *)v68, 0LL);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
  }
  RtlInitializeHistoryTable();
  v70 = (_QWORD *)(LdrpNtDllDataTableEntry + 32);
  v71 = qword_180187470;
  if ( *(__int64 **)(qword_180187470 + 8) != &qword_180187470 )
  {
    goto LABEL_295;
  }
  *v70 = qword_180187470;
  v70[1] = &qword_180187470;
  *(_QWORD *)(v71 + 8) = v70;
  qword_180187470 = (__int64)v70;
  if ( !v132 )
  {
    goto LABEL_173;
  }
  v72 = (_QWORD *)(v132 + 32);
  if ( (__int64 *)v70[1] != &qword_180187470 )
  {
LABEL_295:
    __fastfail(3u);
  }
  *v72 = v70;
  v72[1] = &qword_180187470;
  v70[1] = v72;
  qword_180187470 = (__int64)v72;
LABEL_173:
  v73 = LdrpInitParallelLoadingSupport();
  v115 = v73;
  if ( v73 < 0 )
  {
    LODWORD(CallerAddressa) = v73;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6126LL,
      "LdrpInitializeProcess",
      0,
      "Failed to initialize Parallel loader, st = 0x%x\n",
      CallerAddressa);
    return v115;
  }
  LdrpDrainWorkQueue(0);
  LdrpInitializeDllPath(0LL, 0LL, Path);
  memset_thunk_772440563353939046(&v145.OptionalHeader.DataDirectory[8], 0, 0xC8uLL);
  v145.OptionalHeader.DataDirectory[10] = (_IMAGE_DATA_DIRECTORY)Path;
  v145.OptionalHeader.DataDirectory[12].VirtualAddress = 512;
  *(__m128i *)&v145.OptionalHeader.DataDirectory[8].VirtualAddress = ImagePathName;
  v145.OptionalHeader.DataDirectory[13] = (_IMAGE_DATA_DIRECTORY)&v115;
  ModuleEntry = LdrpAllocateModuleEntry((__int64)&v145.OptionalHeader.DataDirectory[8]);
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
  v75 = 2LL;
  do
  {
    v76 = LdrpImageEntry;
    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 24LL) = -1;
    --v75;
  }
  while ( v75 );
  *(_WORD *)(**(_QWORD **)(v76 + 152) - 52LL) = -1;
  v77 = LdrpImageEntry;
  *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
  v78 = *(_DWORD *)(v77 + 104) | 4;
  *(_DWORD *)(v77 + 104) = v78;
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
  {
    v78 |= 1u;
    *(_DWORD *)(v77 + 104) = v78;
  }
  v79 = v118;
  if ( UseCOR )
  {
    v80 = v78 | 0x400000;
    *(_DWORD *)(v77 + 104) = v80;
    if ( v79 )
    {
      *(_DWORD *)(v77 + 104) = v80 | 0x1000000;
    }
  }
  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
  {
    *(_QWORD *)(v77 + 248) = 0LL;
  }
  *(__m128i *)(v77 + 88) = v137;
  v81 = OutHeaders;
  if ( OutHeaders->OptionalHeader.ImageBase != *(_QWORD *)(ProcessEnvironmentBlock + 16) && !v79 && !UseWOW64 )
  {
    v26 = LdrpProtectAndRelocateImage(*(char **)(ProcessEnvironmentBlock + 16));
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
    v77 = LdrpImageEntry;
  }
  *(_QWORD *)(v77 + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
  LdrpInsertDataTableEntry(v77);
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
  LdrpInsertModuleToIndex(LdrpImageEntry, v81);
  v26 = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
  v82 = RtlpInitCurrentDir((__int64)&UnicodeString);
  v115 = v82;
  if ( v82 < 0 )
  {
    LODWORD(v113) = v82;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6271LL,
      "LdrpInitializeProcess",
      0,
      "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
      &UnicodeString,
      v113);
  }
  if ( !v124 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( AvrfAppVerifierMode )
  {
    v83 = LdrpAllocateModuleEntry(0LL);
    v84 = (__int64)v83;
    if ( !v83 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6294LL,
        "LdrpInitializeProcess",
        0,
        "Allocating a data table entry for the application verifier DLL failed\n");
      return 3221225495LL;
    }
    *(_DWORD *)(*((_QWORD *)v83 + 19) + 24LL) = -1;
    *(_WORD *)(**((_QWORD **)v83 + 19) - 52LL) = -1;
    v85 = *(_QWORD *)&v145.Signature;
    *((_DWORD *)v83 + 26) |= *(_DWORD *)(*(_QWORD *)&v145.Signature + 104LL);
    *((_QWORD *)v83 + 31) = *(_QWORD *)(v85 + 248);
    *((_WORD *)v83 + 55) = 0;
    *(_OWORD *)(v83 + 72) = *(_OWORD *)(v85 + 72);
    *(_OWORD *)(v83 + 88) = *(_OWORD *)(v85 + 88);
    *((_DWORD *)v83 + 32) = *(_DWORD *)(v85 + 128);
    *((_DWORD *)v83 + 72) = *(_DWORD *)(v85 + 288);
    *((_QWORD *)v83 + 6) = *(_QWORD *)(v85 + 48);
    LdrpInsertDataTableEntry((__int64)v83);
    LdrpLogDllState(*(_QWORD *)(v84 + 48), (unsigned __int16 *)(v84 + 72), 5285);
    v26 = RtlImageNtHeaderEx(3u, *(PVOID *)(v84 + 48), 0LL, (PIMAGE_NT_HEADERS *)&v145.FileHeader.TimeDateStamp);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
    LdrpInsertModuleToIndex(v84, *(_DWORD **)&v145.FileHeader.TimeDateStamp);
    v26 = LdrpProcessMappedModule(v84, 0, 1);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
    *(_QWORD *)(v84 + 56) = *(_QWORD *)(v85 + 56);
    LdrpLogDllState(*(_QWORD *)(v84 + 48), (unsigned __int16 *)(v84 + 72), 5293);
    *(_DWORD *)(*(_QWORD *)(v84 + 152) + 56LL) = 7;
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
    {
      v26 = AVrfInitializeVerifier(0, 0LL, 0LL, 1, DllHandle, 0LL);
      v115 = v26;
      if ( v26 >= 0 && (AvrfAppVerifierMode & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v84 + 152) + 56LL) = 9;
        v26 = v115;
      }
    }
    else
    {
      v117[0] = 0;
      v26 = LdrpInitializeGraphRecurse(*(_QWORD *)(v84 + 152), 0LL, v117);
      v115 = v26;
    }
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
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
    if ( v125 )
    {
      NtClose(v125);
      v125 = 0LL;
    }
    v26 = LdrpLoadWow64(&Destination);
    v115 = v26;
    if ( v26 >= 0 )
    {
      if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
      {
        LdrpDoDebuggerBreak();
      }
      LdrInitState = 3;
      _interlockedbittestandreset((volatile signed __int32 *)(ProcessEnvironmentBlock + 80), 1u);
      g_LdrpWow64LdrpInitialize(v135);
      goto LABEL_290;
    }
    return (unsigned int)v26;
  }
  ProcessInformation = 0LL;
  if ( UseCOR )
  {
    v26 = LdrpCorInitialize((PVOID *)&ProcessInformation);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
    v86 = v118;
    if ( (_BYTE)v118 )
    {
      v26 = LdrpCorValidateImage(*(_QWORD *)(ProcessEnvironmentBlock + 16));
      v115 = v26;
      if ( v26 < 0 )
      {
        return (unsigned int)v26;
      }
    }
    if ( (v134->SameTebFlags & 0x400) != 0 )
    {
      *(_QWORD *)(v135 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
    }
  }
  else
  {
    v86 = v118;
  }
  v87 = LdrpInitializeTls();
  v115 = v87;
  if ( v87 < 0 )
  {
    LODWORD(CallerAddressc) = v87;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6533LL,
      "LdrpInitializeProcess",
      0,
      "Initializing TLS slots failed with status 0x%08lx\n",
      CallerAddressc);
    return v115;
  }
  if ( ProcessInformation )
  {
    v116 = 0;
    v88 = LdrpInitializeGraphRecurse(ProcessInformation[19], 0LL, &v116);
    v115 = v88;
    if ( v88 < 0 )
    {
      LODWORD(CallerAddressc) = v88;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6552LL,
        "LdrpInitializeProcess",
        0,
        "DllMain of MSCOREE (or its dependents) failed with status 0x%08lx\n",
        CallerAddressc);
      return v115;
    }
  }
  v89 = LdrpInitializeImportRedirection();
  v115 = v89;
  if ( v89 < 0 )
  {
    LODWORD(CallerAddressc) = v89;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6568LL,
      "LdrpInitializeProcess",
      0,
      "Loading of import redirection module failed with status 0x%08x\n",
      CallerAddressc);
    return v115;
  }
  ProcessInformation = 0LL;
  if ( (unsigned __int16)(v81->OptionalHeader.Subsystem - 2) <= 1u )
  {
    v90 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernel32DllName, &DllHandle);
    v115 = v90;
    if ( v90 < 0 )
    {
      if ( v90 != STATUS_DLL_NOT_FOUND )
      {
        LODWORD(v113) = v90;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6726LL,
          "LdrpInitializeProcess",
          0,
          "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernel32DllName,
          v113);
        return v115;
      }
      v95 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernelbaseDllName, &DllHandle);
      v115 = v95;
      if ( v95 < 0 )
      {
        LODWORD(v113) = v95;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6699LL,
          "LdrpInitializeProcess",
          0,
          "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernelbaseDllName,
          v113);
        return v115;
      }
      v97 = LdrpCodeAuthzInitialize(v96);
      v115 = v97;
      if ( (int)(v97 + 0x80000000) >= 0 && v97 != -1073741515 )
      {
        LODWORD(CallerAddressc) = v97;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6715LL,
          "LdrpInitializeProcess",
          0,
          "LdrpCodeAuthzInitialize failed with status 0x%08lx\n",
          CallerAddressc);
        return v115;
      }
      v115 = 0;
      v94 = DllHandle;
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
      v115 = ProcedureAddressForCaller;
      if ( ProcedureAddressForCaller < 0 )
      {
        LODWORD(v114) = ProcedureAddressForCaller;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6613LL,
          "LdrpInitializeProcess",
          0,
          "Locating procedure \"%Z\" in Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
          &stru_180133DA0,
          &LdrpKernel32DllName,
          v114);
        return v115;
      }
      LdrGetProcedureAddressForCaller(DllHandle, &stru_180133DC0, 0, (PVOID *)&ProcessInformation, 0, retaddr);
      v92 = LdrpSnapKernelBaseExtensions();
      v26 = v92;
      v115 = v92;
      if ( v92 < 0 )
      {
        return (unsigned int)v26;
      }
      v26 = LdrpCodeAuthzInitialize((unsigned int)v92);
      v115 = v26;
      if ( v26 < 0 )
      {
        return (unsigned int)v26;
      }
      LoadedDll = LdrpFindLoadedDll(
                    &LdrpKernelbaseDllName.Length,
                    0LL,
                    (volatile signed __int32 **)&v145.FileHeader.NumberOfSymbols);
      v115 = LoadedDll;
      if ( LoadedDll < 0 )
      {
        LODWORD(v113) = LoadedDll;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          6681LL,
          "LdrpInitializeProcess",
          0,
          "Finding \"%wZ\" failed with status 0x%08lx\n",
          &LdrpKernelbaseDllName,
          v113);
        return v115;
      }
      v94 = *(PVOID *)(*(_QWORD *)&v145.FileHeader.NumberOfSymbols + 48LL);
    }
    v98 = LdrGetProcedureAddressForCaller(v94, &stru_180133DE0, 0, (PVOID *)&v145.OptionalHeader, 0, retaddr);
    v115 = v98;
    if ( v98 < 0 )
    {
      LODWORD(CallerAddressc) = v98;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6744LL,
        "LdrpInitializeProcess",
        0,
        "Finding KernelbasePostInit failed with status 0x%08lx\n",
        CallerAddressc);
      return v115;
    }
    v99 = (*(__int64 (**)(void))&v145.OptionalHeader.Magic)();
    v115 = v99;
    if ( v99 < 0 )
    {
      LODWORD(CallerAddressc) = v99;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        6752LL,
        "LdrpInitializeProcess",
        0,
        "Calling KernelbasePostInit failed with status 0x%08lx\n",
        CallerAddressc);
      return v115;
    }
    v115 = 0;
  }
  LdrpDrainWorkQueue(0);
  SbObtainTraceHandle(0LL);
  v100 = v138;
  if ( v138 && *(_DWORD *)(v138 + 528) )
  {
    *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
    LdrpInitShimEngine(v100);
  }
  v101 = RtlpForceCSDebugInfoCreation;
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
  {
    v101 = 1;
  }
  RtlpForceCSDebugInfoCreation = v101;
  v102 = v139;
  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
  {
    *(_DWORD *)(v139 + 1036) = 1;
  }
  LdrpEnableParallelLoading(*(_DWORD *)(v102 + 1036));
  LdrInitState = 1;
  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
  **(_DWORD **)&v145.OptionalHeader.DataDirectory[13] = 0;
  if ( v86 )
  {
    v103 = LdrpCorProcessImports(LdrpImageEntry);
LABEL_267:
    v115 = v103;
    v104 = v103;
    goto LABEL_268;
  }
  LdrpThreadTokenSetMainThreadToken();
  v145.OptionalHeader.DataDirectory[12].VirtualAddress |= 1u;
  LdrpMapAndSnapDependency((__int64)&v145.OptionalHeader.DataDirectory[8]);
  LdrpDrainWorkQueue(1);
  if ( LdrpMainThreadToken )
  {
    LdrpThreadTokenUnsetMainThreadToken();
  }
  v104 = v115;
  if ( (v115 & 0x80000000) == 0 )
  {
    v103 = LdrpPrepareModuleForExecution(LdrpImageEntry, *(_QWORD *)&v145.OptionalHeader.DataDirectory[13]);
    goto LABEL_267;
  }
LABEL_268:
  if ( v104 < 0 )
  {
    LODWORD(CallerAddressc) = v104;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      6969LL,
      "LdrpInitializeProcess",
      0,
      "Walking the import tables of the executable and its static imports failed with status 0x%08lx\n",
      CallerAddressc);
    return v115;
  }
  LdrInitState = 2;
  v26 = LdrpInitializePatchData();
  v115 = v26;
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  if ( LdrpIsHotPatchingEnabled )
  {
    PatchImage = LdrpLoadPatchImage(*(const void **)(LdrpImageEntry + 48));
    v115 = PatchImage;
    if ( PatchImage < 0 )
    {
      LODWORD(v113) = PatchImage;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        7001LL,
        "LdrpInitializeProcess",
        0,
        "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
        LdrpImageEntry + 88,
        v113);
      return v115;
    }
  }
  if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
  {
    LdrpDoDebuggerBreak();
  }
  LdrpDropLastInProgressCount();
  if ( Kernel32ThreadInitThunkFunction )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Kernel32ThreadInitThunkFunction)(1LL, 0LL, 0LL);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
    v26 = LdrpInitializePerUserWindowsDirectory((__int64 (__fastcall *)(_BYTE *, __int64))ProcessInformation);
    v115 = v26;
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
  }
  LdrpProcessInitContextRecord = v135;
  LdrpDrainWorkQueue(0);
  LdrpAcquireLoaderLock();
  v116 = 0;
  v115 = LdrpInitializeGraphRecurse(
           *(_QWORD *)(LdrpImageEntry + 152),
           *(_QWORD *)&v145.OptionalHeader.DataDirectory[13],
           &v116);
  LdrpReleaseLoaderLock(v106, 9, v115);
  LdrpFreeLoadContextOfNode(*(_QWORD **)(LdrpImageEntry + 152), *(_QWORD *)&v145.OptionalHeader.DataDirectory[13]);
  LdrpDropLastInProgressCount();
  LdrpProcessInitContextRecord = 0LL;
  if ( v147 )
  {
    RtlReleasePath(Path[0]);
  }
  if ( (v115 & 0x80000000) != 0 )
  {
    LODWORD(CallerAddressc) = v115;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      7132LL,
      "LdrpInitializeProcess",
      0,
      "Running the init routines of the executable's static imports failed with status 0x%08lx\n",
      CallerAddressc);
    return v115;
  }
  LdrpInitializeSmtDelayedSleep();
  if ( *(_WORD *)(LdrpImageEntry + 110) )
  {
    v145.OptionalHeader.SizeOfHeapCommit = 72LL;
    v145.OptionalHeader.LoaderFlags = 1;
    memset(v145.OptionalHeader.DataDirectory, 0, 56);
    RtlActivateActivationContextUnsafeFast(
      (__int64)&v145.OptionalHeader.SizeOfHeapCommit,
      *(_QWORD *)(LdrpImageEntry + 136));
    LdrpCallTlsInitializers(1u, (__int64 *)LdrpImageEntry);
    RtlDeactivateActivationContextUnsafeFast((__int64)&v145.OptionalHeader.SizeOfHeapCommit);
  }
  if ( g_ShimsEnabled
    && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                       g_pfnSE_InstallAfterInit,
                                                                       64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
          &v128,
          v100) )
  {
    g_ShimsEnabled = 0;
    LdrUnloadDll(g_pShimEngineModule);
    g_pShimEngineModule = 0LL;
  }
  v107 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
  if ( v107 )
  {
    v107();
  }
LABEL_290:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v125 )
  {
    NtClose(v125);
  }
  return 0LL;
}
