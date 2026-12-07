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

__int64 __fastcall InitBootProcessor(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  char *v7; // rdi
  char *v8; // rax
  char *v9; // rax
  unsigned __int64 v10; // rdx
  ULONG_PTR v11; // rax
  _QWORD *v12; // rdx
  ULONG_PTR v13; // r8
  ULONG_PTR v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG v26; // esi
  PVOID Pool2; // rax
  void *v28; // rdi
  unsigned int v29; // r15d
  __int64 *i; // rsi
  char *v31; // r8
  unsigned int v32; // r9d
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // rcx
  NTSTATUS v37; // eax
  __int64 v38; // rdx
  size_t v39; // rdx
  const char *v40; // r8
  NTSTRSAFE_PSTR *v41; // r9
  __int64 v42; // rax
  NTSTATUS Message; // eax
  NTSTATUS v44; // eax
  size_t v45; // rdx
  const char *v46; // r8
  NTSTATUS v47; // eax
  NTSTATUS v48; // eax
  NTSTATUS v49; // eax
  NTSTATUS v50; // eax
  NTSTATUS v51; // eax
  PVOID v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  void *v55; // rdi
  int v56; // eax
  __int64 v57; // rcx
  __int64 result; // rax
  unsigned int InitFailureLocation; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+28h] [rbp-E0h]
  ULONG dwFlags; // [rsp+30h] [rbp-D8h]
  int dwFlagsa; // [rsp+30h] [rbp-D8h]
  ULONG ResourceLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  PMESSAGE_RESOURCE_ENTRY v64; // [rsp+40h] [rbp-C8h] BYREF
  size_t DestinationString[3]; // [rsp+48h] [rbp-C0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+60h] [rbp-A8h] BYREF
  PVOID ResourceBuffer[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v68[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 ResourcePath[4]; // [rsp+98h] [rbp-70h] BYREF
  CHAR SourceString[64]; // [rsp+B8h] [rbp-50h] BYREF
  char pszDest[256]; // [rsp+F8h] [rbp-10h] BYREF

  dword_140D4ADF4 = -1;
  qword_140D49EA8 = (__int64)&PspTimeZoneStateBuffer;
  v64 = 0LL;
  ResourceDataEntry = 0LL;
  memset(DestinationString, 0, sizeof(DestinationString));
  dword_140D49EDC = 259;
  dword_140D49ED8 = 1;
  word_140D49DE8 = -535;
  *(_OWORD *)&ResourceBuffer[1] = 0LL;
  word_140D49E28 = -535;
  ExpValidateLoader((unsigned int *)a1, a2);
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
    v4 = 1698LL;
    v5 = __readmsr(0x6A2u);
    if ( (_BYTE)KeKernelCetWrssEnabledScenarios )
    {
      v6 = v5 | 2;
    }
    else
    {
      v6 = v5 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v3 = HIDWORD(v6);
    __writemsr(0x6A2u, v6);
  }
  VslGetSecureSpeculationControlInformation(v4, v3);
  v7 = *(char **)(a1 + 216);
  LODWORD(InitializationPhase) = 0;
  if ( v7 )
  {
    strupr(v7);
    v8 = strstr(v7, "BURNMEMORY");
    if ( v8 )
    {
      v9 = strstr(v8, "=");
      if ( v9 )
      {
        v10 = (__int64)atol(v9 + 1) << 8;
        if ( v10 )
        {
          ExBurnMemory(a1, v10);
        }
      }
    }
    if ( strstr(v7, "FORCEGROUPAWARE") )
    {
      KeForceGroupAwareness = 1;
    }
  }
  v11 = 0LL;
  v12 = *(_QWORD **)(a1 + 32);
  while ( v12 != (_QWORD *)(a1 + 32) )
  {
    v13 = v12[4];
    v14 = v12[5];
    if ( v13 < v11 )
    {
      KeBugCheckEx(0x31u, (ULONG_PTR)v12, v13, v14, v11);
    }
    v12 = (_QWORD *)*v12;
    v11 = v14 + v13;
  }
  v15 = *(_QWORD *)(a1 + 224);
  if ( v15 )
  {
    InitNlsTableBase = *(_QWORD *)(v15 + 16);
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
  CmInitSystem0(a1, v16);
  KvfInitFeatureStates(a1);
  if ( !(unsigned __int8)PoEnergyEstimationEnabled() )
  {
    _interlockedbittestandreset(*(volatile signed __int32 **)(KiProcessorBlock[0] + 24), 0x15u);
  }
  if ( !KeInitSystem(0LL, v17) )
  {
    KeBugCheckEx(0x31u, 0xFFFFFFFFC0000001uLL, 0xBuLL, 0LL, 0LL);
  }
  v18 = ExComputeTickCountMultiplier();
  v19 = MmWriteableSharedUserData;
  ExpTickCountMultiplier = v18;
  ResourceBuffer[0] = 0LL;
  ResourceLength[0] = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 4) = v18;
  *(_DWORD *)(v19 + 572) = 0;
  ResourcePath[0] = 11LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  if ( LdrFindResource_U((PVOID)0x140000000LL, ResourcePath, 3u, &ResourceDataEntry) >= 0
    && LdrAccessResource((PVOID)0x140000000LL, ResourceDataEntry, ResourceBuffer, ResourceLength) >= 0 )
  {
    KiBugCodeMessages = ResourceBuffer[0];
  }
  CmNtGlobalFlag2 &= 7u;
  v20 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 600) = CmGlobalValidationRunlevel;
  *(_BYTE *)(v20 + 651) = 1;
  v21 = CmNtSpBuildNumber & 0xFFF;
  HIWORD(CmNtCSDVersion) = 0;
  CmNtSpBuildNumber = v21;
  if ( CmNtCSDReleaseType )
  {
    CmNtCSDVersion |= v21 << 16;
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
  v22 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 960) = 1;
  *(_BYTE *)(v22 + 964) = 1;
  *(_WORD *)(v22 + 874) = 1;
  if ( !ExInitSystem(0LL) )
  {
    goto LABEL_88;
  }
  WheaSelLogInitialize(a1, v23);
  KeNumaInitialize();
  VerifierInitSystem(a1);
  InitializeDynamicPartitioningPolicy(v25, v24);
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
    v26 = ResourceLength[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResourceLength[0], 'cBiK');
    v28 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheck(0x7Du);
    }
    memmove(Pool2, KiBugCodeMessages, v26);
    KiBugCodeMessages = v28;
  }
  if ( *(_DWORD *)(a1 + 12) < 2u )
  {
    IopAutoReboot = 0;
    KeBugCheckEx(0x196u, *(unsigned int *)(a1 + 12), 2uLL, 0LL, 0LL);
  }
  v29 = 0;
  for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); ++v29 )
  {
    if ( v29 >= 3 )
    {
      v31 = (char *)i[10];
      if ( *(_WORD *)v31 != 92 )
      {
        v36 = -1LL;
        do
        {
          ++v36;
        }
        while ( *(_BYTE *)(*(_QWORD *)(a1 + 200) + v36) );
        if ( v36 + ((unsigned __int64)*((unsigned __int16 *)i + 44) >> 1) + 18 > 0x100 )
        {
          goto LABEL_59;
        }
        v37 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%sSystem32\\Drivers\\%wZ");
        if ( v37 < 0 )
        {
          KeBugCheckEx(0x31u, v37, 3uLL, 0LL, 0LL);
        }
        goto LABEL_58;
      }
      v32 = *((unsigned __int16 *)i + 36) >> 1;
      if ( (unsigned __int64)v32 + 1 <= 0x100 )
      {
        LODWORD(v33) = 0;
        do
        {
          v34 = *v31;
          v31 += 2;
          v35 = (unsigned int)v33;
          v33 = (unsigned int)(v33 + 1);
          pszDest[v35] = v34;
        }
        while ( (unsigned int)v33 < v32 );
        if ( (unsigned int)v33 >= 0x100uLL )
        {
          _report_rangecheckfailure();
        }
        pszDest[v33] = 0;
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
  HvlPhase1Initialize(a1, v38);
  if ( **(_DWORD **)(a1 + 240) >= 0xF28u )
  {
    HeadlessInit(a1);
  }
  BootApplicationPersistentDataInitialize(a1);
  v42 = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 692) = 2147418111;
  *(_DWORD *)(v42 + 696) = 0x80000000;
  if ( CmNtCSDVersion )
  {
    Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000087u, &v64);
    if ( Message < 0 )
    {
      KeBugCheckEx(0x31u, Message, 4uLL, 0LL, 0LL);
    }
    RtlInitAnsiString((PSTRING)&DestinationString[1], (PCSZ)v64->Text);
    LOWORD(DestinationString[1]) -= 2;
    dwFlagsa = (unsigned __int8)CmNtCSDVersion != 0 ? (unsigned __int8)CmNtCSDVersion + 64 : 0;
    LODWORD(MessageEntry) = BYTE1(CmNtCSDVersion);
    v44 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%Z %u%c", &DestinationString[1], MessageEntry);
    if ( v44 < 0 )
    {
      KeBugCheckEx(0x31u, v44, 5uLL, 0LL, 0LL);
    }
    if ( (CmNtCSDVersion & 0xFFFF0000) != 0 )
    {
      v64 = 0LL;
      v47 = RtlStringCbCatExA(pszDest, v45, v46, (NTSTRSAFE_PSTR *)&v64, DestinationString, dwFlagsa);
      if ( v47 < 0 )
      {
        KeBugCheckEx(0x31u, v47, 6uLL, 0LL, 0LL);
      }
      v48 = RtlStringCbPrintfA((NTSTRSAFE_PSTR)v64, DestinationString[0], "v.%u", HIWORD(CmNtCSDVersion));
      if ( v48 < 0 )
      {
        KeBugCheckEx(0x31u, v48, 7uLL, 0LL, 0LL);
      }
    }
  }
  else
  {
    v49 = RtlStringCbCopyExA(pszDest, v39, v40, v41, DestinationString, dwFlags);
    if ( v49 < 0 )
    {
      KeBugCheckEx(0x31u, v49, 8uLL, 0LL, 0LL);
    }
    CmCSDVersionString.MaximumLength = 256 - LOWORD(DestinationString[0]);
  }
  RtlInitAnsiString((PSTRING)&DestinationString[1], pszDest);
  v50 = RtlAnsiStringToUnicodeString(&CmCSDVersionString, (PCANSI_STRING)&DestinationString[1], 1u);
  if ( v50 < 0 )
  {
    KeBugCheckEx(0x31u, v50, 9uLL, 0LL, 0LL);
  }
  v51 = RtlStringCbPrintfA(SourceString, 0x40uLL, "%u.%u", 6, 3);
  if ( v51 < 0 )
  {
    KeBugCheckEx(0x31u, v51, 0xAuLL, 0LL, 0LL);
  }
  if ( !RtlCreateUnicodeStringFromAsciiz(&CmVersionString, SourceString) )
  {
LABEL_88:
    KeBugCheck(0x31u);
  }
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v52 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800000uLL, 'catS');
    v55 = v52;
    if ( v52 )
    {
      v68[0] = v52;
      v68[1] = 0x800000LL;
      v68[2] = 0x800000LL;
      if ( (int)RtlControlStackTraceDataBase(v54, v53, (__int64)v68) < 0 )
      {
        ExFreePoolWithTag(v55, 'catS');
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
  if ( !PsInitSystem(0, (void *)a1) || (DbgkInitialize(), v56 < 0) )
  {
    KeBugCheck(0x60u);
  }
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x8Fu);
  }
  v57 = MmWriteableSharedUserData;
  *(_WORD *)(MmWriteableSharedUserData + 618) = KeProcessorArchitecture;
  result = 0LL;
  *(_QWORD *)(v57 + 620) = 10LL;
  *(_DWORD *)(v57 + 608) = 22621;
  *(_DWORD *)(v57 + 44) = -2040232348;
  *(_DWORD *)(v57 + 932) = 0;
  return result;
}
