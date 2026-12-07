/*
 * XREFs of ExpQuerySystemInformation
 * Callers:
 *     NtQuerySystemInformation
 *     NtQuerySystemInformationEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BgkQueryBootGraphicsInformation
 *     CmQueryBuildVersionInformation
 *     CmQueryFeatureConfigurationSections
 *     CmQueryRegistryQuotaInformation
 *     CmQuerySingleFeatureConfiguration
 *     EtwQueryPerformanceTraceInformation
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireTimeRefreshLock
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExFreePoolWithTag
 *     ExGetBigPoolInfo
 *     ExGetPoolTagInfo
 *     ExHandleSPCall2
 *     ExIsRestrictedCaller
 *     ExpCovQueryInformation
 *     ExpGetDeviceDataInformation
 *     ExpGetHandleInformation
 *     ExpGetHandleInformationEx
 *     ExpGetLockInformation
 *     ExpGetLookasideInformation
 *     ExpGetObjectInformation
 *     ExpGetProcessInformation
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpGetSystemEmulationProcessorInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpGetSystemProcessorFeaturesInformation
 *     ExpGetSystemProcessorInformation
 *     ExpGetSystemWriteConstraintInformation
 *     ExPoolQueryLimits
 *     ExpQueryBootLoaderMetadata
 *     ExpQueryChannelInformation
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryInterruptSteeringInformation
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryMemoryTopologyInformation
 *     ExpQueryModuleInformation
 *     ExpQueryModuleInformationEx
 *     ExpQueryNumaAvailableMemory
 *     ExpQueryNumaProcessorMap
 *     ExpQueryNumaProximityNode
 *     ExpQueryOriginalImageFeatureInformation
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQuerySingleModuleInformation
 *     ExpQuerySystemPerformanceInformation
 *     ExpReadComPlusPackage
 *     ExQueryBootEntropyInformation
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     HvlQueryActiveProcessors
 *     HvlQueryDetailInfo
 *     HvlQueryEnlightenmentInfo
 *     HvlQueryMinrootInfo
 *     HvlQueryProcessorTopologyCount
 *     HvlQuerySetBootPagesInfo
 *     HvlQueryVsmProtectionInfo
 *     IoQueryLowPriorityIoInformation
 *     IoQuerySystemDeviceName
 *     IoQueryVhdBootInformation
 *     KeBuildLogicalProcessorSystemInformation
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeFlushProcessWriteBuffers
 *     KeGetAffinitizedInterruptsInfo
 *     KeGetProcessorIndexFromNumber
 *     KeGetRecommendedSharedDataAlignment
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeIsCetCapable
 *     KeIsKernelCetAuditModeEnabled
 *     KeIsKernelCetEnabled
 *     KeIsUserCetAllowed
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeQueryActiveGroupCount
 *     KeQueryActiveProcessorCountEx
 *     KeQueryBootTimeValues
 *     KeQueryCpuSetInformation
 *     KeQueryCycleTimeStatsProcessor
 *     KeQueryDpcWatchdogConfiguration
 *     KeQueryGroupAffinity
 *     KeQueryKvaShadowInformation
 *     KeQueryLogicalProcessorRelationship
 *     KeQuerySecureSpeculationInformation
 *     KeQuerySpeculationControlInformation
 *     memmove
 *     memset
 *     MmEnumerateBadPages
 *     MmGetAvailablePages
 *     MmGetHighestPhysicalPage
 *     MmGetLowestPhysicalPage
 *     MmGetPageFileInformation
 *     MmGetPeakCommitment
 *     MmGetProcessPartitionId
 *     MmGetResidentAvailablePages
 *     MmGetSharedCommit
 *     MmGetTotalCommitLimit
 *     MmGetTotalCommittedPages
 *     MmQueryMemoryListInformation
 *     MmQuerySystemWorkingSetInformation
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObQueryRefTraceInformation
 *     ObReferenceObjectByHandle
 *     PfQuerySuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PoEnergyEstimationEnabled
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PpmCapturePerformanceDistribution
 *     ProbeForWrite
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSupportedProcessorArchitectures
 *     PsIsHostSilo
 *     PsLookupProcessByProcessId
 *     PsQueryActivityModerationUserSettings
 *     PsQueryCpuQuotaInformation
 *     PsQueryFullProcessImageName
 *     PsRootSiloInformation
 *     RtlCheckXfgFailureInformation
 *     SeCodeIntegrityQueryInformation
 *     SeQueryHSTIResults
 *     SeQueryTrustedPlatformModuleInformation
 *     SeSecureBootQueryInformation
 *     SeSecurityModelQueryInformation
 *     SeSinglePrivilegeCheck
 *     SmQueryStoreInformation
 *     VfGetVerifierInformation
 *     VfGetVerifierInformationEx
 *     VslGetNestedPageProtectionFlags
 *     VslIsEncryptionKeyAvailable
 *     VslIsSecureKernelRunning
 *     VslIsTrustletRunning
 *     VslQuerySecureKernelProfileInformation
 *     VslTransformDumpKey
 *     WbDispatchOperation
 *     WheaQuerySystemInformation
 *     ZwFilterBootOption
 */

NTSTATUS __fastcall ExpQuerySystemInformation(
        int a1,
        void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int Length,
        unsigned int *a6)
{
  unsigned int v8; // r13d
  PVOID v9; // rdi
  __int64 v10; // rcx
  ULONG v11; // r8d
  LOGICAL_PROCESSOR_RELATIONSHIP v12; // r14d
  __int64 v13; // r9
  int v14; // r15d
  __int64 v15; // r8
  void *v16; // r10
  __int64 v17; // rdx
  int SystemBasicInformation; // eax
  ULONG ActiveProcessorCount; // eax
  NTSTATUS result; // eax
  __int64 v21; // rcx
  ULONG v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r14d
  _DWORD *v25; // r15
  ULONG v26; // ecx
  __int64 v27; // rcx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v28; // r15
  ULONG v29; // eax
  _PROCESSOR_NUMBER *p_ProcNumber; // rax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // cx
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // cx
  PVOID v36; // rsi
  _OWORD *v37; // rsi
  _OWORD *v38; // rax
  __int64 v39; // r14
  __int64 v40; // rcx
  _OWORD *v41; // rax
  __int64 v42; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rsi
  int v47; // r14d
  unsigned __int64 v48; // rdi
  char v49; // si
  unsigned int v50; // esi
  _DWORD *v51; // rdx
  __int64 v52; // r14
  __int64 v53; // rdx
  unsigned __int16 ProcessPartitionId; // ax
  unsigned __int16 v55; // cx
  unsigned __int16 v56; // cx
  unsigned __int16 v57; // cx
  int v58; // edx
  int v59; // r8d
  unsigned int v60; // ecx
  __int64 v61; // rax
  unsigned __int16 v62; // ax
  __int64 v63; // rdx
  unsigned __int16 v64; // cx
  __int64 v65; // rcx
  _QWORD *v66; // rax
  unsigned __int8 v67; // r14
  _DWORD *v68; // rdi
  int v69; // eax
  struct _KTHREAD *v70; // rax
  __int64 v71; // rcx
  void *v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // rax
  bool IsUserCetAllowed; // al
  int v76; // ecx
  bool IsKernelCetEnabled; // al
  int v78; // r8d
  bool IsKernelCetAuditModeEnabled; // al
  int v80; // edx
  unsigned int v81; // r9d
  int v82; // r10d
  int v83; // edx
  __int64 v84; // rdx
  int v85; // eax
  unsigned __int64 v86; // r14
  _DWORD *Pool2; // rdi
  char *v88; // rdx
  struct _KTHREAD *v89; // r14
  NTSTATUS v90; // edi
  unsigned int v91; // ecx
  unsigned int v92; // ecx
  unsigned int v93; // eax
  unsigned int v94; // r14d
  unsigned int v95; // esi
  __int64 ProcessorIndexFromNumber; // rcx
  _QWORD *v97; // rax
  ULONG v98; // eax
  int v99; // ecx
  int v100; // ecx
  int v101; // edx
  PVOID v102; // rdi
  __int64 v103; // rax
  int v104; // esi
  PVOID v105; // r14
  unsigned int v106; // eax
  bool v107; // cf
  __int64 v108; // rcx
  _EJOB *CurrentServerSilo; // rax
  __int16 NestedPageProtectionFlags; // di
  char v111; // cl
  char v112; // dl
  unsigned __int16 *v113; // rax
  unsigned __int16 *v114; // rsi
  unsigned __int16 *v115; // rax
  __int64 v116; // r14
  struct _MDL *v117; // rax
  unsigned __int8 v118; // r14
  int v119; // eax
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-800h]
  int VerifierInformation; // [rsp+40h] [rbp-7E8h]
  ULONG v122; // [rsp+44h] [rbp-7E4h] BYREF
  unsigned __int8 PreviousMode; // [rsp+48h] [rbp-7E0h]
  unsigned __int16 v124; // [rsp+4Ch] [rbp-7DCh]
  int v125; // [rsp+50h] [rbp-7D8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+54h] [rbp-7D4h] BYREF
  int v127; // [rsp+58h] [rbp-7D0h]
  unsigned int Size; // [rsp+5Ch] [rbp-7CCh]
  unsigned int Size_4; // [rsp+60h] [rbp-7C8h]
  PVOID P; // [rsp+68h] [rbp-7C0h]
  unsigned __int16 v131; // [rsp+70h] [rbp-7B8h]
  char v132[4]; // [rsp+74h] [rbp-7B4h] BYREF
  unsigned int v133; // [rsp+78h] [rbp-7B0h]
  unsigned int NumberOfBytes[15]; // [rsp+7Ch] [rbp-7ACh] BYREF
  char Data[87]; // [rsp+B9h] [rbp-76Fh] BYREF
  _QWORD *v136; // [rsp+110h] [rbp-718h]
  _PROCESSOR_NUMBER *v137; // [rsp+118h] [rbp-710h]
  PVOID Object; // [rsp+120h] [rbp-708h] BYREF
  unsigned int v139; // [rsp+128h] [rbp-700h] BYREF
  int v140; // [rsp+12Ch] [rbp-6FCh] BYREF
  unsigned int v141; // [rsp+130h] [rbp-6F8h] BYREF
  int v142; // [rsp+134h] [rbp-6F4h] BYREF
  int v143; // [rsp+138h] [rbp-6F0h] BYREF
  int v144; // [rsp+13Ch] [rbp-6ECh]
  int v145; // [rsp+140h] [rbp-6E8h]
  PVOID v146; // [rsp+148h] [rbp-6E0h] BYREF
  PVOID v147; // [rsp+150h] [rbp-6D8h] BYREF
  __int64 v148; // [rsp+158h] [rbp-6D0h]
  HANDLE ProcessId[2]; // [rsp+160h] [rbp-6C8h]
  char *v150; // [rsp+170h] [rbp-6B8h]
  unsigned __int64 v151; // [rsp+178h] [rbp-6B0h] BYREF
  __int64 v152; // [rsp+180h] [rbp-6A8h] BYREF
  PVOID v153; // [rsp+188h] [rbp-6A0h] BYREF
  __int64 v154; // [rsp+190h] [rbp-698h]
  PVOID v155; // [rsp+198h] [rbp-690h] BYREF
  __int128 v156; // [rsp+1A0h] [rbp-688h] BYREF
  unsigned int v157; // [rsp+1B4h] [rbp-674h]
  __int64 v158; // [rsp+1E8h] [rbp-640h]
  int v159; // [rsp+5E8h] [rbp-240h]
  __int128 v160; // [rsp+5F0h] [rbp-238h] BYREF
  PVOID BaseAddress[2]; // [rsp+600h] [rbp-228h]
  __int128 v162; // [rsp+610h] [rbp-218h]
  volatile void *v163; // [rsp+620h] [rbp-208h]
  _OWORD Src[27]; // [rsp+630h] [rbp-1F8h] BYREF

  Size = a3;
  P = a2;
  v8 = Length;
  *(_QWORD *)&NumberOfBytes[1] = a6;
  v9 = 0LL;
  NumberOfBytes[0] = 0;
  v151 = 0LL;
  v141 = 0;
  v142 = 0;
  v127 = 0;
  v140 = 0;
  v124 = 0;
  v131 = 0;
  v156 = 0LL;
  Object = 0LL;
  ProcNumber = 0;
  *(_OWORD *)BaseAddress = 0LL;
  v162 = 0LL;
  v147 = 0LL;
  v146 = 0LL;
  v145 = 0;
  v152 = 0LL;
  v160 = 0LL;
  memset(Src, 0, sizeof(Src));
  VerifierInformation = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( a1 < 88 && a1 >= 73 || a1 < 5 || a1 >= 174 && a1 < 188 )
    {
LABEL_4:
      v11 = 4;
LABEL_5:
      v125 = 1;
    }
    else
    {
      switch ( a1 )
      {
        case 12:
          v11 = 8;
          goto LABEL_5;
        case 35:
        case 145:
        case 147:
        case 149:
        case 158:
        case 163:
        case 169:
        case 202:
        case 227:
          v125 = 1;
          v11 = 1;
          break;
        default:
          goto LABEL_4;
      }
    }
    ProbeForWrite((volatile void *)a4, Length, v11);
    if ( a6 )
    {
      v10 = (__int64)a6;
      if ( (unsigned __int64)a6 >= 0x7FFFFFFF0000LL )
      {
        v10 = 0x7FFFFFFF0000LL;
      }
      *(_DWORD *)v10 = *(_DWORD *)v10;
    }
  }
  else
  {
    v125 = 1;
  }
  v122 = 0;
  v12 = RelationAll;
  v144 = 0xFFFF;
  v13 = 0LL;
  v133 = 0;
  LOWORD(v14) = 0;
  LODWORD(v137) = 0;
  v131 = 0;
  v124 = 0;
  v148 = 0LL;
  v158 = 0LL;
  v154 = 0LL;
  Size_4 = 9;
  v145 = 9;
  if ( a1 < 83 && a1 >= 74 || a1 >= 182 && a1 < 230 || a1 < 2 )
  {
LABEL_12:
    v15 = v124;
LABEL_13:
    v16 = 0LL;
LABEL_14:
    v17 = Size_4;
LABEL_15:
    if ( a1 == 79 )
    {
      SystemBasicInformation = PfQuerySuperfetchInformation(v10, (__int128 *)a4, Length, PreviousMode, &v122);
    }
    else if ( a1 == 185 )
    {
      SystemBasicInformation = WbDispatchOperation((char *)a4, Length);
    }
    else
    {
      switch ( a1 )
      {
        case 0:
        case 114:
          if ( Length == 64 )
          {
            SystemBasicInformation = ExpGetSystemBasicInformation(a4);
            v122 = 64;
            break;
          }
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 1:
          if ( Length >= 0xC )
          {
            SystemBasicInformation = ExpGetSystemProcessorInformation(a4);
            v122 = 12;
            break;
          }
          if ( a6 )
          {
            *a6 = 12;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 2:
          if ( Length >= 0x138 )
          {
            if ( Length > 0x158 )
            {
              v8 = 344;
            }
            ExpQuerySystemPerformanceInformation(v13, (void *)a4, v8);
            goto LABEL_42;
          }
          if ( a6 )
          {
            *a6 = 344;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 3:
          if ( Length <= 0x30 )
          {
            KeQueryBootTimeValues((_QWORD *)Src + 1, (LARGE_INTEGER *)Src, &Src[2]);
            v21 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
            *(_QWORD *)&Src[1] = *(_QWORD *)(v21 + 440);
            DWORD2(Src[1]) = *(_DWORD *)(v21 + 432);
            *((_QWORD *)&Src[2] + 1) = SharedUserData.InterruptTimeBias;
            memmove((void *)a4, Src, Length);
            goto LABEL_42;
          }
          if ( a6 )
          {
            *a6 = 48;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 4:
        case 10:
        case 25:
        case 29:
        case 96:
          return STATUS_NOT_IMPLEMENTED;
        case 5:
        case 57:
        case 148:
          SystemBasicInformation = ExpGetProcessInformation(a4, Length, &v122, 0LL, a1);
          break;
        case 6:
          return STATUS_NOT_SUPPORTED;
        case 7:
          if ( Length == 24 )
          {
            *(_DWORD *)a4 = dword_140D53888;
            *(_DWORD *)(a4 + 4) = dword_140D5388C;
            *(_DWORD *)(a4 + 8) = dword_140D53890;
            *(_DWORD *)(a4 + 12) = dword_140D53894;
            *(_DWORD *)(a4 + 16) = dword_140D5389C;
            *(_DWORD *)(a4 + 20) = dword_140D538A0;
            goto LABEL_192;
          }
          if ( a6 )
          {
            *a6 = 24;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 8:
        case 141:
          v23 = 48;
          if ( a1 != 8 )
          {
            v23 = 72;
          }
          Size = v23;
          if ( !Length || Length % v23 )
          {
            if ( a6 )
            {
              *a6 = v13 * v23;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Size_4 = 0;
          v24 = 0;
          v127 = 0;
          while ( 1 )
          {
            v136 = (_QWORD *)a4;
            if ( v24 >= (unsigned int)v13 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = v24;
            ProcNumber.Reserved = 0;
            v25 = (_DWORD *)KiProcessorBlock[KeGetProcessorIndexFromNumber(&ProcNumber)];
            v26 = Size_4;
            if ( Length < Size_4 + Size )
            {
              goto LABEL_65;
            }
            Size_4 += Size;
            PoGetIdleTimes(&ProcNumber, 0LL, (__int64)Src);
            v27 = KeMaximumIncrement;
            *(_QWORD *)(a4 + 16) = KeMaximumIncrement * (unsigned __int64)(unsigned int)v25[8274];
            *(_QWORD *)(a4 + 8) = v27 * DWORD1(Src[0]);
            *(_QWORD *)(a4 + 24) = v27 * (unsigned int)v25[8275];
            *(_QWORD *)(a4 + 32) = v27 * (unsigned int)v25[8276];
            *(_QWORD *)a4 = v27 * LODWORD(Src[0]);
            *(_DWORD *)(a4 + 40) = v25[8272];
            if ( a1 == 141 )
            {
              *(_QWORD *)(a4 + 48) = v27 * (unsigned int)v25[8283];
              *(_DWORD *)(a4 + 44) = 0;
              *(_QWORD *)(a4 + 56) = 0LL;
              *(_QWORD *)(a4 + 64) = 0LL;
            }
            a4 += Size;
            v127 = ++v24;
            LOWORD(v14) = (_WORD)v137;
            LODWORD(v13) = v133;
          }
          v26 = Size_4;
          goto LABEL_65;
        case 9:
          if ( Length == 4 )
          {
            *(_DWORD *)a4 = NtGlobalFlag;
            goto LABEL_164;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 11:
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceExclusiveLite(&PsLoadedModuleResource, 1u);
          v45 = ExpQueryModuleInformation(v44, (_DWORD *)a4, Length, &v122);
          goto LABEL_113;
        case 12:
          if ( Length < 0x38 )
          {
            if ( a6 )
            {
              *a6 = 56;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          SystemBasicInformation = ExpGetLockInformation(a4, Length, &v122);
          break;
        case 13:
          if ( Length >= 0x128 )
          {
            goto LABEL_372;
          }
          if ( a6 )
          {
            *a6 = 296;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 14:
        case 15:
        case 19:
LABEL_372:
          VerifierInformation = -1073741822;
          goto LABEL_30;
        case 16:
          if ( Length < 0x20 )
          {
            if ( a6 )
            {
              *a6 = 32;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (a4 & 7) != 0 )
          {
            return STATUS_DATATYPE_MISALIGNMENT;
          }
          if ( !(unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            SystemBasicInformation = ExpGetHandleInformation(a4, Length, &v122);
            break;
          }
          return STATUS_ACCESS_DENIED;
        case 17:
          if ( Length < 0x40 )
          {
            if ( a6 )
            {
              *a6 = 64;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          SystemBasicInformation = ExpGetObjectInformation(a4, Length, &v122);
          break;
        case 18:
        case 144:
          if ( a1 == 18 )
          {
            v73 = 32;
          }
          else
          {
            v73 = 40;
          }
          if ( Length >= v73 )
          {
            SystemBasicInformation = MmGetPageFileInformation((__int64)&v122, a4, Length, a1 == 144, &v122);
            break;
          }
          if ( a6 )
          {
            *a6 = v73;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 21:
        case 81:
        case 119:
        case 120:
          if ( Length >= 0x40 )
          {
            v47 = 2;
            if ( a1 == 119 )
            {
              v47 = 3;
            }
            else if ( a1 == 120 )
            {
              v47 = 4;
            }
            MmQuerySystemWorkingSetInformation(v47, Src);
            *(_OWORD *)a4 = Src[0];
            *(_DWORD *)(a4 + 16) = Src[1];
            v127 = 64;
            *(_QWORD *)(a4 + 24) = *((_QWORD *)&Src[1] + 1);
            *(_OWORD *)(a4 + 32) = Src[2];
            *(_OWORD *)(a4 + 48) = Src[3];
            v122 = 64;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 22:
          if ( Length >= 0x30 )
          {
            SystemBasicInformation = ExGetPoolTagInfo((_DWORD *)a4, Length, (int *)&v122);
            break;
          }
          if ( a6 )
          {
            *a6 = 48;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 23:
          v122 = 24 * v13;
          if ( Length >= 24 * (int)v13 )
          {
            v50 = 0;
            v127 = 0;
            while ( 1 )
            {
              v136 = (_QWORD *)a4;
              if ( v50 >= (unsigned int)v13 )
              {
                break;
              }
              ProcNumber.Group = v14;
              ProcNumber.Number = v50;
              ProcNumber.Reserved = 0;
              v51 = (_DWORD *)KiProcessorBlock[KeGetProcessorIndexFromNumber(&ProcNumber)];
              *(_DWORD *)a4 = v51[2895];
              *(_DWORD *)(a4 + 4) = v51[3287];
              *(_DWORD *)(a4 + 8) = v51[3307];
              *(_DWORD *)(a4 + 12) = KeTimeIncrement;
              *(_DWORD *)(a4 + 16) = 0;
              *(_DWORD *)(a4 + 20) = 0;
              a4 += 24LL;
              v127 = ++v50;
              LODWORD(v13) = v133;
            }
            goto LABEL_122;
          }
          if ( a6 )
          {
            *a6 = 24 * v13;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 24:
          if ( Length == 20 )
          {
            *(_DWORD *)(a4 + 4) = KiMaximumDpcQueueDepth;
            *(_DWORD *)(a4 + 8) = KiMinimumDpcRate;
            *(_DWORD *)(a4 + 12) = KiAdjustDpcThreshold;
            *(_DWORD *)(a4 + 16) = KiIdealDpcRate;
            goto LABEL_428;
          }
          if ( a6 )
          {
            *a6 = 20;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 28:
          if ( Length != 24 && Length != 12 )
          {
            if ( a6 )
            {
              *a6 = 12;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          ExAcquireTimeRefreshLock(1u);
          v48 = KeTimeAdjustmentFrequency;
          v49 = KeTimeSynchronization;
          ExReleaseResourceLite(&ExpTimeRefreshLock);
          KeLeaveCriticalRegion();
          if ( Length == 24 )
          {
            *(_QWORD *)a4 = v48;
            *(_QWORD *)(a4 + 8) = SharedUserData.QpcFrequency;
            *(_BYTE *)(a4 + 16) = v49;
          }
          else
          {
            *(_DWORD *)a4 = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v48;
            *(_DWORD *)(a4 + 4) = KeMaximumIncrement;
            *(_BYTE *)(a4 + 8) = v49;
          }
LABEL_42:
          v122 = v8;
          goto LABEL_30;
        case 31:
          SystemBasicInformation = EtwQueryPerformanceTraceInformation(a4, Length, PreviousMode, &v122);
          break;
        case 33:
          if ( Length >= 0x10 )
          {
            v122 = 16;
            v58 = 0;
            v59 = 0;
            v60 = 0;
            v127 = 0;
            while ( v60 < (unsigned int)v13 )
            {
              v61 = KiProcessorBlock[v60];
              v58 += *(_DWORD *)(v61 + 34488);
              v59 += *(_DWORD *)(v61 + 33136);
              ++v60;
            }
            v127 = v60;
            *(_DWORD *)a4 = v58;
            *(_DWORD *)(a4 + 4) = v59;
            *(_DWORD *)(a4 + 8) = 0;
            *(_DWORD *)(a4 + 12) = 0;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 16;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 35:
          if ( Length >= 2 )
          {
            *(_BYTE *)a4 = (_BYTE)KdDebuggerEnabled;
            *(_BYTE *)(a4 + 1) = (_BYTE)KdDebuggerNotPresent;
            v122 = 2;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 2;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 36:
          if ( Length >= 0x30 )
          {
            v91 = 0;
            v127 = 0;
            while ( v91 < (unsigned int)v13 )
            {
              LODWORD(v9) = *(_DWORD *)(KiProcessorBlock[v91++] + 11580) + (_DWORD)v9;
            }
            v127 = v91;
            *(_DWORD *)a4 = (_DWORD)v9;
            *(_DWORD *)(a4 + 4) = KeThreadSwitchCounters;
            *(_DWORD *)(a4 + 8) = dword_140C42328;
            *(_DWORD *)(a4 + 12) = dword_140C42324;
            *(_DWORD *)(a4 + 16) = dword_140C4232C;
            *(_DWORD *)(a4 + 20) = dword_140C42330;
            *(_DWORD *)(a4 + 24) = dword_140C42338;
            *(_DWORD *)(a4 + 28) = dword_140C42334;
            *(_DWORD *)(a4 + 32) = dword_140C4233C;
            *(_DWORD *)(a4 + 36) = dword_140C42340;
            *(_DWORD *)(a4 + 40) = dword_140C42344;
            *(_DWORD *)(a4 + 44) = dword_140C42348;
            v122 = 48;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 48;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 37:
          if ( Length >= 0x10 )
          {
            SystemBasicInformation = CmQueryRegistryQuotaInformation(a4);
            v122 = 16;
            break;
          }
          if ( a6 )
          {
            *a6 = 16;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 42:
          v122 = 48 * v13;
          if ( Length < 48 * (int)v13 )
          {
            goto LABEL_258;
          }
          while ( 1 )
          {
            v127 = (int)v9;
            v136 = (_QWORD *)a4;
            if ( (unsigned int)v9 >= (unsigned int)v13 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = (unsigned __int8)v9;
            ProcNumber.Reserved = 0;
            PoGetIdleTimes(&ProcNumber, (__int64)Src, 0LL);
            *(_OWORD *)a4 = Src[0];
            *(_OWORD *)(a4 + 16) = Src[1];
            *(_OWORD *)(a4 + 32) = Src[2];
            a4 += 48LL;
            LODWORD(v9) = (_DWORD)v9 + 1;
            LODWORD(v13) = v133;
          }
          goto LABEL_30;
        case 43:
          if ( Length >= 0x18 )
          {
            v122 = Length;
            SystemBasicInformation = ExpQueryLegacyDriverInformation(a4, &v122);
            break;
          }
          if ( a6 )
          {
            *a6 = 24;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 44:
          if ( Length < 0xAC )
          {
            if ( a6 )
            {
              *a6 = 172;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v46 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
          ExAcquireTimeRefreshLock(1u);
          Src[0] = *(_OWORD *)v46;
          Src[1] = *(_OWORD *)(v46 + 16);
          Src[2] = *(_OWORD *)(v46 + 32);
          Src[3] = *(_OWORD *)(v46 + 48);
          Src[4] = *(_OWORD *)(v46 + 64);
          Src[5] = *(_OWORD *)(v46 + 80);
          Src[6] = *(_OWORD *)(v46 + 96);
          Src[7] = *(_OWORD *)(v46 + 112);
          Src[8] = *(_OWORD *)(v46 + 128);
          Src[9] = *(_OWORD *)(v46 + 144);
          *(_QWORD *)&Src[10] = *(_QWORD *)(v46 + 160);
          DWORD2(Src[10]) = *(_DWORD *)(v46 + 168);
          ExReleaseResourceLite(&ExpTimeRefreshLock);
          KeLeaveCriticalRegion();
          *(_OWORD *)a4 = Src[0];
          *(_OWORD *)(a4 + 16) = Src[1];
          *(_OWORD *)(a4 + 32) = Src[2];
          *(_OWORD *)(a4 + 48) = Src[3];
          *(_OWORD *)(a4 + 64) = Src[4];
          *(_OWORD *)(a4 + 80) = Src[5];
          *(_OWORD *)(a4 + 96) = Src[6];
          *(_OWORD *)(a4 + 112) = Src[7];
          *(_OWORD *)(a4 + 128) = Src[8];
          *(_OWORD *)(a4 + 144) = Src[9];
          *(_QWORD *)(a4 + 160) = *(_QWORD *)&Src[10];
          *(_DWORD *)(a4 + 168) = DWORD2(Src[10]);
          v122 = 172;
LABEL_122:
          VerifierInformation = 0;
          goto LABEL_30;
        case 45:
          SystemBasicInformation = ExpGetLookasideInformation(a4, Length, &v122);
          break;
        case 50:
          if ( Length == 8 )
          {
            *(_QWORD *)a4 = 0xFFFF800000000000uLL;
            goto LABEL_119;
          }
          if ( a6 )
          {
            *a6 = 8;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 51:
          if ( Length >= 0x90 )
          {
            SystemBasicInformation = VfGetVerifierInformation((void *)a4, Length, &v122, 0);
            break;
          }
          if ( a6 )
          {
            *a6 = 144;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 53:
          if ( Length >= 0x10 )
          {
            v140 = *(_DWORD *)a4;
            v163 = *(volatile void **)(a4 + 8);
            v157 = *(_DWORD *)(a4 + 4);
            ProbeForWrite(v163, v157, 4u);
            SystemBasicInformation = ExpGetProcessInformation((__int64)v163, v157, &v122, &v140, 5);
            break;
          }
          if ( a6 )
          {
            *a6 = 16;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 55:
          SystemBasicInformation = ExpQueryNumaProcessorMap((_DWORD *)a4, Length, &v122);
          break;
        case 56:
          SystemBasicInformation = PfSnQueryPrefetcherInformation(v10, (__int128 *)a4, Length, PreviousMode, &v122);
          break;
        case 58:
          if ( Length >= 4 )
          {
            *(_DWORD *)a4 = KeGetRecommendedSharedDataAlignment();
            goto LABEL_164;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 59:
          if ( Length != 4 )
          {
            if ( a6 )
            {
              *a6 = 4;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SharedUserData.ComPlusPackage != -1
            || (result = ExpReadComPlusPackage(), VerifierInformation = result, result >= 0) )
          {
            *(_DWORD *)a4 = SharedUserData.ComPlusPackage;
            goto LABEL_164;
          }
          return result;
        case 60:
          SystemBasicInformation = ExpQueryNumaAvailableMemory(a4, Length, (__int64)&v122);
          break;
        case 61:
          v122 = 80 * v13;
          if ( Length < 80 * (int)v13 )
          {
            goto LABEL_258;
          }
          v136 = (_QWORD *)a4;
          while ( 1 )
          {
            v127 = (int)v9;
            if ( (unsigned int)v9 >= (unsigned int)v13 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = (unsigned __int8)v9;
            ProcNumber.Reserved = 0;
            v52 = KiProcessorBlock[KeGetProcessorIndexFromNumber(&ProcNumber)];
            PoGetPerfStateAndParkingInfo(&ProcNumber, (__int64)Src, 0LL, &v151);
            memset((void *)a4, 0, 0x50uLL);
            v53 = KeMaximumIncrement;
            *(_QWORD *)(a4 + 40) = KeMaximumIncrement
                                 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v52 + 33092) + *(_DWORD *)(v52 + 33096));
            *(_QWORD *)(a4 + 48) = v53 * *(unsigned int *)(*(_QWORD *)(v52 + 24) + 652LL);
            if ( BYTE12(Src[1]) )
            {
              *(_BYTE *)a4 = BYTE8(Src[0]);
              *(_BYTE *)(a4 + 7) = BYTE12(Src[0]);
              *(_BYTE *)(a4 + 8) = Src[1];
              *(_DWORD *)(a4 + 12) = 1;
            }
            *(_QWORD *)(a4 + 72) = v151;
            a4 += 80LL;
            v136 = (_QWORD *)a4;
            LODWORD(v9) = (_DWORD)v9 + 1;
            LODWORD(v13) = v133;
          }
          goto LABEL_30;
        case 62:
          if ( Length == 64 )
          {
            SystemBasicInformation = ExpGetSystemEmulationBasicInformation(a4);
            v122 = 64;
            break;
          }
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 63:
          if ( Length >= 0xC )
          {
            SystemBasicInformation = ExpGetSystemEmulationProcessorInformation(a4);
            v122 = 12;
            break;
          }
          if ( a6 )
          {
            *a6 = 12;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 64:
          if ( Length < 0x38 )
          {
            if ( a6 )
            {
              *a6 = 56;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (a4 & 7) != 0 )
          {
            return STATUS_DATATYPE_MISALIGNMENT;
          }
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          SystemBasicInformation = ExpGetHandleInformationEx(a4, Length, &v122);
          break;
        case 65:
          if ( Length >= 4 )
          {
            v92 = 0;
            v127 = 0;
            while ( v92 < (unsigned int)v13 )
            {
              LODWORD(v9) = *(_DWORD *)(KiProcessorBlock[v92++] + 33532) + (_DWORD)v9;
            }
            v127 = v92;
            *(_DWORD *)a4 = (_DWORD)v9;
            goto LABEL_164;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 66:
          if ( Length < 0x20 )
          {
            if ( a6 )
            {
              *a6 = 32;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          SystemBasicInformation = ExGetBigPoolInfo((_DWORD *)a4, Length, &v122);
          break;
        case 69:
        case 236:
        case 237:
          goto LABEL_202;
        case 70:
          if ( Length == 4 )
          {
            *(_DWORD *)a4 = ObpObjectSecurityMode;
            goto LABEL_164;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 72:
          if ( Length != 8 )
          {
            goto LABEL_479;
          }
          v84 = (unsigned int)(v17 - 7);
          if ( (_DWORD)v84 )
          {
            if ( (_DWORD)v84 != 1 )
            {
              return STATUS_NOT_SUPPORTED;
            }
            *(_DWORD *)a4 = 8;
            v85 = ((unsigned __int8 (__fastcall *)(__int64, __int64, __int64, __int64))off_140C01CE0[0])(
                    v10,
                    v84,
                    v15,
                    v13);
          }
          else
          {
            *(_DWORD *)a4 = 7;
            v85 = off_140C01CE8[0] != xKdEnumerateDebuggingDevices;
          }
          *(_DWORD *)(a4 + 4) = v85;
          goto LABEL_119;
        case 73:
          VerifierInformation = KeBuildLogicalProcessorSystemInformation(v14, a4, Length, &v122);
          goto LABEL_30;
        case 76:
          SystemBasicInformation = ExpGetSystemFirmwareTableInformation((char *)a4, PreviousMode, Length, &v122);
          break;
        case 77:
          if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
          {
            v125 = 0;
          }
          v70 = KeGetCurrentThread();
          --v70->KernelApcDisable;
          ExAcquireResourceExclusiveLite(&PsLoadedModuleResource, 1u);
          v45 = ExpQueryModuleInformationEx(v71, (_WORD *)a4, Length, v125, &v122);
LABEL_113:
          VerifierInformation = v45;
          ExReleaseResourceLite(&PsLoadedModuleResource);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          goto LABEL_30;
        case 80:
          SystemBasicInformation = MmQueryMemoryListInformation(
                                     (void **)0xFFFFFFFFFFFFFFFFLL,
                                     (_OWORD *)a4,
                                     Length,
                                     v13,
                                     &v122);
          break;
        case 83:
          v93 = 8 * v13;
          v122 = 8 * v13;
          if ( Length < 8 )
          {
            goto LABEL_500;
          }
          if ( Length >= v93 )
          {
            v94 = v133;
          }
          else
          {
            v94 = Length >> 3;
          }
          v95 = Length < v93 ? 0xC0000004 : 0;
          v136 = (_QWORD *)a4;
          KeFlushProcessWriteBuffers(1);
          while ( 1 )
          {
            v127 = (int)v9;
            if ( (unsigned int)v9 >= v94 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = (unsigned __int8)v9;
            ProcNumber.Reserved = 0;
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
            v97 = v136;
            *v136 = *(_QWORD *)(*(_QWORD *)(KiProcessorBlock[ProcessorIndexFromNumber] + 24) + 72LL);
            v136 = v97 + 1;
            LODWORD(v9) = v127 + 1;
            LOWORD(v14) = v131;
          }
          goto LABEL_491;
        case 86:
          SystemBasicInformation = ObQueryRefTraceInformation((char *)a4, Length, &v122);
          break;
        case 87:
          v122 = 8;
          if ( Length != 8 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          *(_DWORD *)a4 = MmSpecialPoolTag;
          LOBYTE(v9) = MmSpecialPoolCatchOverruns != 0;
          *(_DWORD *)(a4 + 4) = (_DWORD)v9;
          goto LABEL_30;
        case 88:
          *(_OWORD *)ProcessId = 0LL;
          v150 = 0LL;
          v122 = 24;
          if ( Length != 24 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          *(_OWORD *)ProcessId = *(_OWORD *)a4;
          v150 = *(char **)(a4 + 16);
          if ( LOWORD(ProcessId[1]) || (BYTE2(ProcessId[1]) & 1) != 0 )
          {
            goto LABEL_479;
          }
          if ( PreviousMode && WORD1(ProcessId[1]) )
          {
            if ( ((unsigned __int8)v150 & 1) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v88 = &v150[WORD1(ProcessId[1])];
            if ( (unsigned __int64)v88 > 0x7FFFFFFF0000LL || v88 < v150 )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
          }
          v89 = KeGetCurrentThread();
          v139 = WORD1(ProcessId[1]);
          --v89->KernelApcDisable;
          v90 = PsLookupProcessByProcessId(ProcessId[0], (PEPROCESS *)&Object);
          if ( v90 < 0 )
          {
            KeLeaveCriticalRegionThread((__int64)v89);
            return v90;
          }
          VerifierInformation = PsQueryFullProcessImageName((__int64)Object, (_OWORD *)(a4 + 8), v150, &v139);
          ObfDereferenceObjectWithTag(Object, 'tlfD');
          KeLeaveCriticalRegionThread((__int64)v89);
          if ( VerifierInformation == -1073741820 )
          {
            *(_WORD *)(a4 + 10) = v139;
          }
          goto LABEL_30;
        case 90:
          v122 = 32;
          if ( Length < 0x14 )
          {
            if ( a6 )
            {
              *a6 = 32;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_OWORD *)a4 = *(_OWORD *)&ExpBootEnvironmentInformation;
          *(_DWORD *)(a4 + 16) = dword_140C31B70;
          if ( Length < v122 )
          {
LABEL_428:
            v122 = 20;
          }
          else
          {
            *(_QWORD *)(a4 + 24) = qword_140C31B78;
          }
          goto LABEL_30;
        case 91:
          SystemBasicInformation = HvlQueryEnlightenmentInfo((_OWORD *)a4, Length, v15, &v122);
          break;
        case 92:
          if ( Length != 40 )
          {
            if ( a6 )
            {
              *a6 = 40;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          VerifierInformation = VfGetVerifierInformationEx(a4);
          if ( VerifierInformation >= 0 )
          {
            LODWORD(v9) = 40;
          }
          v122 = (unsigned int)v9;
          goto LABEL_30;
        case 95:
          if ( !PreviousMode || !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( Length >= 0x40 )
          {
            SystemBasicInformation = ExpCovQueryInformation(a4, Length, &v122);
            break;
          }
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 98:
          SystemBasicInformation = IoQuerySystemDeviceName(98, a4, Length, &v122);
          break;
        case 99:
          SystemBasicInformation = IoQuerySystemDeviceName(99, a4, Length, &v122);
          break;
        case 100:
          WORD4(v156) = v14;
          *(_QWORD *)&v156 = KeQueryGroupAffinity(v14);
          v86 = (0x101010101010101LL
               * (((((_QWORD)v156 - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                 + ((((unsigned __int64)v156 - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                 + (((((_QWORD)v156 - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                   + ((((unsigned __int64)v156 - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
          VerifierInformation = PpmCapturePerformanceDistribution(
                                  0LL,
                                  0,
                                  (unsigned int)((0x101010101010101LL
                                                * (((((_QWORD)v156
                                                    - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                  + ((((unsigned __int64)v156
                                                     - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                                  + (((((_QWORD)v156
                                                      - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                    + ((((unsigned __int64)v156
                                                       - (((unsigned __int64)v156 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24,
                                  (__int64)&v156,
                                  (int *)NumberOfBytes);
          SystemBasicInformation = -1073741820;
          if ( VerifierInformation != -1073741820 )
          {
            goto LABEL_30;
          }
          if ( NumberOfBytes[0] > Length )
          {
            v122 = NumberOfBytes[0];
            break;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes[0], 'tMPP');
          P = Pool2;
          if ( Pool2 )
          {
            VerifierInformation = PpmCapturePerformanceDistribution(
                                    Pool2,
                                    NumberOfBytes[0],
                                    v86,
                                    (__int64)&v156,
                                    (int *)&v122);
            if ( VerifierInformation >= 0 )
            {
              memmove((void *)a4, Pool2, v122);
            }
            ExFreePoolWithTag(Pool2, 'tMPP');
          }
          else
          {
            VerifierInformation = -1073741670;
          }
          goto LABEL_30;
        case 101:
          SystemBasicInformation = ExpQueryNumaProximityNode((unsigned int *)a4, Length, &v122);
          break;
        case 102:
          if ( Length >= 0x1B0 )
          {
            v37 = (_OWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
            ExAcquireTimeRefreshLock(1u);
            v38 = Src;
            v39 = 3LL;
            v40 = 3LL;
            do
            {
              *v38 = *v37;
              v38[1] = v37[1];
              v38[2] = v37[2];
              v38[3] = v37[3];
              v38[4] = v37[4];
              v38[5] = v37[5];
              v38[6] = v37[6];
              v38 += 8;
              *(v38 - 1) = v37[7];
              v37 += 8;
              --v40;
            }
            while ( v40 );
            *v38 = *v37;
            v38[1] = v37[1];
            v38[2] = v37[2];
            ExReleaseResourceLite(&ExpTimeRefreshLock);
            KeLeaveCriticalRegion();
            v41 = Src;
            do
            {
              *(_OWORD *)a4 = *v41;
              *(_OWORD *)(a4 + 16) = v41[1];
              *(_OWORD *)(a4 + 32) = v41[2];
              *(_OWORD *)(a4 + 48) = v41[3];
              *(_OWORD *)(a4 + 64) = v41[4];
              *(_OWORD *)(a4 + 80) = v41[5];
              *(_OWORD *)(a4 + 96) = v41[6];
              a4 += 128LL;
              *(_OWORD *)(a4 - 16) = v41[7];
              v41 += 8;
              --v39;
            }
            while ( v39 );
            *(_OWORD *)a4 = *v41;
            *(_OWORD *)(a4 + 16) = v41[1];
            *(_OWORD *)(a4 + 32) = v41[2];
            v122 = 432;
            VerifierInformation = 0;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 432;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 103:
          SystemBasicInformation = SeCodeIntegrityQueryInformation(a4, Length, (__int64)&v122);
          break;
        case 105:
          VerifierInformation = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))off_140C020E8[0])(
                                  23LL,
                                  0LL,
                                  0LL,
                                  NumberOfBytes);
          if ( VerifierInformation != -1073741820 )
          {
            goto LABEL_202;
          }
          v26 = NumberOfBytes[0];
          if ( Length < NumberOfBytes[0] || !a4 )
          {
            goto LABEL_65;
          }
          v67 = PreviousMode;
          if ( PreviousMode )
          {
            v68 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, NumberOfBytes[0], 'ofnI');
            P = v68;
            if ( !v68 )
            {
              VerifierInformation = -1073741670;
              goto LABEL_30;
            }
            v26 = NumberOfBytes[0];
          }
          else
          {
            v68 = (_DWORD *)a4;
            P = (PVOID)a4;
          }
          v69 = ((__int64 (__fastcall *)(__int64, _QWORD, _DWORD *, ULONG *))off_140C020E8[0])(23LL, v26, v68, &v122);
          VerifierInformation = v69;
          if ( !v67 )
          {
            goto LABEL_30;
          }
          if ( v69 >= 0 )
          {
            goto LABEL_519;
          }
          goto LABEL_520;
        case 106:
          VerifierInformation = -1073741821;
          goto LABEL_30;
        case 107:
        case 231:
          v28 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)Src;
          P = Src;
          v29 = 80;
          if ( Length < 0x50 )
          {
            v29 = Length;
          }
          NumberOfBytes[0] = v29;
          v122 = v29;
          if ( a1 == 231 )
          {
            p_ProcNumber = &ProcNumber;
          }
          else
          {
            p_ProcNumber = 0LL;
          }
          v137 = p_ProcNumber;
          while ( 2 )
          {
            VerifierInformation = KeQueryLogicalProcessorRelationship(p_ProcNumber, v12, v28, &v122);
            if ( VerifierInformation < 0 )
            {
              if ( VerifierInformation == -1073741820 )
              {
                if ( v122 <= Length )
                {
                  if ( v28 && v28 != (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)Src )
                  {
                    ExFreePoolWithTag(v28, 0);
                  }
                  v28 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                                      POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                                                      v122,
                                                                      'ofnI');
                  P = v28;
                  if ( v28 )
                  {
                    NumberOfBytes[0] = v122;
                    p_ProcNumber = v137;
                    continue;
                  }
                  VerifierInformation = -1073741670;
                }
                else
                {
                  VerifierInformation = -1073741820;
                }
              }
            }
            else
            {
              memmove((void *)a4, v28, v122);
              VerifierInformation = 0;
            }
            break;
          }
          if ( v28 && v28 != (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)Src )
          {
            ExFreePoolWithTag(v28, 0);
          }
          goto LABEL_30;
        case 108:
          v122 = 8 * v13;
          if ( Length < 8 )
          {
            goto LABEL_500;
          }
          if ( Length < 8 * (int)v13 )
          {
            LODWORD(v13) = Length >> 3;
            v133 = Length >> 3;
            VerifierInformation = -1073741820;
          }
          v136 = (_QWORD *)a4;
          while ( 1 )
          {
            v127 = (int)v9;
            if ( (unsigned int)v9 >= (unsigned int)v13 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = (unsigned __int8)v9;
            ProcNumber.Reserved = 0;
            v65 = KeGetProcessorIndexFromNumber(&ProcNumber);
            v66 = v136;
            *v136 = *(_QWORD *)(KiProcessorBlock[v65] + 33400);
            v136 = v66 + 1;
            LODWORD(v9) = v127 + 1;
            LOWORD(v14) = v131;
            LODWORD(v13) = v133;
          }
          goto LABEL_30;
        case 109:
          SystemBasicInformation = SmQueryStoreInformation(v10, a4, Length, PreviousMode, &v122);
          break;
        case 112:
          SystemBasicInformation = IoQueryVhdBootInformation(v10, (void *)a4, Length, &v122);
          break;
        case 113:
          SystemBasicInformation = PsQueryCpuQuotaInformation((_DWORD *)a4, Length, PreviousMode, &v122);
          break;
        case 115:
          if ( Size )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v122 = 8;
          if ( Length < 8 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          *(_DWORD *)a4 = DbgkErrorPortStartTimeout;
          *(_DWORD *)(a4 + 4) = DbgkErrorPortCommTimeout;
          goto LABEL_30;
        case 116:
          SystemBasicInformation = IoQueryLowPriorityIoInformation(v10, (_DWORD *)a4, Length, &v122);
          break;
        case 117:
          v122 = 1096;
          if ( Length != 1096 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          if ( !PreviousMode )
          {
            SystemBasicInformation = ExQueryBootEntropyInformation(a4);
            break;
          }
          return STATUS_ACCESS_DENIED;
        case 118:
          if ( Length >= 0x110 )
          {
            SystemBasicInformation = VfGetVerifierInformation((void *)a4, Length, &v122, 1);
            break;
          }
          if ( a6 )
          {
            *a6 = 272;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 121:
          v122 = 4 * (unsigned __int16)KeNumberNodes;
          if ( Length < v122 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v127 = 0;
          v81 = 0;
          v82 = 0;
          v83 = 0;
          while ( (unsigned int)v9 < (unsigned __int16)KeNumberNodes )
          {
            *(_DWORD *)(a4 + 4LL * v81) = *((_DWORD *)KeNodeDistance
                                          + v83
                                          + (unsigned __int16)v15 * (unsigned int)(unsigned __int16)KeNumberNodes);
            v81 = v82 + 1;
            v83 = v82 + 1;
            v127 = v82 + 1;
            LODWORD(v9) = ++v82;
          }
          goto LABEL_30;
        case 122:
          v122 = 8;
          if ( Length != 8 || !a4 )
          {
            goto LABEL_258;
          }
          v68 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 8uLL, 'ofnI');
          P = v68;
          if ( !v68 )
          {
            VerifierInformation = -1073741670;
            goto LABEL_30;
          }
          VerifierInformation = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, ULONG *))off_140C020E8[0])(
                                  26LL,
                                  8LL,
                                  v68,
                                  &v122);
          if ( VerifierInformation >= 0 )
          {
            *(_DWORD *)a4 = *v68;
            v100 = *(_DWORD *)(a4 + 4) ^ (*(_DWORD *)(a4 + 4) ^ v68[1]) & 1;
            *(_DWORD *)(a4 + 4) = v100;
            v101 = v100 ^ (v68[1] ^ v100) & 2;
            *(_DWORD *)(a4 + 4) = v101;
            *(_DWORD *)(a4 + 4) = v101 ^ (v68[1] ^ v101) & 4;
          }
          goto LABEL_520;
        case 123:
          if ( Length == 32 )
          {
            ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
            *(_QWORD *)&Src[0] = MmGetAvailablePages(ProcessPartitionId);
            *((_QWORD *)&Src[0] + 1) = MmGetTotalCommittedPages(v55);
            *(_QWORD *)&Src[1] = MmGetTotalCommitLimit(v56);
            *((_QWORD *)&Src[1] + 1) = MmGetPeakCommitment(v57);
            if ( *((_QWORD *)&Src[1] + 1) < *((_QWORD *)&Src[0] + 1) )
            {
              *((_QWORD *)&Src[1] + 1) = *((_QWORD *)&Src[0] + 1);
            }
            *(_OWORD *)a4 = Src[0];
            *(_OWORD *)(a4 + 16) = Src[1];
            goto LABEL_169;
          }
          if ( a6 )
          {
            *a6 = 32;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 124:
          v122 = 12;
          if ( Length < 4 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v159 = *(_DWORD *)a4;
          if ( v159 != 1 )
          {
            VerifierInformation = -1073741637;
            goto LABEL_30;
          }
          if ( Length < 0xC )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          *(_DWORD *)(a4 + 8) = 0;
          *(_DWORD *)(a4 + 4) = 0;
          *(_DWORD *)(a4 + 8) = 1;
          *(_DWORD *)(a4 + 4) = 1;
          if ( SharedUserData.QpcBypassEnabled )
          {
            *(_DWORD *)(a4 + 4) &= ~1u;
          }
          goto LABEL_30;
        case 126:
          v122 = 32;
          if ( Length != 32 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          VerifierInformation = BgkQueryBootGraphicsInformation(0, (__int64)Src);
          if ( VerifierInformation < 0 )
          {
            goto LABEL_30;
          }
          if ( PreviousMode )
          {
            *(_QWORD *)&Src[0] = 0LL;
          }
          goto LABEL_244;
        case 128:
          if ( Size )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v104 = MmEnumerateBadPages((__int64 **)&v147);
          v105 = v147;
          if ( v147 )
          {
            LODWORD(v9) = 8 * *(_DWORD *)v147;
          }
          v122 = (unsigned int)v9;
          if ( Length < (unsigned int)v9 )
          {
            v104 = -1073741820;
          }
          VerifierInformation = v104;
          if ( v147 )
          {
            if ( v104 >= 0 )
            {
              memmove((void *)a4, (char *)v147 + 8, (unsigned int)v9);
            }
            ExFreePoolWithTag(v105, 0);
          }
          goto LABEL_30;
        case 133:
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          SystemBasicInformation = ExpGetSystemPlatformBinary(a4, Length, PreviousMode);
          break;
        case 134:
          v122 = 32;
          if ( Length == 32 )
          {
            SystemBasicInformation = ExHandleSPCall2(v10, a4);
          }
          else
          {
            SystemBasicInformation = -1073741820;
          }
          break;
        case 135:
          v122 = 8;
          if ( Length < 8 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          if ( (unsigned int)HvlQueryActiveProcessors(&v141, 0LL) )
          {
            VerifierInformation = -1073741637;
          }
          else
          {
            VerifierInformation = HvlQueryProcessorTopologyCount(0LL, &v142);
            if ( VerifierInformation )
            {
              VerifierInformation = -1073741637;
            }
            else
            {
              *(_DWORD *)a4 = v141;
              *(_DWORD *)(a4 + 4) = v142;
            }
          }
          goto LABEL_30;
        case 136:
        case 137:
          if ( Length == 48 )
          {
            return ExpGetDeviceDataInformation(a1, a4, 48);
          }
          if ( a6 )
          {
            *a6 = 48;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 138:
          SystemBasicInformation = ExpQueryMemoryTopologyInformation((void *)a4, Length, &v122);
          break;
        case 139:
          SystemBasicInformation = ExpQueryChannelInformation((unsigned int *)a4, Length, &v122);
          break;
        case 140:
          if ( a6 || Length >= 8 )
          {
            VerifierInformation = BgkQueryBootGraphicsInformation(2, (__int64)&v122);
            if ( VerifierInformation >= 0 )
            {
              if ( v122 )
              {
                if ( Length >= v122 )
                {
                  VerifierInformation = BgkQueryBootGraphicsInformation(1, (__int64)&v146);
                  if ( VerifierInformation >= 0 )
                  {
                    v102 = v146;
                    if ( v146 )
                    {
                      memmove((void *)a4, v146, v122);
                      ExFreePoolWithTag(v102, 'KIGB');
                    }
                    else
                    {
                      VerifierInformation = -1073741670;
                    }
                  }
                }
                else
                {
                  VerifierInformation = -1073741789;
                }
              }
              else
              {
                VerifierInformation = -1073741670;
              }
            }
          }
          else
          {
            VerifierInformation = -1073741811;
          }
          goto LABEL_30;
        case 143:
        case 145:
        case 171:
        case 179:
          SystemBasicInformation = SeSecureBootQueryInformation(a1, a4, Length, &v122);
          break;
        case 147:
          SystemBasicInformation = ExpQueryPortableWorkspaceEfiLauncherInformation((bool *)a4, Length, &v122);
          break;
        case 149:
          if ( Length >= 3 )
          {
            *(_BYTE *)a4 = KdpBootedNodebug == 0;
            *(_BYTE *)(a4 + 1) = (_BYTE)KdDebuggerEnabled;
            *(_BYTE *)(a4 + 2) = (_BYTE)KdDebuggerNotPresent == 0;
            v122 = 3;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 3;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 150:
          if ( a4 && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          SystemBasicInformation = ExpQueryBootLoaderMetadata((void *)a4, Length, &v122);
          break;
        case 151:
          v122 = 4;
          if ( Length >= 4 )
          {
            *(_DWORD *)a4 = ExSoftRebootFlags;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 153:
          if ( Size )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v122 = 32;
          if ( Length < 0x20 )
          {
            if ( Length < 0xC )
            {
              VerifierInformation = -1073741820;
            }
            else
            {
              v122 = 12;
              *(_QWORD *)a4 = PoOffCrashConfigTable;
              *(_DWORD *)(a4 + 8) = DWORD2(PoOffCrashConfigTable);
            }
          }
          else
          {
            *(_QWORD *)a4 = PoOffCrashConfigTable;
            *(_DWORD *)(a4 + 8) = DWORD2(PoOffCrashConfigTable);
            *(_QWORD *)(a4 + 16) = xmmword_140C3F8B0;
            *(_DWORD *)(a4 + 24) = DWORD2(xmmword_140C3F8B0);
          }
          goto LABEL_30;
        case 154:
          if ( Length < 0x20 )
          {
            if ( a6 )
            {
              *a6 = 32;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          VerifierInformation = ExpGetSystemProcessorFeaturesInformation((_QWORD *)a4);
LABEL_169:
          v122 = 32;
          goto LABEL_30;
        case 156:
          v122 = 128;
          if ( Length != 128 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          VerifierInformation = BgkQueryBootGraphicsInformation(3, (__int64)Src);
          if ( VerifierInformation >= 0 )
          {
LABEL_244:
            memmove((void *)a4, Src, v122);
          }
          goto LABEL_30;
        case 157:
          v122 = WORD5(ExpManufacturingInformation) + 24;
          if ( Length < v122 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v72 = (void *)(a4 + 24);
          *(_OWORD *)a4 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          *(_DWORD *)a4 = ExpManufacturingInformation;
          *(_DWORD *)(a4 + 8) = DWORD2(ExpManufacturingInformation);
          if ( WORD4(ExpManufacturingInformation) )
          {
            *(_QWORD *)(a4 + 16) = v72;
            memmove(v72, ::Data, WORD5(ExpManufacturingInformation));
          }
          goto LABEL_30;
        case 158:
          v122 = 1;
          if ( Length )
          {
            *(_BYTE *)a4 = PoEnergyEstimationEnabled();
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 1;
          }
          goto LABEL_258;
        case 159:
          SystemBasicInformation = HvlQueryDetailInfo((_OWORD *)a4, Length, v15, &v122);
          break;
        case 160:
          v106 = (_DWORD)v13 << 6;
          v122 = (_DWORD)v13 << 6;
          if ( Length < 0x40 )
          {
            goto LABEL_500;
          }
          v107 = Length < v106;
          if ( Length < v106 )
          {
            LODWORD(v13) = Length >> 6;
            v133 = Length >> 6;
            v107 = Length < v106;
          }
          v95 = v107 ? 0xC0000004 : 0;
          v136 = (_QWORD *)a4;
          while ( 1 )
          {
            v127 = (int)v9;
            if ( (unsigned int)v9 >= (unsigned int)v13 )
            {
              break;
            }
            ProcNumber.Group = v14;
            ProcNumber.Number = (unsigned __int8)v9;
            ProcNumber.Reserved = 0;
            v108 = KiProcessorBlock[KeGetProcessorIndexFromNumber(&ProcNumber)];
            KeQueryCycleTimeStatsProcessor(v108, (_QWORD *)a4);
            a4 += 64LL;
            v136 = (_QWORD *)a4;
            LODWORD(v9) = (_DWORD)v9 + 1;
            LODWORD(v13) = v133;
          }
LABEL_491:
          VerifierInformation = v95;
          goto LABEL_30;
        case 162:
          SystemBasicInformation = SeQueryTrustedPlatformModuleInformation((int *)a4, Length, &v122);
          break;
        case 163:
          if ( Length )
          {
            *(_BYTE *)a4 = KdIgnoreUmExceptions;
            v122 = 1;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 1;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 164:
        case 172:
        case 189:
        case 190:
        case 199:
        case 209:
          if ( qword_140C37A88 )
          {
            SystemBasicInformation = qword_140C37A88((unsigned int)a1, P, Size, a4, Length, &v122);
          }
          else
          {
            SystemBasicInformation = -1073741823;
          }
          break;
        case 165:
          v122 = 16;
          if ( Length == 16 )
          {
            LOBYTE(Src[0]) ^= (LOBYTE(Src[0]) ^ (16 * ExpFirmwarePageProtectionSupported)) & 0x10;
            if ( VslIsSecureKernelRunning() )
            {
              CurrentServerSilo = PsGetCurrentServerSilo();
              if ( PsIsHostSilo(CurrentServerSilo) )
              {
                v132[0] = 0;
                LOBYTE(Src[0]) |= 1u;
                NestedPageProtectionFlags = VslGetNestedPageProtectionFlags();
                v111 = Src[0];
                if ( (NestedPageProtectionFlags & 2) != 0 )
                {
                  v111 = LOBYTE(Src[0]) | 2;
                  LOBYTE(Src[0]) |= 2u;
                }
                if ( (NestedPageProtectionFlags & 0x20) != 0 )
                {
                  v111 |= 4u;
                  LOBYTE(Src[0]) = v111;
                }
                if ( (NestedPageProtectionFlags & 0x10) != 0 )
                {
                  LOBYTE(Src[0]) = v111 | 8;
                }
                v112 = BYTE1(Src[0]);
                if ( (NestedPageProtectionFlags & 0x200) != 0 )
                {
                  v112 = BYTE1(Src[0]) | 2;
                  BYTE1(Src[0]) |= 2u;
                }
                if ( v148 )
                {
                  VerifierInformation = VslIsTrustletRunning(v148, v132);
                  v112 = (v132[0] ^ BYTE1(Src[0])) & 1 ^ BYTE1(Src[0]);
                  BYTE1(Src[0]) = v112;
                }
                if ( (NestedPageProtectionFlags & 0x800) != 0 )
                {
                  v112 |= 4u;
                  BYTE1(Src[0]) = v112;
                }
                if ( (NestedPageProtectionFlags & 0x1000) != 0 )
                {
                  BYTE1(Src[0]) = v112 | 8;
                }
                LOBYTE(Src[0]) ^= (LOBYTE(Src[0]) ^ (32 * VslIsEncryptionKeyAvailable())) & 0x20;
              }
            }
            *(_OWORD *)a4 = Src[0];
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 16;
          }
          goto LABEL_258;
        case 166:
          SystemBasicInformation = SeQueryHSTIResults((void *)a4, Length, &v122);
          break;
        case 167:
          SystemBasicInformation = ExpQuerySingleModuleInformation((unsigned __int64 *)a4, Length, PreviousMode, &v122);
          break;
        case 169:
          SystemBasicInformation = HvlQueryVsmProtectionInfo((void *)a4, Length, &v122);
          break;
        case 173:
          result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          VerifierInformation = result;
          if ( result < 0 )
          {
            return result;
          }
          v122 = 264;
          if ( Length != 264 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          v113 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'ofnI');
          v114 = v113;
          P = v113;
          if ( !v113 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          *v113 = 1;
          v113[1] = 32;
          *((_DWORD *)v113 + 1) = 0;
          memset(v113 + 4, 0, 0x100uLL);
          KeGetAffinitizedInterruptsInfo(v114);
          v115 = v114;
          v116 = 2LL;
          do
          {
            *(_OWORD *)a4 = *(_OWORD *)v115;
            *(_OWORD *)(a4 + 16) = *((_OWORD *)v115 + 1);
            *(_OWORD *)(a4 + 32) = *((_OWORD *)v115 + 2);
            *(_OWORD *)(a4 + 48) = *((_OWORD *)v115 + 3);
            *(_OWORD *)(a4 + 64) = *((_OWORD *)v115 + 4);
            *(_OWORD *)(a4 + 80) = *((_OWORD *)v115 + 5);
            *(_OWORD *)(a4 + 96) = *((_OWORD *)v115 + 6);
            a4 += 128LL;
            *(_OWORD *)(a4 - 16) = *((_OWORD *)v115 + 7);
            v115 += 64;
            --v116;
          }
          while ( v116 );
          *(_QWORD *)a4 = *(_QWORD *)v115;
          ExFreePoolWithTag(v114, 0);
          goto LABEL_30;
        case 174:
          SystemBasicInformation = PsRootSiloInformation((_DWORD *)a4, Length, &v122);
          break;
        case 175:
          if ( v16 )
          {
            v153 = 0LL;
            result = ObReferenceObjectByHandle(v16, 0x1000u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v153, 0LL);
            v36 = v153;
            Object = v153;
            if ( result < 0 )
            {
              return result;
            }
            v9 = v153;
          }
          else
          {
            v36 = Object;
          }
          VerifierInformation = KeQueryCpuSetInformation((char *)a4, Length, (__int64)&v122, (__int64)v36);
          if ( !v9 )
          {
            goto LABEL_30;
          }
          goto LABEL_91;
        case 178:
          if ( !Length )
          {
            VerifierInformation = -1073741789;
            goto LABEL_30;
          }
          if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v117 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'ofnI');
          v68 = v117;
          P = v117;
          if ( !v117 )
          {
            VerifierInformation = -1073741670;
            goto LABEL_30;
          }
          VerifierInformation = VslQuerySecureKernelProfileInformation(v154, v117, Length, &v122);
          if ( VerifierInformation >= 0 )
          {
            goto LABEL_519;
          }
          goto LABEL_520;
        case 180:
          SystemBasicInformation = ExpQueryInterruptSteeringInformation((int *)P, Size, (_DWORD *)a4, Length, &v122);
          break;
        case 181:
        case 230:
          if ( v16 )
          {
            v155 = 0LL;
            result = ObReferenceObjectByHandle(v16, 0x1000u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v155, 0LL);
            v36 = v155;
            Object = v155;
            if ( result < 0 )
            {
              return result;
            }
            v9 = v155;
          }
          else
          {
            v36 = Object;
          }
          VerifierInformation = PsGetSupportedProcessorArchitectures((_DWORD *)a4, v17, Length, &v122, (__int64)v36);
          if ( v9 )
          {
LABEL_91:
            ObfDereferenceObject(v36);
          }
          goto LABEL_30;
        case 182:
          if ( Length == 56 )
          {
            v31 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
            *(_QWORD *)&Src[0] = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * v31) + 17040LL) << 12;
            *((_QWORD *)&Src[0] + 1) = MmGetAvailablePages(v31) << 12;
            *(_QWORD *)&Src[1] = MmGetResidentAvailablePages(v32) << 12;
            *((_QWORD *)&Src[1] + 1) = MmGetTotalCommittedPages(v33) << 12;
            *((_QWORD *)&Src[2] + 1) = MmGetTotalCommitLimit(v34) << 12;
            *(_QWORD *)&Src[3] = MmGetPeakCommitment(v35) << 12;
            *(_QWORD *)&Src[2] = MmGetSharedCommit() << 12;
            if ( *(_QWORD *)&Src[0] < *((_QWORD *)&Src[0] + 1) )
            {
              *(_QWORD *)&Src[0] = *((_QWORD *)&Src[0] + 1);
            }
            if ( *((_QWORD *)&Src[2] + 1) < *((_QWORD *)&Src[1] + 1) )
            {
              *((_QWORD *)&Src[2] + 1) = *((_QWORD *)&Src[1] + 1);
            }
            if ( *(_QWORD *)&Src[3] < *((_QWORD *)&Src[1] + 1) )
            {
              *(_QWORD *)&Src[3] = *((_QWORD *)&Src[1] + 1);
            }
            *(_OWORD *)a4 = Src[0];
            *(_OWORD *)(a4 + 16) = Src[1];
            *(_OWORD *)(a4 + 32) = Src[2];
            *(_QWORD *)(a4 + 48) = *(_QWORD *)&Src[3];
            v122 = 56;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 56;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 183:
          if ( Length != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          SystemBasicInformation = ExpQueryCodeIntegrityCertificateInfo(*(void **)a4, *(_DWORD *)(a4 + 8));
          break;
        case 184:
          if ( Length != 24 )
          {
            if ( a6 )
            {
              *a6 = 24;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v62 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
          v63 = *(_QWORD *)(qword_140C67488 + 8LL * v62);
          *(_QWORD *)&Src[0] = *(_QWORD *)(v63 + 17040) << 12;
          *((_QWORD *)&Src[0] + 1) = MmGetLowestPhysicalPage(v62, v63, v62) << 12;
          *(_QWORD *)&Src[1] = (MmGetHighestPhysicalPage(v64) << 12) + 4095;
          *(_OWORD *)a4 = Src[0];
          *(_QWORD *)(a4 + 16) = *(_QWORD *)&Src[1];
LABEL_192:
          v122 = 24;
          goto LABEL_30;
        case 186:
          if ( !Length )
          {
            Data[0] = 1;
            return ZwFilterBootOption(FilterBootOptionOperationSetElement, 0x10200003u, 0x260000A0u, Data, 1u);
          }
          if ( a6 )
          {
            *a6 = 0;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 188:
          if ( Length != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          VerifierInformation = PsQueryActivityModerationUserSettings(Src);
          if ( VerifierInformation >= 0 )
          {
            *(_QWORD *)a4 = *(_QWORD *)&Src[0];
          }
          goto LABEL_30;
        case 192:
          if ( Length >= 0x20 )
          {
            VerifierInformation = ExpGetSystemFlushInformation(a4);
            v122 = 32;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 32;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 193:
          v98 = 8 * KeQueryActiveGroupCount();
          v122 = v98;
          if ( Length < v98 )
          {
LABEL_500:
            VerifierInformation = -1073741789;
          }
          else
          {
            memset((void *)a4, 0, v98);
            v127 = 0;
            v99 = 0;
            while ( (unsigned int)v9 < (unsigned __int16)KeNumberNodes )
            {
              KeInitializeSchedulerSubNodeEnumerationContext(&v160, KeNodeBlock[v99]);
              while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v160, &v152) )
              {
                v131 = *(_WORD *)(v152 + 136);
                *(_QWORD *)(a4 + 8LL * v131) |= *(_QWORD *)(v152 + 16);
              }
              v99 = v127 + 1;
              v127 = v99;
              LODWORD(v9) = v99;
            }
          }
          goto LABEL_30;
        case 194:
          SystemBasicInformation = VslTransformDumpKey(P, Size, (void *)a4, Length, &v122, PreviousMode);
          break;
        case 195:
          if ( Length >= 8 )
          {
            SystemBasicInformation = ExpGetSystemWriteConstraintInformation((_QWORD *)a4);
            v122 = 8;
            break;
          }
          if ( a6 )
          {
            *a6 = 8;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 196:
          SystemBasicInformation = KeQueryKvaShadowInformation((BOOL *)a4, Length, &v122);
          break;
        case 197:
          v122 = 8;
          if ( Length >= 8 )
          {
            v42 = qword_140C65AF8;
            *(_QWORD *)a4 = 0LL;
            *(_QWORD *)a4 = v42;
            goto LABEL_30;
          }
          SystemBasicInformation = -1073741820;
          break;
        case 198:
          VerifierInformation = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))off_140C020E8[0])(
                                  34LL,
                                  0LL,
                                  0LL,
                                  NumberOfBytes);
          if ( VerifierInformation != -1073741820 )
          {
            return STATUS_NOT_SUPPORTED;
          }
          v26 = NumberOfBytes[0];
          if ( Length < NumberOfBytes[0] || !a4 )
          {
LABEL_65:
            v122 = v26;
            goto LABEL_30;
          }
          v118 = PreviousMode;
          if ( PreviousMode )
          {
            v68 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, NumberOfBytes[0], 'ofnI');
            P = v68;
            if ( !v68 )
            {
              VerifierInformation = -1073741670;
              goto LABEL_30;
            }
            v26 = NumberOfBytes[0];
          }
          else
          {
            v68 = (_DWORD *)a4;
            P = (PVOID)a4;
          }
          v119 = ((__int64 (__fastcall *)(__int64, _QWORD, _DWORD *, ULONG *))off_140C020E8[0])(34LL, v26, v68, &v122);
          VerifierInformation = v119;
          if ( v118 )
          {
            if ( v119 >= 0 )
            {
LABEL_519:
              memmove((void *)a4, v68, v122);
            }
LABEL_520:
            ExFreePoolWithTag(v68, 'ofnI');
          }
          goto LABEL_30;
        case 200:
          SystemBasicInformation = IoQuerySystemDeviceName(200, a4, Length, &v122);
          break;
        case 201:
          SystemBasicInformation = KeQuerySpeculationControlInformation((void *)a4, Length, &v122);
          break;
        case 202:
          v122 = 1;
          if ( Length != 1 )
          {
            if ( a6 )
            {
              *a6 = 1;
            }
            goto LABEL_258;
          }
          v143 = 0;
          VerifierInformation = ((__int64 (__fastcall *)(__int64, __int64, _OWORD *, int *))off_140C020E8[0])(
                                  47LL,
                                  1LL,
                                  Src,
                                  &v143);
          if ( VerifierInformation >= 0 && v143 == 1 )
          {
            *(_BYTE *)a4 = Src[0];
          }
          else
          {
LABEL_202:
            VerifierInformation = -1073741637;
          }
          goto LABEL_30;
        case 206:
          if ( Length != 8 )
          {
            if ( a6 )
            {
              *a6 = 8;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_BYTE *)a4 = *(_BYTE *)ExLeapSecondData != 0;
          *(_DWORD *)(a4 + 4) = 0;
LABEL_119:
          v122 = 8;
          goto LABEL_30;
        case 207:
          if ( Length == 4 )
          {
            *(_DWORD *)a4 = NtGlobalFlag2;
            goto LABEL_164;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 208:
          SystemBasicInformation = SeSecurityModelQueryInformation((_DWORD *)a4, Length, (__int64)&v122);
          break;
        case 210:
          SystemBasicInformation = CmQuerySingleFeatureConfiguration((__int64 *)P, Size, a4, Length, &v122);
          break;
        case 211:
          SystemBasicInformation = CmQueryFeatureConfigurationSections(
                                     (__int128 *)P,
                                     Size,
                                     (_OWORD *)a4,
                                     Length,
                                     &v122,
                                     KeGetCurrentThread()->PreviousMode);
          break;
        case 213:
          SystemBasicInformation = KeQuerySecureSpeculationInformation((unsigned int *)a4, Length, &v122);
          break;
        case 214:
          if ( PreviousMode )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( !ExpSpacesBootInformation )
          {
            goto LABEL_30;
          }
          v74 = *(_QWORD *)ExpSpacesBootInformation;
          if ( !*(_QWORD *)ExpSpacesBootInformation )
          {
            goto LABEL_30;
          }
          v122 = *(_QWORD *)ExpSpacesBootInformation;
          if ( !a4 )
          {
            goto LABEL_30;
          }
          if ( Length >= (unsigned int)v74 )
          {
            memmove((void *)a4, (const void *)(ExpSpacesBootInformation + 8), (unsigned int)v74);
            goto LABEL_30;
          }
          SystemBasicInformation = -1073741820;
          break;
        case 215:
          if ( PreviousMode )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v103 = ExpFwRamdiskInfo;
          if ( !ExpFwRamdiskInfo )
          {
            VerifierInformation = -1073741810;
            goto LABEL_30;
          }
          v122 = 24;
          if ( Length < 0x18 )
          {
            SystemBasicInformation = -1073741820;
            break;
          }
          *(_OWORD *)a4 = *(_OWORD *)ExpFwRamdiskInfo;
          *(_QWORD *)(a4 + 16) = *(_QWORD *)(v103 + 16);
          goto LABEL_30;
        case 216:
          v122 = 32;
          if ( Length == 32 )
          {
            SystemBasicInformation = WheaQuerySystemInformation(a4, 32LL, v15);
          }
          else
          {
            SystemBasicInformation = -1073741820;
          }
          break;
        case 221:
          if ( Length == 4 )
          {
            *(_DWORD *)a4 = 0;
            *(_DWORD *)a4 = KeIsCetCapable();
            IsUserCetAllowed = KeIsUserCetAllowed();
            *(_DWORD *)a4 = v76 ^ ((unsigned __int8)v76 ^ (unsigned __int8)(2 * IsUserCetAllowed)) & 2;
            IsKernelCetEnabled = KeIsKernelCetEnabled();
            *(_DWORD *)a4 = v78 | (IsKernelCetEnabled << 8);
            IsKernelCetAuditModeEnabled = KeIsKernelCetAuditModeEnabled();
            *(_DWORD *)a4 = v80 | (IsKernelCetAuditModeEnabled << 9);
LABEL_164:
            v122 = 4;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 4;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        case 222:
          LOBYTE(HandleInformation) = KeGetCurrentThread()->PreviousMode;
          SystemBasicInformation = CmQueryBuildVersionInformation(
                                     (int *)P,
                                     Size,
                                     (char *)a4,
                                     Length,
                                     &v122,
                                     (__int64)HandleInformation);
          break;
        case 223:
          if ( !P )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          VerifierInformation = ExPoolQueryLimits(P, Size, (void *)a4, Length, KeGetCurrentThread()->PreviousMode);
          if ( VerifierInformation >= 0 )
          {
            v122 = Size;
          }
          goto LABEL_30;
        case 227:
          v122 = 1;
          if ( Length == 1 )
          {
            *(_BYTE *)a4 = 1;
            goto LABEL_30;
          }
          if ( a6 )
          {
            *a6 = 1;
          }
LABEL_258:
          SystemBasicInformation = -1073741820;
          break;
        case 228:
        case 229:
          v122 = Length;
          SystemBasicInformation = KeQueryDpcWatchdogConfiguration((void *)a4, Length, a1);
          break;
        case 232:
          SystemBasicInformation = RtlCheckXfgFailureInformation((char *)BaseAddress[1]);
          break;
        case 234:
          v122 = 8856;
          if ( Length >= 0x2298 )
          {
            SystemBasicInformation = HvlQueryMinrootInfo((_DWORD *)a4, Length, &v122);
          }
          else
          {
            SystemBasicInformation = -1073741820;
          }
          break;
        case 235:
          SystemBasicInformation = HvlQuerySetBootPagesInfo((_DWORD *)a4, Length, PreviousMode, 1, &v122);
          break;
        case 238:
          SystemBasicInformation = ExpQueryOriginalImageFeatureInformation(P, Size, (_BYTE *)a4, Length, &v122);
          break;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
    }
    VerifierInformation = SystemBasicInformation;
LABEL_30:
    if ( a6 )
    {
      *a6 = v122;
    }
    return VerifierInformation;
  }
  else
  {
    switch ( a1 )
    {
      case 2:
      case 33:
      case 36:
      case 65:
        LOWORD(v14) = -1;
        LODWORD(v137) = 0xFFFF;
        v131 = -1;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v13 = ActiveProcessorCount;
        v133 = ActiveProcessorCount;
        goto LABEL_12;
      case 8:
      case 23:
      case 42:
      case 61:
      case 73:
      case 83:
      case 100:
      case 108:
      case 141:
      case 160:
        if ( Size < 2 )
        {
          goto LABEL_479;
        }
        v14 = *(unsigned __int16 *)P;
        LODWORD(v137) = v14;
        v131 = v14;
        if ( (unsigned __int16)v14 >= KeQueryActiveGroupCount() )
        {
          goto LABEL_479;
        }
        v22 = KeQueryActiveProcessorCountEx(v14);
        v13 = v22;
        v133 = v22;
        goto LABEL_12;
      case 72:
        if ( Size != 4 )
        {
          goto LABEL_479;
        }
        v17 = *(unsigned int *)P;
        v145 = *(_DWORD *)P;
        v16 = 0LL;
        v15 = v124;
        goto LABEL_15;
      case 107:
        if ( Size < 4 )
        {
          goto LABEL_479;
        }
        v12 = *(_DWORD *)P;
        v144 = *(_DWORD *)P;
        goto LABEL_12;
      case 121:
        if ( Size >= 2 )
        {
          v124 = *(_WORD *)P;
          v15 = v124;
          if ( v124 < (unsigned __int16)KeNumberNodes )
          {
            goto LABEL_13;
          }
        }
        goto LABEL_479;
      case 165:
        if ( !Size )
        {
          v148 = 0LL;
          goto LABEL_12;
        }
        if ( Size == 8 )
        {
          v148 = *(_QWORD *)P;
          goto LABEL_12;
        }
LABEL_479:
        result = STATUS_INVALID_PARAMETER;
        break;
      case 175:
      case 181:
      case 230:
        if ( Size != 8 )
        {
          goto LABEL_479;
        }
        v16 = *(void **)P;
        v158 = *(_QWORD *)P;
        v15 = v124;
        goto LABEL_14;
      case 178:
        if ( Size != 8 )
        {
          goto LABEL_479;
        }
        v154 = *(_QWORD *)P;
        goto LABEL_12;
      case 231:
        if ( Size < 8 )
        {
          goto LABEL_479;
        }
        v10 = (__int64)P;
        ProcNumber = (_PROCESSOR_NUMBER)*((_DWORD *)P + 1);
        v12 = *(_DWORD *)P;
        v144 = *(_DWORD *)P;
        goto LABEL_12;
      case 232:
        if ( Size < 0x20 )
        {
          goto LABEL_479;
        }
        *(_OWORD *)BaseAddress = *(_OWORD *)P;
        v162 = *((_OWORD *)P + 1);
        goto LABEL_12;
      default:
        goto LABEL_12;
    }
  }
  return result;
}
