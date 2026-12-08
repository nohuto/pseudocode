/*
 * XREFs of InitBootProcessor
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _strupr
 *     atol
 *     BootApplicationPersistentDataInitialize
 *     CmInitSystem0
 *     DbgBreakPointWithStatus
 *     DbgkInitialize
 *     DbgLoadImageSymbols
 *     EtwInitialize
 *     ExAllocatePool2
 *     ExBurnMemory
 *     ExComputeTickCountMultiplier
 *     ExFreePoolWithTag
 *     ExInitializeHandleTablePackage
 *     ExInitSystem
 *     ExpInitializeBootEnvironment
 *     ExpInitLicensing
 *     ExPreInitializeNls
 *     ExpRevokeBootLoaderPagePrivileges
 *     ExpValidateLoader
 *     HalInitializeBios
 *     HalInitSystem
 *     HeadlessInit
 *     HvlPhase1Initialize
 *     InbvDriverInitialize
 *     InitializeDynamicPartitioningPolicy
 *     KeAdjustInterruptTime
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitSystem
 *     KeIsKernelCetEnabled
 *     KeNumaInitialize
 *     KeQueryPerformanceCounter
 *     KeRebaselineSystemTime
 *     KvfInitFeatureStates
 *     LdrAccessResource
 *     LdrFindResource_U
 *     memmove
 *     MmGetInitFailureLocation
 *     MmInitSystem
 *     ObInitSystem
 *     PoEnergyEstimationEnabled
 *     PpInitSystem
 *     PsInitializeQuotaSystem
 *     PsInitSystem
 *     RtlAnsiStringToUnicodeString
 *     RtlControlStackTraceDataBase
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlInitializeExceptionLog
 *     RtlNlsInitState
 *     RtlStringCbCatExA
 *     RtlStringCbCopyExA
 *     RtlStringCbPrintfA
 *     SeInitSystem
 *     strstr
 *     VerifierInitSystem
 *     VslGetNestedPageProtectionFlags
 *     VslGetSecureSpeculationControlInformation
 *     WheaInitializeServices
 *     WheaSelLogInitialize
 */

__int64 __fastcall InitBootProcessor(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rax
  unsigned __int64 v7; // rdx
  ULONG_PTR v8; // rax
  _QWORD *v9; // rdx
  ULONG_PTR v10; // r8
  ULONG_PTR v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  ULONG v20; // esi
  PVOID Pool2; // rax
  void *v22; // rdi
  unsigned int v23; // r15d
  __int64 *i; // rsi
  char *v25; // r8
  unsigned int v26; // r9d
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  NTSTATUS v31; // eax
  size_t v32; // rdx
  const char *v33; // r8
  NTSTRSAFE_PSTR *v34; // r9
  __int64 v35; // rax
  NTSTATUS Message; // eax
  NTSTATUS v37; // eax
  size_t v38; // rdx
  const char *v39; // r8
  NTSTATUS v40; // eax
  NTSTATUS v41; // eax
  NTSTATUS v42; // eax
  NTSTATUS v43; // eax
  NTSTATUS v44; // eax
  PVOID v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // rdi
  int v49; // eax
  __int64 v50; // rcx
  __int64 result; // rax
  unsigned int InitFailureLocation; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+28h] [rbp-E0h]
  ULONG dwFlags; // [rsp+30h] [rbp-D8h]
  int dwFlagsa; // [rsp+30h] [rbp-D8h]
  ULONG ResourceLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  PMESSAGE_RESOURCE_ENTRY v57; // [rsp+40h] [rbp-C8h] BYREF
  size_t DestinationString[3]; // [rsp+48h] [rbp-C0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+60h] [rbp-A8h] BYREF
  PVOID ResourceBuffer[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v61[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 ResourcePath[4]; // [rsp+98h] [rbp-70h] BYREF
  CHAR SourceString[64]; // [rsp+B8h] [rbp-50h] BYREF
  char pszDest[256]; // [rsp+F8h] [rbp-10h] BYREF

  dword_140D4ADF4 = -1;
  qword_140D49EA8 = (__int64)&PspTimeZoneStateBuffer;
  v57 = 0LL;
  ResourceDataEntry = 0LL;
  memset(DestinationString, 0, sizeof(DestinationString));
  dword_140D49EDC = 259;
  dword_140D49ED8 = 1;
  word_140D49DE8 = -535;
  *(_OWORD *)&ResourceBuffer[1] = 0LL;
  word_140D49E28 = -535;
  ExpValidateLoader((unsigned int *)a1);
  *(_DWORD *)(MmWriteableSharedUserData + 708) = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 2900LL);
  ExpInitLicensing(PspHostSiloGlobals);
  RtlNlsInitState((__int64)PspHostSiloGlobals);
  if ( (VslGetNestedPageProtectionFlags() & 6) == 6 )
  {
    ExpRevokeBootLoaderPagePrivileges(a1);
  }
  if ( KeIsKernelCetEnabled() )
  {
    if ( (KeKernelCetWrssEnabledScenarios & 4) != 0 && (_BYTE)KdDebuggerNotPresent )
    {
      LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios & 0xFB;
    }
    if ( (VslGetNestedPageProtectionFlags() & 0x400) != 0 )
    {
      LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios | 2;
    }
    v2 = __readmsr(0x6A2u);
    if ( (_BYTE)KeKernelCetWrssEnabledScenarios )
    {
      v3 = v2 | 2;
    }
    else
    {
      v3 = v2 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    __writemsr(0x6A2u, v3);
  }
  VslGetSecureSpeculationControlInformation();
  v4 = *(char **)(a1 + 216);
  LODWORD(InitializationPhase) = 0;
  if ( v4 )
  {
    strupr(v4);
    v5 = strstr(v4, "BURNMEMORY");
    if ( v5 )
    {
      v6 = strstr(v5, "=");
      if ( v6 )
      {
        v7 = (__int64)atol(v6 + 1) << 8;
        if ( v7 )
        {
          ExBurnMemory(a1, v7);
        }
      }
    }
    if ( strstr(v4, "FORCEGROUPAWARE") )
    {
      KeForceGroupAwareness = 1;
    }
  }
  v8 = 0LL;
  v9 = *(_QWORD **)(a1 + 32);
  while ( v9 != (_QWORD *)(a1 + 32) )
  {
    v10 = v9[4];
    v11 = v9[5];
    if ( v10 < v8 )
    {
      KeBugCheckEx(0x31u, (ULONG_PTR)v9, v10, v11, v8);
    }
    v9 = (_QWORD *)*v9;
    v8 = v11 + v10;
  }
  v12 = *(_QWORD *)(a1 + 224);
  if ( v12 )
  {
    InitNlsTableBase = *(_QWORD *)(v12 + 16);
    ExPreInitializeNls();
  }
  ExLeapSecondData = *(PVOID *)(*(_QWORD *)(a1 + 240) + 2976LL);
  WheaInitializeServices();
  ((void (__fastcall *)(ULONG_PTR))off_140C01CC0[0])(HalIommuDispatch);
  qword_140D817A8 = __rdtsc();
  if ( !HalInitSystem((unsigned int)InitializationPhase, a1) )
  {
    KeBugCheck(0x5Cu);
  }
  qword_140D817B0 = __rdtsc();
  KeInitializeClock((unsigned int)InitializationPhase, a1);
  PsInitializeQuotaSystem(1);
  CmInitSystem0(a1, v13);
  KvfInitFeatureStates(a1);
  if ( !(unsigned __int8)PoEnergyEstimationEnabled() )
  {
    _interlockedbittestandreset(*(volatile signed __int32 **)(KiProcessorBlock[0] + 24), 0x15u);
  }
  if ( !KeInitSystem(0) )
  {
    KeBugCheckEx(0x31u, 0xFFFFFFFFC0000001uLL, 0xBuLL, 0LL, 0LL);
  }
  v14 = ExComputeTickCountMultiplier();
  v15 = MmWriteableSharedUserData;
  ExpTickCountMultiplier = v14;
  ResourceBuffer[0] = 0LL;
  ResourceLength[0] = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 4) = v14;
  *(_DWORD *)(v15 + 572) = 0;
  ResourcePath[0] = 11LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  if ( LdrFindResource_U((PVOID)0x140000000LL, ResourcePath, 3u, &ResourceDataEntry) >= 0
    && LdrAccessResource((PVOID)0x140000000LL, ResourceDataEntry, ResourceBuffer, ResourceLength) >= 0 )
  {
    KiBugCodeMessages = ResourceBuffer[0];
  }
  CmNtGlobalFlag2 &= 7u;
  v16 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 600) = CmGlobalValidationRunlevel;
  *(_BYTE *)(v16 + 651) = 1;
  v17 = CmNtSpBuildNumber & 0xFFF;
  HIWORD(CmNtCSDVersion) = 0;
  CmNtSpBuildNumber = v17;
  if ( CmNtCSDReleaseType )
  {
    CmNtCSDVersion |= v17 << 16;
  }
  if ( InitTickRolloverDelayLength != 4 || InitTickRolloverDelayType != 4 )
  {
    InitTickRolloverDelay = 0;
  }
  if ( InitTickRolloverDelay )
  {
    KeAdjustInterruptTime(10000LL * (unsigned int)-InitTickRolloverDelay, 1);
    KeRebaselineSystemTime();
  }
  NtGlobalFlag |= CmNtGlobalFlag;
  NtGlobalFlag2 |= CmNtGlobalFlag2;
  v18 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 960) = 1;
  *(_BYTE *)(v18 + 964) = 1;
  *(_WORD *)(v18 + 874) = 1;
  if ( !ExInitSystem(0LL) )
  {
    goto LABEL_88;
  }
  WheaSelLogInitialize(a1);
  KeNumaInitialize();
  VerifierInitSystem(a1);
  InitializeDynamicPartitioningPolicy(v19);
  EtwBootPerfData = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !MmInitSystem(0, (_RTL_RB_TREE *)a1) )
  {
    InitFailureLocation = MmGetInitFailureLocation();
    KeBugCheckEx(0x31u, 0LL, 0x64uLL, InitFailureLocation, 0LL);
  }
  qword_140D81758 = KeQueryPerformanceCounter(0LL).QuadPart;
  EtwInitialize(0, a1);
  KiHwPolicyDriverImageBase = 0LL;
  HalInitializeBios(0, (_QWORD *)a1);
  InbvDriverInitialize(0, a1, 0);
  if ( KiBugCodeMessages )
  {
    v20 = ResourceLength[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResourceLength[0], 'cBiK');
    v22 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheck(0x7Du);
    }
    memmove(Pool2, KiBugCodeMessages, v20);
    KiBugCodeMessages = v22;
  }
  if ( *(_DWORD *)(a1 + 12) < 2u )
  {
    IopAutoReboot = 0;
    KeBugCheckEx(0x196u, *(unsigned int *)(a1 + 12), 2uLL, 0LL, 0LL);
  }
  v23 = 0;
  for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); ++v23 )
  {
    if ( v23 >= 3 )
    {
      v25 = (char *)i[10];
      if ( *(_WORD *)v25 != 92 )
      {
        v30 = -1LL;
        do
        {
          ++v30;
        }
        while ( *(_BYTE *)(*(_QWORD *)(a1 + 200) + v30) );
        if ( v30 + ((unsigned __int64)*((unsigned __int16 *)i + 44) >> 1) + 18 > 0x100 )
        {
          goto LABEL_59;
        }
        v31 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%sSystem32\\Drivers\\%wZ");
        if ( v31 < 0 )
        {
          KeBugCheckEx(0x31u, v31, 3uLL, 0LL, 0LL);
        }
        goto LABEL_58;
      }
      v26 = *((unsigned __int16 *)i + 36) >> 1;
      if ( (unsigned __int64)v26 + 1 <= 0x100 )
      {
        LODWORD(v27) = 0;
        do
        {
          v28 = *v25;
          v25 += 2;
          v29 = (unsigned int)v27;
          v27 = (unsigned int)(v27 + 1);
          pszDest[v29] = v28;
        }
        while ( (unsigned int)v27 < v26 );
        if ( (unsigned int)v27 >= 0x100uLL )
        {
          _report_rangecheckfailure();
        }
        pszDest[v27] = 0;
LABEL_58:
        RtlInitAnsiString((PSTRING)&ResourceBuffer[1], pszDest);
        DbgLoadImageSymbols((__int64)&ResourceBuffer[1], (void *)i[6], 0xFFFFFFFFLL);
      }
    }
LABEL_59:
    i = (__int64 *)*i;
  }
  if ( KdBreakAfterSymbolLoad )
  {
    DbgBreakPointWithStatus(1u);
  }
  ExpInitializeBootEnvironment(a1);
  HvlPhase1Initialize(a1);
  if ( **(_DWORD **)(a1 + 240) >= 0xF28u )
  {
    HeadlessInit(a1);
  }
  BootApplicationPersistentDataInitialize(a1);
  v35 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 692) = 2147418111;
  *(_DWORD *)(v35 + 696) = 0x80000000;
  if ( CmNtCSDVersion )
  {
    Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000087u, &v57);
    if ( Message < 0 )
    {
      KeBugCheckEx(0x31u, Message, 4uLL, 0LL, 0LL);
    }
    RtlInitAnsiString((PSTRING)&DestinationString[1], (PCSZ)v57->Text);
    LOWORD(DestinationString[1]) -= 2;
    dwFlagsa = (unsigned __int8)CmNtCSDVersion != 0 ? (unsigned __int8)CmNtCSDVersion + 64 : 0;
    LODWORD(MessageEntry) = BYTE1(CmNtCSDVersion);
    v37 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%Z %u%c", &DestinationString[1], MessageEntry);
    if ( v37 < 0 )
    {
      KeBugCheckEx(0x31u, v37, 5uLL, 0LL, 0LL);
    }
    if ( (CmNtCSDVersion & 0xFFFF0000) != 0 )
    {
      v57 = 0LL;
      v40 = RtlStringCbCatExA(pszDest, v38, v39, (NTSTRSAFE_PSTR *)&v57, DestinationString, dwFlagsa);
      if ( v40 < 0 )
      {
        KeBugCheckEx(0x31u, v40, 6uLL, 0LL, 0LL);
      }
      v41 = RtlStringCbPrintfA((NTSTRSAFE_PSTR)v57, DestinationString[0], "v.%u", HIWORD(CmNtCSDVersion));
      if ( v41 < 0 )
      {
        KeBugCheckEx(0x31u, v41, 7uLL, 0LL, 0LL);
      }
    }
  }
  else
  {
    v42 = RtlStringCbCopyExA(pszDest, v32, v33, v34, DestinationString, dwFlags);
    if ( v42 < 0 )
    {
      KeBugCheckEx(0x31u, v42, 8uLL, 0LL, 0LL);
    }
    CmCSDVersionString.MaximumLength = 256 - LOWORD(DestinationString[0]);
  }
  RtlInitAnsiString((PSTRING)&DestinationString[1], pszDest);
  v43 = RtlAnsiStringToUnicodeString(&CmCSDVersionString, (PCANSI_STRING)&DestinationString[1], 1u);
  if ( v43 < 0 )
  {
    KeBugCheckEx(0x31u, v43, 9uLL, 0LL, 0LL);
  }
  v44 = RtlStringCbPrintfA(SourceString, 0x40uLL, "%u.%u", 6, 3);
  if ( v44 < 0 )
  {
    KeBugCheckEx(0x31u, v44, 0xAuLL, 0LL, 0LL);
  }
  if ( !RtlCreateUnicodeStringFromAsciiz(&CmVersionString, SourceString) )
  {
LABEL_88:
    KeBugCheck(0x31u);
  }
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v45 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800000uLL, 'catS');
    v48 = v45;
    if ( v45 )
    {
      v61[0] = v45;
      v61[1] = 0x800000LL;
      v61[2] = 0x800000LL;
      if ( (int)RtlControlStackTraceDataBase(v47, v46, (__int64)v61) < 0 )
      {
        ExFreePoolWithTag(v48, 'catS');
      }
    }
  }
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    RtlInitializeExceptionLog();
  }
  ExInitializeHandleTablePackage();
  if ( !ObInitSystem(0) )
  {
    KeBugCheck(0x5Eu);
  }
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x5Fu);
  }
  if ( !PsInitSystem(0, (void *)a1) || (DbgkInitialize(), v49 < 0) )
  {
    KeBugCheck(0x60u);
  }
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x8Fu);
  }
  v50 = MmWriteableSharedUserData;
  *(_WORD *)(MmWriteableSharedUserData + 618) = KeProcessorArchitecture;
  result = 0LL;
  *(_QWORD *)(v50 + 620) = 10LL;
  *(_DWORD *)(v50 + 608) = 22621;
  *(_DWORD *)(v50 + 44) = -2040232348;
  *(_DWORD *)(v50 + 932) = 0;
  return result;
}
