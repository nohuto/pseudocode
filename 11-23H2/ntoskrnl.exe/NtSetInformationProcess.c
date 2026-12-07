/*
 * XREFs of NtSetInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwCheckSecurityLoggerAccess
 *     EtwSetProcessTelemetryCoverage
 *     EtwTraceProcessSetInPrivateMode
 *     ExAcquirePushLockSharedEx
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExEnableHandleExceptions
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExGetExtensionTable
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExSystemExceptionFilter
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting
 *     IoBoostThreadIoPriority
 *     IoRevokeHandlesForProcess
 *     KeAbPostRelease
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeEnterCriticalRegionThread
 *     KeInitializeGate
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsUserCetAllowed
 *     KeLeaveCriticalRegionThread
 *     KeQueryPrimaryGroupProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetAutoAlignmentProcess
 *     KeSetCheckStackExtentsProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableBoostProcess
 *     KeSetDisableBoostThread
 *     KeSetExecuteOptions
 *     KeSetPriorityAndQuantumProcess
 *     KeStackAttachProcess
 *     KeSynchronizeSecurityDomain
 *     KeUnstackDetachProcess
 *     KeVerifyGroupAffinity
 *     LpcRequestPort
 *     memmove
 *     MmAllocateUserStack
 *     MmGetDefaultPagePriority
 *     MmGetMaximumUserAddress
 *     MmGetMinWsPagePriority
 *     MmGetSessionId
 *     MmProcessWorkingSetControl
 *     MmReleaseCommitForMemResetPages
 *     MmRemoveExecuteGrants
 *     MmSetCommitReleaseEligibility
 *     MmSetMemoryPriorityProcess
 *     MmValidateUserCallTarget
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByHandleWithTag
 *     ObReferenceProcessHandleTable
 *     ObSetProcessDeviceMap
 *     PfSnSetAltPrefetchParam
 *     PoSetProcessEnergyTrackingState
 *     ProbeForWrite
 *     PsChargeProcessNonPagedPoolQuota
 *     PsGetCurrentProcess
 *     PsGetNextProcessThread
 *     PsIsGuiThread
 *     PsIsSystemProcess
 *     PsIsSystemWideMitigationOptionSet
 *     PsIumEnableOnDemandDebugWithResponse
 *     PspApplyCoreIsolationPolicy
 *     PspAssignCpuPartitionsToProcess
 *     PspAssignPrimaryToken
 *     PspCombineSecurityDomains
 *     PspEnableProcessOptionalXStateFeatures
 *     PspFreeUserFiberShadowStack
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspLockProcessExclusive
 *     PspLockUnlockProcessExclusive
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetProcessAffinitySafe
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PspSetupUserFiberShadowStack
 *     PspSyscallProviderOptIn
 *     PspUnlockProcessExclusive
 *     PspWritePebAffinityInfo
 *     PspWriteProcessSecurityDomain
 *     PsReferencePrimaryToken
 *     PsReturnProcessNonPagedPoolQuota
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     PsSetProcessFaultInformation
 *     PsSetProcessHandleTracingInformation
 *     PsSetProcessPriorityByClass
 *     PtrToUlong
 *     RtlInsertDynamicFunctionTable
 *     RtlInterlockedSetClearBits
 *     RtlIsSandboxedToken
 *     RtlRemoveDynamicFunctionTable
 *     RtlStringCbCopyA
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SeCodeIntegritySetInformationProcess
 *     SeCompareSigningLevels
 *     SeReleaseSubjectContext
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     xKdEnumerateDebuggingDevices
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength)
{
  size_t v4; // rdi
  _BYTE *v5; // rbx
  unsigned int v7; // r14d
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r15
  int v10; // eax
  unsigned __int64 v11; // r8
  NTSTATUS result; // eax
  NTSTATUS v13; // esi
  _DWORD *Pool2; // rax
  void *v15; // rbx
  PVOID v16; // rcx
  int v17; // ebx
  unsigned int v18; // eax
  char v19; // di
  PVOID v20; // rcx
  BOOLEAN v21; // al
  __int16 v22; // bx
  NTSTATUS v23; // edi
  bool v24; // zf
  PVOID v25; // rcx
  int v26; // ebx
  char v27; // bl
  int v28; // edi
  _QWORD *i; // rbx
  PVOID v30; // r12
  unsigned __int64 v31; // r12
  int v32; // esi
  signed __int64 v33; // rdx
  signed __int64 *v34; // roff
  signed __int64 v35; // r15
  signed __int64 v36; // rax
  void *v37; // r15
  int v38; // eax
  NTSTATUS v39; // eax
  NTSTATUS v40; // ebx
  PVOID v41; // rcx
  unsigned __int8 v42; // bl
  __int64 v43; // r13
  __int16 v44; // r8
  int v45; // ebx
  bool v46; // zf
  __int64 v47; // rcx
  __int64 v48; // r13
  signed __int64 *v49; // rbx
  _BOOL8 v50; // rdi
  __int64 v51; // r13
  PVOID v52; // rcx
  _QWORD *j; // rbx
  PVOID v54; // rbx
  int v55; // ebx
  int v56; // ebx
  int v57; // ecx
  unsigned int v58; // eax
  unsigned __int64 v59; // r12
  volatile signed __int32 *v60; // r8
  signed __int32 v61; // eax
  int v62; // r9d
  signed __int32 v63; // edx
  volatile signed __int64 *v64; // rbx
  int v65; // r14d
  int v66; // ebx
  __int64 CurrentProcess; // rax
  unsigned int v68; // ebx
  __int64 v69; // rcx
  unsigned int v70; // ebx
  volatile signed __int32 *v71; // r8
  signed __int32 v72; // eax
  signed __int32 v73; // edx
  _QWORD *v74; // rdi
  int v75; // ebx
  unsigned __int64 v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rdi
  BOOLEAN v82; // al
  BOOLEAN v83; // al
  _EX_RUNDOWN_REF *v84; // rcx
  __int16 v85; // r8
  bool v86; // r9
  __int64 v87; // r8
  __int16 v88; // r8
  __int64 v89; // r13
  PVOID v90; // r8
  volatile signed __int32 *v91; // rcx
  __int16 v92; // r8
  __int64 v93; // rcx
  __int64 *v94; // rdx
  int v95; // ebx
  int v96; // edi
  PACCESS_TOKEN v97; // rbx
  PVOID v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rdx
  volatile signed __int32 *v101; // r9
  __int64 v102; // rcx
  int v103; // edx
  int v104; // ecx
  unsigned __int64 v105; // rax
  unsigned int v106; // ebx
  int v107; // edi
  bool IsGuiThread; // al
  unsigned int v109; // ebx
  int v110; // edi
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  char v115; // r12
  PVOID v116; // rax
  int v117; // eax
  BOOLEAN IsSandboxedToken; // si
  BOOLEAN v119; // al
  int v120; // r8d
  int v121; // edi
  int v122; // r10d
  unsigned int v123; // ebx
  int v124; // edx
  int v125; // eax
  bool v126; // zf
  int v127; // r8d
  int v128; // ecx
  int v129; // ebx
  int v130; // eax
  unsigned int v131; // ebx
  int v132; // r12d
  int v133; // edi
  __int64 v134; // rdx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rcx
  int v138; // r8d
  int v139; // edx
  unsigned int v140; // ecx
  int v141; // edi
  int v142; // r8d
  int v143; // edx
  int v144; // ebx
  int v145; // r11d
  int v146; // ecx
  int v147; // eax
  int v148; // edx
  unsigned int v149; // ebx
  int NoChildProcessRestrictedPolicy; // eax
  int v151; // r8d
  int v152; // edx
  int v153; // eax
  int v154; // ebx
  int v155; // ebx
  bool IsCoreIsolationMitigationPolicyEnforceable; // al
  unsigned int v157; // ecx
  int v158; // r8d
  int v159; // ebx
  int v160; // edx
  int v161; // edi
  int v162; // esi
  int v163; // r15d
  int v164; // r12d
  int v165; // ecx
  unsigned int v166; // ebx
  int RedirectionTrustPolicy; // eax
  int v168; // ecx
  int v169; // ebx
  int v170; // edx
  int v171; // ebx
  unsigned __int64 v172; // rax
  void *v173; // rdi
  __int64 v174; // rax
  int v175; // edx
  void *v176; // rcx
  unsigned __int64 v177; // rdx
  PVOID v178; // rax
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // r8
  __int64 v182; // r9
  _BOOL8 v183; // rdi
  PVOID v184; // rax
  unsigned int v185; // edi
  PROCESSINFOCLASS v186; // r13d
  char v187; // bl
  int v188; // ebx
  unsigned __int64 v189; // rax
  char v190; // bl
  int v191; // ecx
  unsigned __int64 ExtensionTable; // rbx
  int v193; // edi
  NTSTATUS v194; // ebx
  NTSTATUS v195; // ebx
  __int128 v196; // xmm1
  const char *v197; // r8
  PS_PROTECTION *v198; // rax
  int v199; // eax
  int v200; // r8d
  int v201; // edx
  unsigned int v202; // ecx
  unsigned int v203; // ecx
  int v204; // ebx
  PVOID v205; // rbx
  PVOID v206; // rbx
  _QWORD *v207; // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 *v210; // r8
  int v211; // ebx
  int v212; // eax
  unsigned int v213; // eax
  int v214; // eax
  unsigned int v215; // eax
  _QWORD *v216; // r12
  unsigned int v217; // eax
  const void *v218; // rbx
  SIZE_T v219; // rdi
  __int64 v220; // rdx
  __int64 v221; // r8
  __int64 v222; // r9
  PVOID v223; // rax
  PVOID v224; // rcx
  _QWORD *v225; // rax
  unsigned int v226; // ecx
  const void *v227; // rbx
  SIZE_T v228; // rdi
  __int64 v229; // rdx
  __int64 v230; // r8
  __int64 v231; // r9
  PVOID v232; // rax
  _QWORD *v233; // rax
  unsigned __int64 v234; // rbx
  unsigned __int64 v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r8
  __int64 v239; // r9
  PVOID v240; // rax
  _QWORD *v241; // rax
  _DWORD *v242; // rax
  _DWORD *v243; // r12
  __int64 v244; // r8
  __int64 v245; // rcx
  _DWORD *v246; // rdx
  __int64 v247; // rax
  __int16 v248; // cx
  __int64 v249; // rcx
  _QWORD *v250; // rdx
  __int64 k; // rcx
  __int64 v252; // rdi
  _QWORD *v253; // rbx
  _DWORD *v254; // rax
  char *v255; // rbx
  char *v256; // rax
  char *v257; // r15
  __int64 v258; // rdx
  __int64 v259; // r13
  volatile void **v260; // rdi
  _BYTE *v261; // rdi
  unsigned int v262; // eax
  __int64 v263; // r8
  _BYTE *v264; // rdi
  _DWORD *v265; // rbx
  unsigned int *v266; // r13
  __int64 v267; // rax
  unsigned __int64 v268; // rax
  _DWORD *v269; // rax
  _DWORD *v270; // r15
  unsigned int v271; // eax
  unsigned __int64 v272; // r8
  unsigned __int64 v273; // rax
  unsigned __int64 v274; // rdx
  char *v275; // rsi
  int v276; // r9d
  unsigned int v277; // ebx
  signed __int32 v278[8]; // [rsp+0h] [rbp-4D8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-498h] BYREF
  unsigned int v280; // [rsp+48h] [rbp-490h]
  NTSTATUS v281; // [rsp+4Ch] [rbp-48Ch]
  PVOID v282; // [rsp+50h] [rbp-488h]
  PROCESSINFOCLASS v283; // [rsp+58h] [rbp-480h]
  unsigned __int16 v284; // [rsp+5Ch] [rbp-47Ch] BYREF
  __int64 v285; // [rsp+60h] [rbp-478h] BYREF
  struct _KTHREAD *v286; // [rsp+68h] [rbp-470h]
  __int16 v287; // [rsp+70h] [rbp-468h]
  unsigned int v288; // [rsp+74h] [rbp-464h]
  PVOID v289; // [rsp+78h] [rbp-460h]
  ULONG Alignment; // [rsp+80h] [rbp-458h]
  PVOID NextProcessThread; // [rsp+88h] [rbp-450h]
  unsigned __int8 v292; // [rsp+90h] [rbp-448h]
  char v293; // [rsp+91h] [rbp-447h]
  char v294; // [rsp+92h] [rbp-446h]
  int v295; // [rsp+94h] [rbp-444h]
  int v296; // [rsp+98h] [rbp-440h]
  char v297; // [rsp+9Ch] [rbp-43Ch]
  char *v298; // [rsp+A0h] [rbp-438h]
  unsigned int *v299; // [rsp+A8h] [rbp-430h]
  _DWORD *v300; // [rsp+B0h] [rbp-428h]
  unsigned int v301; // [rsp+B8h] [rbp-420h]
  int v302; // [rsp+BCh] [rbp-41Ch] BYREF
  _DWORD *v303; // [rsp+C0h] [rbp-418h]
  _BYTE *v304; // [rsp+C8h] [rbp-410h]
  __int128 v305; // [rsp+D0h] [rbp-408h]
  int v306; // [rsp+E0h] [rbp-3F8h]
  unsigned int v307; // [rsp+E4h] [rbp-3F4h]
  _BYTE *v308; // [rsp+E8h] [rbp-3F0h]
  PVOID v309; // [rsp+F0h] [rbp-3E8h]
  PVOID v310; // [rsp+F8h] [rbp-3E0h] BYREF
  __int64 v311; // [rsp+100h] [rbp-3D8h]
  void *Src[2]; // [rsp+108h] [rbp-3D0h] BYREF
  PVOID P; // [rsp+118h] [rbp-3C0h]
  PVOID v314; // [rsp+120h] [rbp-3B8h] BYREF
  __int64 v315; // [rsp+128h] [rbp-3B0h]
  PVOID v316; // [rsp+130h] [rbp-3A8h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+138h] [rbp-3A0h]
  NTSTRSAFE_PCSTR pszSrc[2]; // [rsp+140h] [rbp-398h] BYREF
  __int64 v319; // [rsp+150h] [rbp-388h]
  int v320; // [rsp+158h] [rbp-380h]
  int v321; // [rsp+15Ch] [rbp-37Ch]
  int v322; // [rsp+160h] [rbp-378h]
  BOOL v323; // [rsp+164h] [rbp-374h]
  unsigned int v324; // [rsp+168h] [rbp-370h]
  int v325; // [rsp+16Ch] [rbp-36Ch]
  int v326; // [rsp+170h] [rbp-368h]
  int v327; // [rsp+174h] [rbp-364h]
  PVOID v328; // [rsp+178h] [rbp-360h]
  unsigned __int64 v329; // [rsp+180h] [rbp-358h]
  int v330; // [rsp+188h] [rbp-350h]
  unsigned int *v331; // [rsp+190h] [rbp-348h]
  _DWORD *v332; // [rsp+198h] [rbp-340h]
  int v333; // [rsp+1A0h] [rbp-338h]
  int v334; // [rsp+1A4h] [rbp-334h]
  int v335; // [rsp+1A8h] [rbp-330h]
  int v336; // [rsp+1ACh] [rbp-32Ch]
  int v337; // [rsp+1B0h] [rbp-328h]
  PVOID v338; // [rsp+1C0h] [rbp-318h]
  void **v339; // [rsp+1C8h] [rbp-310h]
  PVOID v340; // [rsp+1D0h] [rbp-308h]
  unsigned __int64 v341; // [rsp+1D8h] [rbp-300h]
  PVOID v342; // [rsp+1E8h] [rbp-2F0h]
  PVOID v343; // [rsp+1F0h] [rbp-2E8h] BYREF
  int v344; // [rsp+1F8h] [rbp-2E0h]
  _BYTE SubjectContext[40]; // [rsp+200h] [rbp-2D8h] BYREF
  __int64 v346; // [rsp+228h] [rbp-2B0h]
  __int128 v347; // [rsp+230h] [rbp-2A8h] BYREF
  __int128 v348; // [rsp+240h] [rbp-298h]
  _KAPC_STATE ApcState; // [rsp+250h] [rbp-288h] BYREF
  _OWORD v350[2]; // [rsp+280h] [rbp-258h] BYREF
  __int64 v351; // [rsp+2A0h] [rbp-238h]
  _OWORD v352[9]; // [rsp+2B0h] [rbp-228h] BYREF
  char v353[256]; // [rsp+340h] [rbp-198h] BYREF
  char pszDest[16]; // [rsp+440h] [rbp-98h] BYREF
  __int128 v355; // [rsp+450h] [rbp-88h]
  __int128 v356; // [rsp+460h] [rbp-78h]
  __int128 v357; // [rsp+470h] [rbp-68h]
  char v358; // [rsp+480h] [rbp-58h]

  v4 = ProcessInformationLength;
  v5 = ProcessInformation;
  v283 = ProcessInformationClass;
  v300 = ProcessInformation;
  Alignment = ProcessInformationLength;
  v7 = 0;
  Object = 0LL;
  v347 = 0LL;
  v280 = 0;
  v287 = 0;
  v295 = 0;
  v309 = 0LL;
  v310 = 0LL;
  v329 = 0LL;
  v302 = 0;
  v348 = 0LL;
  v284 = 0;
  CurrentThread = KeGetCurrentThread();
  v286 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    switch ( ProcessInformationClass )
    {
      case ProcessBasePriority:
        v10 = 4;
        break;
      case ProcessEnableAlignmentFaultFixup:
        v10 = 1;
        break;
      case ProcessForegroundInformation:
        v10 = 1;
        break;
      case ProcessPriorityClass:
        v10 = 1;
        break;
      case ProcessSubsystemProcess|ProcessInstrumentationCallback:
        v10 = 2;
        break;
      case ProcessAffinityMask:
        v10 = 8;
        break;
      case ProcessIoPriority:
        v10 = 4;
        break;
      case ProcessPagePriority:
        v10 = 4;
        break;
      case ProcessTlsInformation:
        v10 = 8;
        break;
      case ProcessExceptionPort:
        v10 = 8;
        break;
      case ProcessInstrumentationCallback:
        v10 = 8;
        break;
      case ProcessThreadStackAllocation:
        v10 = 8;
        break;
      case ProcessReserved1Information|ProcessHandleTracing:
        v10 = 8;
        break;
      case ProcessReserved2Information|ProcessHandleTracing:
        v10 = 8;
        break;
      case ProcessAffinityUpdateMode:
        v10 = 4;
        break;
      case ProcessMemoryAllocationMode:
        v10 = 4;
        break;
      case ProcessOwnerInformation:
        v10 = 8;
        break;
      case ProcessDynamicFunctionTableInformation:
        v10 = 8;
        break;
      case ProcessRevokeFileHandles:
        v10 = 8;
        break;
      case ProcessMemoryExhaustion:
        v10 = 8;
        break;
      case ProcessCommitReleaseInformation:
        v10 = 8;
        break;
      case ProcessInPrivate:
        v10 = 1;
        break;
      case ProcessReserved1Information|ProcessExceptionPort:
        v10 = 1;
        break;
      case ProcessEnergyTrackingState|ProcessQuotaLimits:
        v10 = 8;
        break;
      case ProcessEnergyTrackingState|ProcessExceptionPort:
        v10 = 1;
        break;
      case ProcessEnergyTrackingState|ProcessAccessToken:
        v10 = 4;
        break;
      case ProcessEnergyTrackingState|ProcessIoPortHandlers:
        v10 = 8;
        break;
      case ProcessEnergyTrackingState|ProcessBasePriority:
        v10 = 1;
        break;
      case ProcessSubsystemProcess|ProcessHandleTracing:
        v10 = 4;
        break;
      case ProcessSubsystemProcess|ProcessIoPriority:
        v10 = 8;
        break;
      case ProcessInPrivate|ProcessHandleTracing:
        v10 = 8;
        break;
      case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
        v10 = 8;
        break;
      default:
        v10 = 4;
        if ( ProcessInformationClass == (ProcessSubsystemInformation|ProcessHandleTracing) )
        {
          v10 = 8;
        }
        break;
    }
    if ( ProcessInformationLength )
    {
      if ( ((v10 - 1) & (unsigned int)ProcessInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)ProcessInformation + ProcessInformationLength > 0x7FFFFFFF0000LL
        || (char *)ProcessInformation + ProcessInformationLength < ProcessInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      CurrentThread = v286;
    }
  }
  if ( ProcessInformationClass == ProcessDefaultHardErrorMode )
  {
    if ( ProcessInformationLength == 4 )
    {
      v277 = *(_DWORD *)ProcessInformation;
      v324 = *(_DWORD *)ProcessInformation;
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x200u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result >= 0 )
      {
        PspSetProcessDefaultHardErrorMode((__int64)Object, (__int64)v286, v277);
LABEL_95:
        v16 = Object;
LABEL_96:
        ObfDereferenceObjectWithTag(v16, 'yQsP');
        return 0;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ProcessInformationClass == ProcessThreadStackAllocation )
  {
    memset(SubjectContext, 0, sizeof(SubjectContext));
    if ( ProcessHandle != (HANDLE)-1LL )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v275 = 0LL;
    if ( ProcessInformationLength == 40 )
    {
      if ( PreviousMode )
      {
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
        *(_OWORD *)&SubjectContext[16] = *((_OWORD *)ProcessInformation + 1);
        *(_QWORD *)&SubjectContext[32] = *((_QWORD *)ProcessInformation + 4);
        v275 = (char *)ProcessInformation + 32;
        v5 = SubjectContext;
      }
      v276 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 > 0x40u || *((_DWORD *)v5 + 1) | *((_DWORD *)v5 + 2) | *((_DWORD *)v5 + 3) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v5 += 16;
      goto LABEL_1037;
    }
    if ( ProcessInformationLength == 24 )
    {
      v276 = 0;
      if ( PreviousMode )
      {
        *(_QWORD *)&SubjectContext[16] = *(_QWORD *)ProcessInformation;
        *(_QWORD *)&SubjectContext[24] = *((_QWORD *)ProcessInformation + 1);
        v275 = (char *)ProcessInformation + 16;
        v5 = &SubjectContext[16];
      }
LABEL_1037:
      if ( *(_QWORD *)v5 )
      {
        v343 = *(PVOID *)v5;
        *((_QWORD *)v5 + 2) = 0LL;
        result = MmAllocateUserStack((unsigned __int64 *)v5 + 2, *((_QWORD *)v5 + 1), (__int64 *)&v343, v276, 0);
        if ( result >= 0 && PreviousMode )
        {
          *(_QWORD *)v275 = *((_QWORD *)v5 + 2);
        }
        return result;
      }
      return STATUS_INVALID_PARAMETER;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ProcessInformationClass != ProcessTlsInformation )
  {
    v11 = 0x140000000uLL;
    switch ( ProcessInformationClass )
    {
      case ProcessQuotaLimits:
        return PspSetQuotaLimits((ULONG_PTR)ProcessHandle, (__int64)v5, ProcessInformationLength, PreviousMode);
      case ProcessBasePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v17 = *(_DWORD *)v5;
        v333 = v17;
        v18 = v17 & 0x80000000;
        if ( v17 < 0 )
        {
          v17 &= ~0x80000000;
        }
        v19 = v18 != 0 ? 2 : 0;
        if ( (unsigned int)(v17 - 1) > 0x1E )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v20 = Object;
        if ( v17 > *((char *)Object + 640) )
        {
          v21 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, (__int64)ProcessHandle, 0x200u, PreviousMode);
          v20 = Object;
          if ( !v21 )
          {
            goto LABEL_104;
          }
        }
        KeSetPriorityAndQuantumProcess((__int64)v20, v17, 0, 0, 0);
        MmSetMemoryPriorityProcess((__int64)Object, v19);
        goto LABEL_95;
      case ProcessRaisePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v28 = *(_DWORD *)v5;
        v334 = *(_DWORD *)v5;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v13 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          goto LABEL_133;
        }
        for ( i = PsGetNextProcessThread((__int64)Object, 0LL); i; i = PsGetNextProcessThread((__int64)Object, i) )
        {
          KeBoostPriorityThread((__int64)i, v28);
        }
        goto LABEL_132;
      case ProcessExceptionPort:
        if ( ProcessInformationLength == 8 )
        {
          v301 = 0;
          v30 = *(PVOID *)v5;
          v328 = *(PVOID *)v5;
        }
        else
        {
          if ( ProcessInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v299 = *(unsigned int **)v5;
          v328 = v299;
          v301 = *((_DWORD *)v5 + 2);
          if ( (v301 & 0xFFFFFFF8) != 0 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v30 = v299;
        }
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v316 = 0LL;
        result = ObReferenceObjectByHandle(v30, 0, LpcPortObjectType, PreviousMode, &v316, 0LL);
        v31 = (unsigned __int64)v316;
        v299 = (unsigned int *)v316;
        if ( result < 0 )
        {
          return result;
        }
        v32 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x800u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v32 < 0 )
        {
          ObfDereferenceObject((PVOID)v31);
          return v32;
        }
        v33 = v31 | v301;
        v304 = (_BYTE *)v33;
        v34 = (signed __int64 *)((char *)Object + 1200);
        _m_prefetchw((char *)Object + 1200);
        v35 = *v34;
        do
        {
          NextProcessThread = (PVOID)v35;
          if ( (_DWORD)v4 == 16 )
          {
            *((_DWORD *)v5 + 2) = v35 & 7;
          }
          else if ( (v35 & 7) != 0 )
          {
            ObfDereferenceObject((PVOID)v31);
            goto LABEL_149;
          }
          v36 = _InterlockedCompareExchange64((volatile signed __int64 *)Object + 150, v33, v35);
          v24 = v35 == v36;
          v35 = v36;
        }
        while ( !v24 );
        if ( v36 )
        {
          v37 = (void *)(v36 & 0xFFFFFFFFFFFFFFF8uLL);
          *(_DWORD *)&SubjectContext[2] = 852016;
          strcpy(SubjectContext, "\b");
          memset(&SubjectContext[6], 0, 34);
          v346 = *((_QWORD *)Object + 136);
          while ( 1 )
          {
            v38 = LpcRequestPort((__int64)v37, (__m256i *)SubjectContext);
            if ( v38 != -1073741801 && v38 != -1073741670 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
          }
          PspLockUnlockProcessExclusive((__int64)Object, (__int64)v286);
          ObfDereferenceObject(v37);
        }
        goto LABEL_157;
      case ProcessAccessToken:
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return PspAssignPrimaryToken((__int64)CurrentThread, PreviousMode, (ULONG_PTR)ProcessHandle, *(void **)v5);
      case ProcessLdtInformation:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x220u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result >= 0 )
        {
          goto LABEL_161;
        }
        return result;
      case ProcessLdtSize:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x220u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result >= 0 )
        {
          goto LABEL_161;
        }
        return result;
      case ProcessIoPortHandlers:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
LABEL_161:
        v39 = xKdEnumerateDebuggingDevices((__int64)Object, (__int64)v5, (unsigned int)v4);
        goto LABEL_162;
      case ProcessWorkingSetWatch:
      case ProcessWorkingSetWatchEx:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v13 = PsChargeProcessNonPagedPoolQuota((struct _KPROCESS *)Object, 0x6028uLL);
        if ( v13 < 0 )
        {
          goto LABEL_86;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6028uLL, 'sWsP');
        v15 = Pool2;
        if ( !Pool2 )
        {
          v13 = STATUS_NO_MEMORY;
LABEL_85:
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Object, 0x6028uLL);
          goto LABEL_86;
        }
        PsWatchEnabled = 1;
        *Pool2 = 0;
        *((_QWORD *)Pool2 + 1) = 0LL;
        KeInitializeGate((__int64)(Pool2 + 4), 0);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 166, (signed __int64)v15, 0LL) )
        {
          ExFreePoolWithTag(v15, 0);
          v13 = STATUS_PORT_ALREADY_SET;
          goto LABEL_85;
        }
LABEL_157:
        v13 = 0;
        goto LABEL_86;
      case ProcessUserModeIOPL:
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_NOT_IMPLEMENTED;
      case ProcessEnableAlignmentFaultFixup:
        if ( ProcessInformationLength != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v42 = *v5;
        v292 = v42;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v43 = (__int64)v286;
        PspLockProcessExclusive((__int64)Object, (__int64)v286);
        if ( v42 )
        {
          *((_DWORD *)Object + 382) |= 4u;
        }
        else
        {
          *((_DWORD *)Object + 382) &= ~4u;
        }
        if ( *((_QWORD *)Object + 176) )
        {
          v44 = *((_WORD *)Object + 1206);
          if ( v44 == 332 || v44 == 452 )
          {
            v42 = 1;
          }
        }
        KeSetAutoAlignmentProcess((__int64)Object, v42);
        PspUnlockProcessExclusive((__int64)Object, v43);
        goto LABEL_95;
      case ProcessPriorityClass:
        if ( ProcessInformationLength != 2 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v22 = *(_WORD *)v5;
        v287 = v22;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v23 = PspSetProcessPriorityClass((__int64)Object, HIBYTE(v287), (__int64)ProcessHandle, PreviousMode);
        if ( v23 < 0 )
        {
          goto LABEL_112;
        }
        v24 = (_BYTE)v22 == 0;
        v25 = Object;
        goto LABEL_111;
      case ProcessWx86Information:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v45 = *(_DWORD *)v5;
        v335 = v45;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v13 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x200u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v13 < 0 )
        {
          return v13;
        }
        if ( *((_QWORD *)Object + 280) )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_ACCESS_DENIED;
        }
        if ( v45 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 0x1000000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFEFFFFFF);
        }
        goto LABEL_86;
      case ProcessAffinityMask:
        if ( ProcessInformationLength == 8 )
        {
          *(_QWORD *)&v347 = *(_QWORD *)v5;
          v46 = (_QWORD)v347 == 0LL;
        }
        else
        {
          if ( ProcessInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v347 = *(_OWORD *)v5;
          v46 = !KeVerifyGroupAffinity((__int64)&v347, 0);
        }
        if ( v46 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( (*((_DWORD *)Object + 158) & 0x1000) != 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_INVALID_PARAMETER;
        }
        KeQueryPrimaryGroupProcess((__int64)Object, &v284);
        if ( (_DWORD)v4 == 8 )
        {
          v47 = v347 & qword_140D1EFF8[v284];
          if ( v47 != (_QWORD)v347 )
          {
LABEL_149:
            v13 = STATUS_INVALID_PARAMETER;
            goto LABEL_86;
          }
          WORD4(v347) = v284;
          *(_QWORD *)&v347 = v47;
        }
        v48 = (__int64)v286;
        KeEnterCriticalRegionThread((__int64)v286);
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)Object + 135, 0);
          v13 = PspSetProcessAffinitySafe((unsigned __int64)Object, 0, 0LL, (__int64 *)&v347, &v302);
          v49 = (signed __int64 *)Object;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 135, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v49 + 135);
          }
          KeAbPostRelease((ULONG_PTR)(v49 + 135));
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
          if ( v13 >= 0 )
          {
            if ( v302 )
            {
              PspWritePebAffinityInfo(v48, (__int64)Object);
            }
            _InterlockedOr((volatile signed __int32 *)Object + 280, 0x200000u);
            KeLeaveCriticalRegionThread(v48);
LABEL_86:
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v13;
          }
        }
        else
        {
          v13 = STATUS_PROCESS_IS_TERMINATING;
        }
        KeLeaveCriticalRegionThread(v48);
        goto LABEL_86;
      case ProcessPriorityBoost:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v336 = *(_DWORD *)v5;
        v50 = v336 != 0;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v13 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          goto LABEL_133;
        }
        v51 = (__int64)v286;
        PspLockProcessExclusive((__int64)Object, (__int64)v286);
        KeSetDisableBoostProcess((__int64)Object, v50);
        v52 = Object;
        for ( j = (_QWORD *)*((_QWORD *)Object + 188); j != (_QWORD *)((char *)Object + 1504); v52 = Object )
        {
          KeSetDisableBoostThread((__int64)(j - 167), v50);
          j = (_QWORD *)*j;
        }
        goto LABEL_284;
      case ProcessDeviceMap:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v54 = *(PVOID *)v5;
        v342 = v54;
        if ( RtlIsSandboxedToken(0LL, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v39 = ObSetProcessDeviceMap((__int64)Object, v54, PreviousMode);
        goto LABEL_162;
      case ProcessSessionInformation:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v55 = *(_DWORD *)v5;
        v330 = v55;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x204u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( v55 != (unsigned int)MmGetSessionId((__int64)Object) )
        {
          v7 = -1073741790;
        }
        goto LABEL_233;
      case ProcessForegroundInformation:
        if ( ProcessInformationLength != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v27 = *v5;
        v297 = v27;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        LOBYTE(v7) = v27 != 0;
        PsSetProcessPriorityByClass((__int64)Object, v7);
        goto LABEL_95;
      case ProcessBreakOnTermination:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v56 = *(_DWORD *)v5;
        v337 = v56;
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( v56 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 0x2000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFFFDFFF);
        }
        goto LABEL_95;
      case ProcessDebugFlags:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v13 = result;
        if ( result < 0 )
        {
          return result;
        }
        v306 = *(_DWORD *)v5;
        if ( (v306 & 0xFFFFFFFE) != 0 )
        {
          goto LABEL_149;
        }
        if ( (v306 & 1) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFFFFFFD);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 2u);
        }
        goto LABEL_86;
      case ProcessHandleTracing:
        v285 = 0LL;
        if ( !ProcessInformationLength )
        {
          goto LABEL_247;
        }
        if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v57 = *(_DWORD *)v5;
        LODWORD(v285) = *(_DWORD *)v5;
        if ( ProcessInformationLength == 8 )
        {
          HIDWORD(v285) = *((_DWORD *)v5 + 1);
        }
        else
        {
          HIDWORD(v285) = 0;
        }
        if ( v57 )
        {
          return STATUS_INVALID_PARAMETER;
        }
LABEL_247:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( (_DWORD)v4 )
        {
          v39 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, (__int64)&v285);
        }
        else
        {
          v39 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, 0LL);
        }
        goto LABEL_162;
      case ProcessIoPriority:
        if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ProcessInformationLength == 4 )
        {
          v58 = *(_DWORD *)v5;
          v296 = *(_DWORD *)v5;
          LOBYTE(v59) = 0;
        }
        else
        {
          v329 = *(_QWORD *)v5;
          v58 = v329;
          v59 = HIDWORD(v329);
          v296 = v329;
        }
        if ( v58 >= 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v58 >= 3
          && !SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, (__int64)ProcessHandle, 0x200u, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v13 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          v51 = (__int64)v286;
          PspLockProcessExclusive((__int64)Object, (__int64)v286);
          v60 = (volatile signed __int32 *)Object;
          v61 = *((_DWORD *)Object + 281);
          v62 = v296 << 27;
          do
          {
            v63 = v61;
            v61 = _InterlockedCompareExchange(v60 + 281, v62 | v61 & 0xC7FFFFFF, v61);
          }
          while ( v61 != v63 );
          v52 = Object;
          v64 = (volatile signed __int64 *)*((_QWORD *)Object + 188);
          if ( v64 != (volatile signed __int64 *)((char *)Object + 1504) )
          {
            v65 = v296;
            do
            {
              if ( (_BYTE)v59 == 1 && ((*((_DWORD *)v64 + 10) >> 9) & 7) < v65 )
              {
                IoBoostThreadIoPriority(v64 - 167, v65, 0);
              }
              PsSetIoPriorityThread((__int64)(v64 - 167), v65);
              v64 = (volatile signed __int64 *)*v64;
              v52 = Object;
            }
            while ( v64 != (volatile signed __int64 *)((char *)Object + 1504) );
          }
LABEL_284:
          PspUnlockProcessExclusive((__int64)v52, v51);
LABEL_132:
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
        }
        else
        {
LABEL_133:
          v13 = STATUS_PROCESS_IS_TERMINATING;
        }
        goto LABEL_86;
      case ProcessExecuteFlags:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v66 = *(_DWORD *)v5;
        v320 = v66;
        CurrentProcess = PsGetCurrentProcess(
                           CurrentThread,
                           ProcessInformationClass,
                           0x140000000uLL,
                           ProcessInformationLength);
        v23 = KeSetExecuteOptions(CurrentProcess, v66);
        if ( v23 < 0 || (v66 & 3) != 1 )
        {
          return v23;
        }
        MmRemoveExecuteGrants();
        return v23;
      case ProcessPagePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v68 = *(_DWORD *)v5;
        v307 = v68;
        if ( v68 > (unsigned int)MmGetDefaultPagePriority() || v68 < (unsigned int)MmGetMinWsPagePriority(v69) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v13 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          goto LABEL_133;
        }
        v51 = (__int64)v286;
        PspLockProcessExclusive((__int64)Object, (__int64)v286);
        v70 = v68 << 12;
        v71 = (volatile signed __int32 *)Object;
        v72 = *((_DWORD *)Object + 280);
        do
        {
          v73 = v72;
          v72 = _InterlockedCompareExchange(v71 + 280, v70 | v72 & 0xFFFF8FFF, v72);
        }
        while ( v72 != v73 );
        v52 = Object;
        v74 = (_QWORD *)*((_QWORD *)Object + 188);
        if ( v74 != (_QWORD *)((char *)Object + 1504) )
        {
          v75 = v307;
          do
          {
            PsSetPagePriorityThread((__int64)(v74 - 167), v75);
            v74 = (_QWORD *)*v74;
            v52 = Object;
          }
          while ( v74 != (_QWORD *)((char *)Object + 1504) );
        }
        goto LABEL_284;
      case ProcessInstrumentationCallback:
        memset(&ApcState, 0, sizeof(ApcState));
        if ( ((ProcessInformationLength - 8) & 0xFFFFFFF7) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ProcessInformationLength == 8 )
        {
          *(_QWORD *)&v305 = 0LL;
          v76 = *(_QWORD *)v5;
          *((_QWORD *)&v305 + 1) = v76;
        }
        else
        {
          v305 = *(_OWORD *)v5;
          v76 = *((_QWORD *)&v305 + 1);
        }
        if ( DWORD1(v305) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v305 != DWORD1(v305) )
        {
          return STATUS_UNKNOWN_REVISION;
        }
        if ( v76 != (__int64)(v76 << 16) >> 16 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v81 = PsGetCurrentProcess(v78, v77, v79, v80);
        v82 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
        v20 = Object;
        if ( v82 || Object == (PVOID)v81 )
        {
          v83 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
          v84 = (_EX_RUNDOWN_REF *)Object;
          if ( !v83 )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_PROCESS_IS_TERMINATING;
          }
          v86 = 0;
          if ( *((_QWORD *)Object + 176) )
          {
            v85 = *((_WORD *)Object + 1206);
            if ( v85 == 332 || v85 == 452 )
            {
              v86 = 1;
            }
          }
          v87 = *(_QWORD *)(v81 + 1408);
          if ( v86 )
          {
            if ( v87 )
            {
              v92 = *(_WORD *)(v81 + 2412);
              if ( v92 == 332 || v92 == 452 )
              {
                KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
                if ( v76 < MmGetMaximumUserAddress() && (unsigned int)MmValidateUserCallTarget(v76, 1) )
                {
                  v93 = 0LL;
                  v94 = (__int64 *)*((_QWORD *)Object + 176);
                  if ( v94 )
                  {
                    v93 = *v94;
                  }
                  *(_DWORD *)(v93 + 1168) = DWORD2(v305);
                  KeUnstackDetachProcess(&ApcState);
                  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
                }
                else
                {
                  v7 = -1073741811;
                  KeUnstackDetachProcess(&ApcState);
                  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
                }
LABEL_233:
                ObfDereferenceObjectWithTag(Object, 'yQsP');
                return v7;
              }
            }
          }
          else if ( !v87 || (v88 = *(_WORD *)(v81 + 2412), v88 != 332) && v88 != 452 )
          {
            KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
            if ( !(unsigned int)MmValidateUserCallTarget(v76, 0) )
            {
              v7 = -1073741811;
            }
            KeUnstackDetachProcess(&ApcState);
            v84 = (_EX_RUNDOWN_REF *)Object;
            if ( (v7 & 0x80000000) == 0 )
            {
              v89 = (__int64)v286;
              PspLockProcessExclusive((__int64)Object, (__int64)v286);
              *((_QWORD *)Object + 123) = v76;
              v90 = Object;
              v91 = (volatile signed __int32 *)*((_QWORD *)Object + 188);
              if ( v91 != (volatile signed __int32 *)((char *)Object + 1504) )
              {
                while ( 1 )
                {
                  if ( v76 )
                  {
                    _interlockedbittestandset(v91 - 334, 0x19u);
                  }
                  else
                  {
                    _interlockedbittestandreset(v91 - 334, 0x19u);
                  }
                  v91 = *(volatile signed __int32 **)v91;
                  v90 = Object;
                  if ( v91 == (volatile signed __int32 *)((char *)Object + 1504) )
                  {
                    break;
                  }
                  v76 = *((_QWORD *)&v305 + 1);
                }
              }
              PspUnlockProcessExclusive((__int64)v90, v89);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
              goto LABEL_233;
            }
LABEL_327:
            ExReleaseRundownProtection_0(v84 + 139);
            goto LABEL_233;
          }
          v7 = -1073741637;
          goto LABEL_327;
        }
LABEL_104:
        ObfDereferenceObjectWithTag(v20, 'yQsP');
        return STATUS_PRIVILEGE_NOT_HELD;
      case ProcessAffinityUpdateMode:
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        LODWORD(v285) = *(_DWORD *)v5;
        if ( (v285 & 0xFFFFFFFC) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        return PspSetProcessAffinityUpdateMode((__int64)CurrentThread, (int *)&v285);
      case ProcessMemoryAllocationMode:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v95 = *(_DWORD *)v5;
        v321 = v95;
        if ( (v95 & 0xFFFFFFFE) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( (v95 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 0x200000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFDFFFFF);
        }
        goto LABEL_95;
      case ProcessTokenVirtualizationEnabled:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v96 = *(_DWORD *)v5;
        v322 = *(_DWORD *)v5;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v97 = PsReferencePrimaryToken((PEPROCESS)Object);
        SeSetVirtualizationToken((__int64)v97, v96);
        ObfDereferenceObject(v97);
        goto LABEL_95;
      case ProcessOwnerInformation:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v98 = *(PVOID *)v5;
        v338 = v98;
        if ( ((unsigned __int8)v98 & 3) != 1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        *(_QWORD *)(PsGetCurrentProcess(
                      CurrentThread,
                      ProcessInformationClass,
                      0x140000000uLL,
                      ProcessInformationLength)
                  + 1352) = v98;
        return 0;
      case ProcessMitigationPolicy:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v282 = *(PVOID *)v5;
        if ( ProcessHandle != (HANDLE)-1LL && (_DWORD)v282 != 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v99 = PsGetCurrentProcess(CurrentThread, ProcessInformationClass, 0x140000000uLL, ProcessInformationLength);
        v101 = (volatile signed __int32 *)v99;
        Object = (PVOID)v99;
        if ( (_DWORD)v282 != 16 )
        {
          v102 = (int)v282 - 1;
          switch ( (int)v282 )
          {
            case 1:
              if ( (HIDWORD(v282) & 0xFFFFFFF0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v103 = (HIDWORD(v282) >> 1) & 1;
              if ( !v103 && (*(_DWORD *)(v99 + 2512) & 0x10) != 0 )
              {
                goto LABEL_370;
              }
              if ( (BYTE4(v282) & 1) == 0 && (*(_DWORD *)(v99 + 2512) & 0x40) == 0 )
              {
                goto LABEL_370;
              }
              v104 = (HIDWORD(v282) >> 3) & 1;
              if ( !v104 && (*(_DWORD *)(v99 + 2512) & 8) != 0 )
              {
                goto LABEL_370;
              }
              if ( v104 )
              {
                if ( !v103 )
                {
                  v13 = STATUS_INVALID_PARAMETER_MIX;
                  goto LABEL_739;
                }
              }
              else if ( !v103 )
              {
                goto LABEL_376;
              }
              _InterlockedOr((volatile signed __int32 *)(v99 + 2512), 0x10u);
              v101 = (volatile signed __int32 *)Object;
LABEL_376:
              if ( (BYTE4(v282) & 1) != 0 )
              {
                _InterlockedAnd(v101 + 628, 0xFFFFFFBF);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( !v104 )
              {
                goto LABEL_738;
              }
              _InterlockedOr(v101 + 628, 8u);
              goto LABEL_737;
            case 2:
              v109 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFFF0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) != 0 && (BYTE4(v282) & 8) != 0 )
              {
                v109 = HIDWORD(v282) & 0xFFFFFFF7;
              }
              v110 = v109 & 1;
              if ( (v109 & 1) == 0 && ((v109 & 2) != 0 || (v109 & 4) != 0) )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( PsIsSystemWideMitigationOptionSet(9LL, 2LL) )
              {
                v13 = STATUS_NOT_SUPPORTED;
                v101 = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              if ( ProcessHandle == (HANDLE)-1LL )
              {
                v101 = (volatile signed __int32 *)Object;
                v115 = 0;
              }
              else
              {
                v13 = ObReferenceObjectByHandleWithTag(
                        ProcessHandle,
                        0x200u,
                        (POBJECT_TYPE)PsProcessType,
                        PreviousMode,
                        'yQsP',
                        &Object,
                        0LL);
                if ( v13 < 0 )
                {
                  goto LABEL_390;
                }
                v115 = 1;
                v116 = (PVOID)PsGetCurrentProcess(v112, v111, v113, v114);
                v101 = (volatile signed __int32 *)Object;
                if ( Object != v116 )
                {
                  v117 = *((_DWORD *)Object + 628);
                  if ( (v117 & 0x100) != 0 )
                  {
                    memset(SubjectContext, 0, 32);
                    SeCaptureSubjectContextEx(0LL, (PEPROCESS)Object, (PSECURITY_SUBJECT_CONTEXT)SubjectContext);
                    IsSandboxedToken = RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)SubjectContext, 1);
                    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
                    if ( !RtlIsSandboxedToken(0LL, PreviousMode) )
                    {
                      if ( IsSandboxedToken )
                      {
                        v101 = (volatile signed __int32 *)Object;
                        if ( (*((_DWORD *)Object + 628) & 0x400) != 0 )
                        {
                          goto LABEL_454;
                        }
                      }
                    }
                    v119 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
                    v101 = (volatile signed __int32 *)Object;
                    if ( v119 )
                    {
                      goto LABEL_454;
                    }
                  }
                  else if ( (v109 & 8) != 0 || (v109 & 1) != 0 || (v117 & 0x800) == 0 )
                  {
LABEL_454:
                    v120 = 0;
                    if ( (v109 & 1) == 0 )
                    {
                      v120 = 2304;
                    }
                    v121 = -v110;
                    v122 = (v121 != 0 ? 0x100 : 0) | 0x800;
                    if ( (v109 & 8) == 0 )
                    {
                      v122 = v121 != 0 ? 0x900 : 0;
                    }
                    if ( (v109 & 2) != 0 )
                    {
                      v122 |= 0x200u;
                    }
                    else
                    {
                      v120 |= 0x200u;
                    }
                    v123 = v109 >> 2;
                    v124 = v122 | 0x400;
                    if ( (v123 & 1) == 0 )
                    {
                      v124 = v122;
                    }
                    v125 = v120 | 0x400;
                    v126 = (v123 & 1) == 0;
LABEL_491:
                    if ( v126 )
                    {
                      v120 = v125;
                    }
                    RtlInterlockedSetClearBits(v101 + 628, v124, v120);
                    v13 = 0;
                    v101 = (volatile signed __int32 *)Object;
LABEL_740:
                    if ( v115 == 1 )
                    {
                      ObfDereferenceObjectWithTag((PVOID)v101, 'yQsP');
                      return v13;
                    }
                    return v13;
                  }
                  v13 = STATUS_ACCESS_DENIED;
                  goto LABEL_740;
                }
              }
              if ( (v109 & 1) == 0 && (v101[628] & 0x100) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v127 = (v109 >> 3) & 1;
              if ( !v127 && (v109 & 1) == 0 && (v101[628] & 0x800) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v128 = (v109 >> 1) & 1;
              if ( v128 && (v101[628] & 0x300) == 0x100 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v129 = (v109 >> 2) & 1;
              if ( v129 && (v101[628] & 0x500) == 0x100 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              if ( v110 )
              {
                v130 = 2304;
              }
              else
              {
                v130 = 0;
                if ( v127 )
                {
                  v130 = 2048;
                }
              }
              v120 = (v128 ^ 1) << 9;
              v124 = v130 | 0x200;
              if ( !v128 )
              {
                v124 = v130;
              }
              if ( v129 )
              {
                v124 |= 0x400u;
              }
              v125 = v120 | 0x400;
              v126 = v129 == 0;
              goto LABEL_491;
            case 3:
              if ( (HIDWORD(v282) & 0xFFFFFFFC) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v282) >> 1) & 1) == 0 && (BYTE4(v282) & 1) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v282) >> 1) & 1) != 0 && (BYTE4(v282) & 1) == 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v105 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v99);
              if ( !v105 )
              {
                v13 = STATUS_PROCESS_IS_TERMINATING;
                goto LABEL_390;
              }
              v13 = STATUS_ACCESS_DENIED;
              if ( ExEnableHandleExceptions(v105, BYTE4(v282) & 1) )
              {
                v13 = 0;
              }
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
              v101 = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 4:
              v106 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFFF0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
LABEL_739:
                v115 = 0;
                goto LABEL_740;
              }
              if ( (BYTE4(v282) & 1) != 0 && (BYTE4(v282) & 2) != 0 )
              {
                v106 = HIDWORD(v282) & 0xFFFFFFFD;
                HIDWORD(v282) &= ~2u;
              }
              if ( (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting()
                && (v106 & 4) != 0
                && (v106 & 8) != 0 )
              {
                v106 &= ~8u;
                HIDWORD(v282) = v106;
              }
              if ( (v106 & 1) == 0 )
              {
                v101 = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 628) & 0x1000) != 0 )
                {
                  v13 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() || (v106 & 4) != 0 )
              {
                v101 = (volatile signed __int32 *)Object;
              }
              else
              {
                v101 = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 732) & 2) != 0 )
                {
                  v13 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              v107 = (v106 >> 1) & 1;
              if ( !v107 && (v106 & 1) == 0 && (v101[628] & 0x2000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting()
                || (v106 & 8) != 0
                || (v106 & 4) != 0 )
              {
                v101 = (volatile signed __int32 *)Object;
              }
              else
              {
                v101 = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 732) & 4) != 0 )
                {
                  v13 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              if ( (v106 & 1) != 0 || v107 )
              {
                IsGuiThread = PsIsGuiThread((__int64)v286);
                v101 = (volatile signed __int32 *)Object;
                if ( IsGuiThread )
                {
                  v13 = STATUS_TOO_LATE;
                  goto LABEL_739;
                }
              }
              v13 = 0;
              if ( (v106 & 1) != 0 )
              {
                _InterlockedOr(v101 + 628, 0x3000u);
              }
              else
              {
                if ( !v107 )
                {
                  goto LABEL_430;
                }
                _InterlockedOr(v101 + 628, 0x2000u);
              }
              LOBYTE(v106) = BYTE4(v282);
LABEL_430:
              LOBYTE(v7) = (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() != 0;
              if ( v7 )
              {
                if ( (v106 & 4) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)Object + 732, 6u);
                  v101 = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
                if ( (v106 & 8) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)Object + 732, 4u);
                  v101 = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
              }
LABEL_390:
              v101 = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 6:
              if ( (HIDWORD(v282) & 0xFFFFFFFE) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
              }
              else if ( (BYTE4(v282) & 1) != 0 || (*(_DWORD *)(v99 + 2512) & 0x80u) == 0 )
              {
                v13 = 0;
                if ( (BYTE4(v282) & 1) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v99 + 2512), 0x80u);
                  v101 = (volatile signed __int32 *)Object;
                }
              }
              else
              {
                v13 = STATUS_ACCESS_DENIED;
              }
              goto LABEL_739;
            case 7:
              if ( (HIDWORD(v282) & 0xFFFFFFE0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v282) >> 3) & 1) != 0 && (*(_DWORD *)(v99 + 2516) & 0x2000000) == 0 )
              {
                goto LABEL_370;
              }
              if ( ((HIDWORD(v282) >> 3) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x2000000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v282) >> 4) & 1) != 0 && (*(_DWORD *)(v99 + 2516) & 0x4000000) == 0 )
              {
                goto LABEL_370;
              }
              if ( ((HIDWORD(v282) >> 4) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x4000000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( (*(_DWORD *)(v99 + 2512) & 1) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 4) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              _InterlockedOr((volatile signed __int32 *)(v99 + 2512), 4u);
              goto LABEL_737;
            case 8:
              v131 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFFE0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) != 0 && ((BYTE4(v282) & 8) != 0 || (BYTE4(v282) & 0x10) != 0) )
              {
                v131 = HIDWORD(v282) & 0xFFFFFFE7;
              }
              if ( (v131 & 2) != 0 && (v131 & 0x10) != 0 )
              {
                v131 &= ~0x10u;
              }
              v132 = (v131 >> 3) & 1;
              if ( v132 && (v131 & 0x10) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v133 = (v131 >> 1) & 1;
              if ( v133 + (v131 & 1) > 1 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (v131 & 1) != 0 )
              {
                goto LABEL_544;
              }
              v134 = *(unsigned __int8 *)(v99 + 2168);
              if ( (_BYTE)v134 == 8 )
              {
                goto LABEL_536;
              }
              LOBYTE(v102) = 8;
              if ( (unsigned int)SeCompareSigningLevels(v102, v134) )
              {
                goto LABEL_539;
              }
              v101 = (volatile signed __int32 *)Object;
LABEL_536:
              v135 = *((unsigned __int8 *)v101 + 2169);
              if ( (_BYTE)v135 == 8 )
              {
                goto LABEL_370;
              }
              LOBYTE(v102) = 8;
              if ( !(unsigned int)SeCompareSigningLevels(v102, v135) )
              {
                v101 = (volatile signed __int32 *)Object;
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
LABEL_539:
              v101 = (volatile signed __int32 *)Object;
              if ( v133 )
              {
                goto LABEL_544;
              }
              LOBYTE(v100) = 6;
              if ( (unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)Object + 2168), v100) )
              {
                LOBYTE(v100) = 6;
                if ( (unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)Object + 2169), v100) )
                {
                  v13 = STATUS_ACCESS_DENIED;
                  v101 = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
              }
              v101 = (volatile signed __int32 *)Object;
LABEL_544:
              if ( (v101[628] & 0x3000000) != 0 && (v131 & 0x10) == 0 && !v133 && !v132 && (v131 & 1) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v13 = 0;
              if ( (v131 & 1) != 0 )
              {
                LOBYTE(v102) = 8;
                if ( (unsigned int)SeCompareSigningLevels(v102, *((unsigned __int8 *)v101 + 2168)) )
                {
                  *((_BYTE *)Object + 2168) = 8;
                }
                LOBYTE(v136) = 8;
                if ( (unsigned int)SeCompareSigningLevels(v136, *((unsigned __int8 *)Object + 2169)) )
                {
                  *((_BYTE *)Object + 2169) = 8;
                }
              }
              else
              {
                if ( !v133 )
                {
                  goto LABEL_561;
                }
                LOBYTE(v100) = 6;
                if ( !(unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)v101 + 2168), v100) )
                {
                  v13 = STATUS_ACCESS_DENIED;
                  v101 = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
                LOBYTE(v137) = 6;
                if ( (unsigned int)SeCompareSigningLevels(v137, *((unsigned __int8 *)Object + 2169)) )
                {
                  *((_BYTE *)Object + 2169) = 6;
                }
              }
              v101 = (volatile signed __int32 *)Object;
LABEL_561:
              if ( v131 )
              {
                v7 = 0x800000;
              }
              v138 = ((v131 & 8) == 0) << 24;
              v139 = v7 | 0x1000000;
              if ( !v132 )
              {
                v139 = v7;
              }
              if ( ((v131 >> 4) & 1) != 0 )
              {
                v139 |= 0x2000000u;
              }
              else
              {
                v138 |= 0x2000000u;
              }
              RtlInterlockedSetClearBits(v101 + 628, v139, v138);
              v101 = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 9:
              if ( (HIDWORD(v282) & 0xFFFFFFFC) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
              }
              else if ( (BYTE4(v282) & 1) != 0 || (*(_DWORD *)(v99 + 2512) & 0x10000) == 0 )
              {
                if ( (BYTE4(v282) & 1) != 0 || (BYTE4(v282) & 2) != 0 || (*(_DWORD *)(v99 + 2512) & 0x20000) == 0 )
                {
                  v13 = 0;
                  if ( (BYTE4(v282) & 1) != 0 )
                  {
                    RtlInterlockedSetClearBits((volatile signed __int32 *)(v99 + 2512), 0x10000, 0x20000);
                    v101 = (volatile signed __int32 *)Object;
                  }
                  else if ( (BYTE4(v282) & 2) != 0 )
                  {
                    RtlInterlockedSetClearBits((volatile signed __int32 *)(v99 + 2512), 0x20000, 0x10000);
                    v101 = (volatile signed __int32 *)Object;
                  }
                }
                else
                {
                  v13 = STATUS_ACCESS_DENIED;
                }
              }
              else
              {
                v13 = STATUS_ACCESS_DENIED;
              }
              goto LABEL_739;
            case 10:
              v140 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFFE0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) != 0 && (BYTE4(v282) & 8) != 0 )
              {
                v140 = HIDWORD(v282) & 0xFFFFFFF7;
              }
              if ( (v140 & 2) != 0 && (v140 & 0x10) != 0 )
              {
                v140 &= ~0x10u;
              }
              v141 = v140 & 1;
              v142 = 0x80000;
              if ( (v140 & 1) == 0 && (*(_DWORD *)(v99 + 2512) & 0x80000) != 0 )
              {
                goto LABEL_370;
              }
              v143 = (v140 >> 1) & 1;
              if ( !v143 && (*(_DWORD *)(v99 + 2512) & 0x200000) != 0 )
              {
                goto LABEL_370;
              }
              v144 = (v140 >> 2) & 1;
              if ( !v144 && (*(_DWORD *)(v99 + 2512) & 0x40000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v145 = (v140 >> 3) & 1;
              if ( !v145 && (v140 & 1) == 0 && (*(_DWORD *)(v99 + 2512) & 0x100000) != 0 )
              {
                goto LABEL_370;
              }
              v146 = (v140 >> 4) & 1;
              if ( !v146 && !v143 && (*(_DWORD *)(v99 + 2512) & 0x400000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v147 = 0;
              if ( v141 )
              {
                v147 = 0x100000;
              }
              else
              {
                v142 = 0;
                if ( v145 )
                {
                  v142 = 0x100000;
                }
              }
              if ( v143 )
              {
                v142 |= 0x200000u;
                v147 |= 0x400000u;
              }
              else if ( v146 )
              {
                v142 |= 0x400000u;
              }
              v148 = v142 | 0x40000;
              if ( !v144 )
              {
                v148 = v142;
              }
              RtlInterlockedSetClearBits(v101 + 628, v148, v147);
              goto LABEL_737;
            case 13:
              v149 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFFF8) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) == 0 && (BYTE4(v282) & 4) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) != 0 && (BYTE4(v282) & 2) != 0 )
              {
                v149 = HIDWORD(v282) & 0xFFFFFFFD;
              }
              NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy(v99);
              v151 = NoChildProcessRestrictedPolicy;
              v152 = v149 & 1;
              if ( (v149 & 1) == 0 && (unsigned int)(NoChildProcessRestrictedPolicy - 1) <= 1 )
              {
                v13 = STATUS_ACCESS_DENIED;
                v101 = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              v153 = (v149 >> 2) & 1;
              if ( v153 && v151 == 1 )
              {
                v13 = STATUS_ACCESS_DENIED;
                v101 = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              v154 = (v149 >> 1) & 1;
              if ( v154 )
              {
                goto LABEL_633;
              }
              if ( v152 )
              {
                goto LABEL_634;
              }
              if ( v151 == 3 )
              {
                v13 = STATUS_ACCESS_DENIED;
                v101 = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
LABEL_633:
              if ( v152 )
              {
LABEL_634:
                if ( v153 )
                {
                  PspSetNoChildProcessRestrictedPolicy((__int64)Object, 2);
                }
                else
                {
                  PspSetNoChildProcessRestrictedPolicy((__int64)Object, 1);
                }
              }
              else if ( v154 )
              {
                PspSetNoChildProcessRestrictedPolicy((__int64)Object, 3);
              }
              goto LABEL_737;
            case 14:
              if ( (HIDWORD(v282) & 0xFFFFFFE0) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 1) == 0 && (*(_DWORD *)(v99 + 2512) & 0x40000000) != 0
                || ((HIDWORD(v282) >> 1) & 1) == 0 && *(int *)(v99 + 2512) < 0
                || ((HIDWORD(v282) >> 3) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x2000) != 0
                || ((HIDWORD(v282) >> 2) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x1000) != 0 )
              {
                goto LABEL_370;
              }
              v155 = (HIDWORD(v282) >> 4) & 1;
              if ( !v155 && (*(_DWORD *)(v99 + 2928) & 1) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v155 )
              {
                IsCoreIsolationMitigationPolicyEnforceable = KeIsCoreIsolationMitigationPolicyEnforceable();
                v101 = (volatile signed __int32 *)Object;
                if ( !IsCoreIsolationMitigationPolicyEnforceable )
                {
LABEL_654:
                  v13 = STATUS_NOT_SUPPORTED;
                  goto LABEL_739;
                }
              }
              if ( (BYTE4(v282) & 1) != 0 )
              {
                _InterlockedOr(v101 + 628, 0x40000000u);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v282) >> 1) & 1) != 0 )
              {
                _InterlockedOr(v101 + 628, 0x80000000);
                _InterlockedOr((volatile signed __int32 *)Object + 543, 0x200000u);
                PspWriteProcessSecurityDomain((__int64)Object, _InterlockedIncrement64(&PsNextSecurityDomain), 1);
                KeSynchronizeSecurityDomain((_KPROCESS *)Object);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v282) >> 2) & 1) != 0 )
              {
                _InterlockedOr(v101 + 629, 0x1000u);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v282) >> 3) & 1) != 0 )
              {
                _InterlockedOr(v101 + 629, 0x2000u);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( !v155 )
              {
                goto LABEL_738;
              }
              PspApplyCoreIsolationPolicy((__int64)v101);
              goto LABEL_737;
            case 15:
              v157 = HIDWORD(v282);
              if ( (HIDWORD(v282) & 0xFFFFFC00) != 0 )
              {
                v13 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v282) & 0x10) != 0 )
              {
                v157 = HIDWORD(v282) | 1;
                HIDWORD(v282) |= 1u;
              }
              if ( (v157 & 0x200) != 0 )
              {
                v157 |= 4u;
                HIDWORD(v282) = v157;
              }
              if ( (v157 & 0x40) != 0 )
              {
                v157 |= 0x20u;
                HIDWORD(v282) = v157;
              }
              v158 = (v157 >> 4) & 1;
              if ( !v158 && (*(_DWORD *)(v99 + 2516) & 0x100000) != 0
                || (v157 & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x4000) != 0 )
              {
                goto LABEL_370;
              }
              if ( (v157 & 1) != 0 && (*(_DWORD *)(v99 + 2516) & 0x4000) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v159 = (v157 >> 9) & 1;
              if ( v159 )
              {
                if ( *(int *)(v99 + 2516) >= 0 )
                {
                  goto LABEL_370;
                }
              }
              v160 = (v157 >> 2) & 1;
              if ( !v160 && (*(_DWORD *)(v99 + 2516) & 0x20000) != 0 )
              {
                goto LABEL_370;
              }
              if ( v160 && (*(_DWORD *)(v99 + 2516) & 0x20000) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v161 = (v157 >> 6) & 1;
              if ( !v161 && (*(_DWORD *)(v99 + 2516) & 0x400000) != 0 )
              {
                goto LABEL_370;
              }
              v162 = (v157 >> 5) & 1;
              if ( !v162 && (*(_DWORD *)(v99 + 2516) & 0x200000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v163 = (v157 >> 8) & 1;
              if ( !v163 && (*(_DWORD *)(v99 + 2516) & 0x40000000) != 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( (v164 = (v157 >> 1) & 1) != 0 && (*(_DWORD *)(v99 + 2516) & 0x8000) == 0
                || ((v157 >> 3) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x40000) != 0
                || ((v157 >> 3) & 1) != 0 && (*(_DWORD *)(v99 + 2516) & 0x40000) == 0
                || (v165 = (v157 >> 7) & 1) == 0 && (*(_DWORD *)(v99 + 2516) & 0x800000) != 0 )
              {
LABEL_370:
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v165 && (*(_DWORD *)(v99 + 2516) & 0x800000) == 0 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v158 )
              {
                _InterlockedOr((volatile signed __int32 *)(v99 + 2516), 0x100000u);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( !v159 && v160 )
              {
                _InterlockedAnd(v101 + 629, 0x7FFFFFFFu);
                v101 = (volatile signed __int32 *)Object;
              }
              if ( v161 )
              {
                _InterlockedOr(v101 + 629, 0x200000u);
                _InterlockedOr((volatile signed __int32 *)Object + 629, 0x400000u);
              }
              else
              {
                if ( !v162 )
                {
LABEL_716:
                  if ( v163 )
                  {
                    _InterlockedOr(v101 + 629, 0x40000000u);
                    v101 = (volatile signed __int32 *)Object;
                  }
                  if ( v164 )
                  {
                    goto LABEL_738;
                  }
                  _InterlockedAnd(v101 + 629, 0xFFFF7FFF);
LABEL_737:
                  v101 = (volatile signed __int32 *)Object;
LABEL_738:
                  v13 = 0;
                  goto LABEL_739;
                }
                _InterlockedOr(v101 + 629, 0x200000u);
              }
              v101 = (volatile signed __int32 *)Object;
              goto LABEL_716;
            default:
              goto LABEL_654;
          }
        }
        v166 = HIDWORD(v282);
        if ( (HIDWORD(v282) & 0xFFFFFFFC) != 0 )
        {
          v13 = STATUS_INVALID_PARAMETER;
          goto LABEL_739;
        }
        if ( (BYTE4(v282) & 1) != 0 && (BYTE4(v282) & 2) != 0 )
        {
          v166 = HIDWORD(v282) & 0xFFFFFFFD;
        }
        RedirectionTrustPolicy = PspGetRedirectionTrustPolicy(v99);
        v168 = v166 & 1;
        if ( (v166 & 1) == 0 && RedirectionTrustPolicy == 1 )
        {
          v13 = STATUS_ACCESS_DENIED;
          v101 = (volatile signed __int32 *)Object;
          goto LABEL_739;
        }
        v169 = (v166 >> 1) & 1;
        if ( v169 )
        {
          goto LABEL_732;
        }
        if ( v168 )
        {
          goto LABEL_733;
        }
        if ( RedirectionTrustPolicy == 2 )
        {
          v13 = STATUS_ACCESS_DENIED;
          v101 = (volatile signed __int32 *)Object;
          goto LABEL_739;
        }
LABEL_732:
        if ( v168 )
        {
LABEL_733:
          v170 = 1;
        }
        else
        {
          if ( !v169 )
          {
            goto LABEL_737;
          }
          v170 = 2;
        }
        PspSetRedirectionTrustPolicy((__int64)Object, v170);
        goto LABEL_737;
      case ProcessDynamicFunctionTableInformation:
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)v5;
        if ( SubjectContext[8] )
        {
          return RtlRemoveDynamicFunctionTable(*(__int64 *)SubjectContext);
        }
        else
        {
          return RtlInsertDynamicFunctionTable(*(__int64 *)SubjectContext);
        }
      case ProcessHandleCheckingMode:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v171 = *(_DWORD *)v5;
        v326 = v171;
        if ( (v171 & 0xFFFFFFFE) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v172 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        if ( v172 )
        {
          ExEnableHandleExceptions(v172, v171 & 1);
LABEL_752:
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
        }
        else
        {
LABEL_753:
          v7 = -1073741558;
        }
        goto LABEL_233;
      case ProcessRevokeFileHandles:
        *(_OWORD *)Src = 0LL;
        v173 = 0LL;
        P = 0LL;
        if ( PreviousMode != 1 )
        {
          goto LABEL_766;
        }
        v174 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)v5 < 0x7FFFFFFF0000LL )
        {
          v174 = (__int64)v5;
        }
        v175 = *(_DWORD *)v174;
        LODWORD(Src[0]) = v175;
        v176 = *(void **)(v174 + 8);
        Src[1] = v176;
        if ( !(_WORD)v175 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ((unsigned __int8)v176 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v177 = (unsigned __int64)v176 + (unsigned __int16)v175;
        if ( v177 > 0x7FFFFFFF0000LL || v177 < (unsigned __int64)v176 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
        v178 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]), 'nIsP');
        v173 = v178;
        P = v178;
        if ( !v178 )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        memmove(v178, Src[1], LOWORD(Src[0]));
        Src[1] = v173;
        v5 = Src;
        v339 = Src;
LABEL_766:
        v13 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x2000u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v13 >= 0 )
        {
          v40 = IoRevokeHandlesForProcess((__int64)v5, (_EX_RUNDOWN_REF *)Object);
          if ( v173 )
          {
            ExFreePoolWithTag(v173, 0);
          }
          goto LABEL_163;
        }
        if ( !v173 )
        {
          return v13;
        }
        ExFreePoolWithTag(v173, 0);
        return v13;
      case ProcessWorkingSetControl:
        return MmProcessWorkingSetControl(ProcessHandle, (__int64 *)v5, ProcessInformationLength, PreviousMode);
      case ProcessCheckStackExtentsMode:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v183 = *(_DWORD *)v5 != 0;
        v323 = *(_DWORD *)v5 != 0;
        v184 = (PVOID)PsGetCurrentProcess(v180, v179, v181, v182);
        if ( v184 == Object )
        {
          v13 = STATUS_ACCESS_DENIED;
        }
        else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          v13 = 0;
          KeSetCheckStackExtentsProcess((__int64)Object, v183);
          if ( !v183 && (*((_DWORD *)Object + 280) & 0x20000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)Object + 280, 0xFFFDFFFF);
          }
        }
        else
        {
          v13 = STATUS_PRIVILEGE_NOT_HELD;
        }
        goto LABEL_86;
      case ProcessMemoryExhaustion:
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v348 = *(_OWORD *)v5;
        if ( (_WORD)v348 != 1 || DWORD1(v348) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( *((_QWORD *)&v348 + 1) )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 0x100u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFFFFEFF);
        }
        goto LABEL_95;
      case ProcessFaultInformation:
        v285 = 0LL;
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v285 = *(_QWORD *)v5;
        v39 = PsSetProcessFaultInformation((__int64)Object, &v285);
        goto LABEL_162;
      case ProcessCommitReleaseInformation:
        if ( ProcessInformationLength != 32 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2001u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)v5;
        *(_OWORD *)&SubjectContext[16] = *((_OWORD *)v5 + 1);
        if ( *(_DWORD *)SubjectContext != 3 )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_REVISION_MISMATCH;
        }
        if ( (*(_DWORD *)&SubjectContext[4] & 0xFFFFFFF8) != 0
          || *(_QWORD *)&SubjectContext[8]
          || *(_QWORD *)&SubjectContext[16]
          || (((*(_DWORD *)&SubjectContext[4] >> 1) & 1) != 0 || (SubjectContext[4] & 4) != 0)
          && (SubjectContext[4] & 1) == 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_INVALID_PARAMETER;
        }
        if ( ((*(_DWORD *)&SubjectContext[4] >> 1) & 1) != 0 || (SubjectContext[4] & 4) != 0 )
        {
          v39 = MmReleaseCommitForMemResetPages((_KPROCESS *)Object, (*(_DWORD *)&SubjectContext[4] >> 2) & 1);
        }
        else
        {
          v39 = MmSetCommitReleaseEligibility((__int64)Object, SubjectContext[4] & 1);
        }
LABEL_162:
        v40 = v39;
LABEL_163:
        v41 = Object;
LABEL_164:
        ObfDereferenceObjectWithTag(v41, 'yQsP');
        return v40;
      case ProcessReserved1Information:
      case ProcessReserved2Information:
        if ( (ProcessInformationLength & 7) != 0 || ProcessInformationLength > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memmove(v353, v5, ProcessInformationLength);
        v185 = (unsigned int)v4 >> 3;
        v186 = v283;
        if ( v283 == ProcessReserved2Information )
        {
          result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          if ( result < 0 )
          {
            return result;
          }
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        LOBYTE(v7) = v186 == ProcessReserved2Information;
        v39 = KeSetCpuSetsProcess((__int64)Object, v185, v353, v7);
        goto LABEL_162;
      case ProcessSubsystemProcess:
        if ( (*(_BYTE *)(PsGetCurrentProcess(
                           CurrentThread,
                           ProcessInformationClass,
                           0x140000000uLL,
                           ProcessInformationLength)
                       + 1849) & 1) == 0 )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v314 = 0LL;
        v40 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v314, 0LL);
        Object = v314;
        if ( v40 < 0 )
        {
          return v40;
        }
        _InterlockedOr((volatile signed __int32 *)v314 + 543, 0x40u);
        ObfDereferenceObject(Object);
        return v40;
      case ProcessInPrivate:
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        EtwTraceProcessSetInPrivateMode((__int64)Object);
        _InterlockedOr((volatile signed __int32 *)Object + 280, 0x80000000);
        goto LABEL_95;
      case ProcessRaiseUMExceptionOnInvalidHandleClose:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v188 = *(_DWORD *)v5;
        v327 = v188;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v189 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        if ( !v189 )
        {
          goto LABEL_753;
        }
        ExEnableRaiseUMExceptionOnInvalidHandleClose(v189, v188);
        goto LABEL_752;
      case ProcessTelemetryIdInformation|ProcessExceptionPort:
        return PsIumEnableOnDemandDebugWithResponse((ULONG_PTR)ProcessHandle, v5, ProcessInformationLength);
      case ProcessReserved1Information|ProcessExceptionPort:
        if ( ProcessInformationLength != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v190 = *v5;
        v294 = v190;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( v190 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 543, 0x200u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 543, 0xFFFFFDFF);
        }
        goto LABEL_95;
      case ProcessSubsystemProcess|ProcessAccessToken:
        v343 = 0LL;
        v344 = 0;
        if ( ProcessInformationLength != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v343 = *(PVOID *)v5;
        v191 = *((_DWORD *)v5 + 2);
        v344 = v191;
        if ( (_DWORD)v343 != 1 || (HIDWORD(v343) & 0xFFFFFFF8) != 0 || (~HIDWORD(v343) & v191) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        if ( !ExtensionTable )
        {
          return STATUS_NOT_IMPLEMENTED;
        }
        v193 = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
        if ( v193 >= 0 )
        {
          v194 = (*(__int64 (__fastcall **)(PVOID, PVOID *))(ExtensionTable + 8))(Object, &v343);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
          return v194;
        }
        else
        {
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
          return v193;
        }
      case ProcessTelemetryIdInformation|ProcessUserModeIOPL:
        result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
        if ( (_DWORD)v4 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v187 = *v5;
        v293 = v187;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( v187 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 280, 0x8000000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 280, 0xF7FFFFFF);
        }
        KeRecomputeCpuSetAffinityProcess((__int64)Object);
        goto LABEL_95;
      case ProcessEnergyTrackingState:
        if ( ProcessInformationLength < 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memset(v352, 0, sizeof(v352));
        if ( ProcessInformationLength >= 0x90 )
        {
          LODWORD(v4) = 144;
        }
        memmove(v352, v5, (unsigned int)v4);
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v195 = PoSetProcessEnergyTrackingState(Object, v352);
        v16 = Object;
        if ( v195 >= 0 )
        {
          goto LABEL_96;
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return v195;
      case ProcessEnergyTrackingState|ProcessQuotaLimits:
        return STATUS_NOT_SUPPORTED;
      case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
        if ( ProcessInformationLength != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)pszDest = 0LL;
        v355 = 0LL;
        v356 = 0LL;
        v357 = 0LL;
        v358 = 0;
        v196 = *(_OWORD *)v5;
        *(_OWORD *)pszSrc = v196;
        v319 = *((_QWORD *)v5 + 2);
        v197 = (const char *)v196;
        if ( (unsigned __int64)(v196 + 65) > 0x7FFFFFFF0000LL || (__int64)v196 + 65 < (unsigned __int64)v196 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
          v197 = pszSrc[0];
        }
        RtlStringCbCopyA(pszDest, 0x41uLL, v197);
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x220u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        pszSrc[0] = pszDest;
        v358 = 0;
        v23 = EtwSetProcessTelemetryCoverage((_KPROCESS *)Object, (__int64)pszSrc);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *((_DWORD *)v5 + 3) = HIDWORD(pszSrc[1]);
        *((_DWORD *)v5 + 4) = v319;
        return v23;
      case ProcessEnergyTrackingState|ProcessBasePriority:
      case ProcessTelemetryIdInformation|ProcessHandleTracing:
        if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !ProcessInformationLength
          || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing)
          && ProcessInformationLength < 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v198 = (PS_PROTECTION *)PsGetCurrentProcess(
                                  CurrentThread,
                                  ProcessInformationClass,
                                  0x140000000uLL,
                                  ProcessInformationLength);
        result = EtwCheckSecurityLoggerAccess(v198, PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
          && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v288 = 0;
        if ( v283 == (ProcessEnergyTrackingState|ProcessBasePriority) )
        {
          v199 = (*v5 & 1 ^ *v5) & 2 ^ *v5 & 1;
        }
        else
        {
          v199 = *(_DWORD *)v5;
        }
        v288 = v199;
        if ( (v199 & 0xFFFFFFC0) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        _InterlockedAnd((volatile signed __int32 *)Object + 543, 0xFFE7FFFF);
        v200 = (((v288 >> 2) & 1) << 19) | 0x100000;
        if ( (v288 & 8) == 0 )
        {
          v200 = ((v288 >> 2) & 1) << 19;
        }
        v201 = v200 | 0x20000000;
        if ( (v288 & 0x10) == 0 )
        {
          v201 = v200;
        }
        v202 = v201 | 0x10000000;
        if ( (v288 & 0x20) == 0 )
        {
          v202 = v201;
        }
        _InterlockedOr((volatile signed __int32 *)Object + 543, v202);
        _InterlockedAnd((volatile signed __int32 *)Object + 280, 0xFCFFFFFF);
        v203 = ((v288 & 1) << 24) | 0x2000000;
        if ( (v288 & 2) == 0 )
        {
          v203 = (v288 & 1) << 24;
        }
        _InterlockedOr((volatile signed __int32 *)Object + 280, v203);
        goto LABEL_95;
      case ProcessEnergyTrackingState|ProcessExceptionPort:
        return SeCodeIntegritySetInformationProcess(
                 (__int64)ProcessHandle,
                 ProcessInformationClass,
                 v5,
                 ProcessInformationLength);
      case ProcessEnergyTrackingState|ProcessAccessToken:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v204 = *(_DWORD *)v5;
        v325 = v204;
        if ( (v204 & 0xFFFFFFFE) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        PspSetProcessForegroundBackgroundRequest((__int64)Object, v204 & 1, 1);
        goto LABEL_95;
      case ProcessEnergyTrackingState|ProcessIoPortHandlers:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v205 = *(PVOID *)v5;
        v340 = v205;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x2000u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v40 = ObReferenceObjectByHandleWithTag(
                v205,
                0x1000u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &v310,
                0LL);
        v41 = Object;
        if ( v40 < 0 )
        {
          goto LABEL_164;
        }
        v40 = PspCombineSecurityDomains(Object, v310);
        ObfDereferenceObjectWithTag(v310, 'yQsP');
        goto LABEL_163;
      case ProcessCommitReleaseInformation|ProcessHandleTracing:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v206 = *(PVOID *)v5;
        v309 = v206;
        if ( ((unsigned int)v206 & 0xFFFFFFFE) != 0 || ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v207 = (_QWORD *)PsGetCurrentProcess(
                           CurrentThread,
                           ProcessInformationClass,
                           0x140000000uLL,
                           ProcessInformationLength);
        Object = v207;
        v208 = v207[170];
        if ( !v208 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v209 = 0LL;
        v210 = (__int64 *)v207[176];
        if ( v210 )
        {
          v209 = *v210;
        }
        v211 = (unsigned __int8)v206 & 1;
        v212 = *(_DWORD *)(v208 + 1984);
        if ( v211 )
        {
          v213 = v212 | 1;
        }
        else
        {
          v213 = v212 & 0xFFFFFFFE;
        }
        *(_DWORD *)(v208 + 1984) = v213;
        if ( v209 )
        {
          v214 = *(_DWORD *)(v209 + 1140);
          if ( v211 )
          {
            v215 = v214 | 1;
          }
          else
          {
            v215 = v214 & 0xFFFFFFFE;
          }
          *(_DWORD *)(v209 + 1140) = v215;
        }
        return v7;
      case ProcessReserved1Information|ProcessHandleTracing:
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        if ( ProcessInformationLength != 32 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !KeIsUserCetAllowed() || !_bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        return PspSetupUserFiberShadowStack(*(_QWORD *)v5, *((_QWORD *)v5 + 1), *((_OWORD *)v5 + 1), (_QWORD *)v5 + 3);
      case ProcessReserved2Information|ProcessHandleTracing:
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !KeIsUserCetAllowed() || !_bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        return PspFreeUserFiberShadowStack(*(PVOID *)v5);
      case ProcessSubsystemProcess|ProcessHandleTracing:
        memset(SubjectContext, 0, 20);
        if ( ProcessInformationLength != 20 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)v5;
        *(_DWORD *)&SubjectContext[16] = *((_DWORD *)v5 + 4);
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x20u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v39 = PspSyscallProviderOptIn((__int64)Object, (__int64)SubjectContext);
        goto LABEL_162;
      case ProcessSubsystemProcess|ProcessIoPriority:
        LODWORD(v285) = 0;
        v216 = 0LL;
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)v5;
        v217 = 16 * *(unsigned __int16 *)SubjectContext;
        if ( !v217 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v218 = *(const void **)&SubjectContext[8];
        if ( !*(_QWORD *)&SubjectContext[8] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v219 = v217;
        ProbeForWrite(*(volatile void **)&SubjectContext[8], v217, 8u);
        if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v343 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &v343, 0LL);
        Object = v343;
        if ( result < 0 )
        {
          return result;
        }
        v223 = (PVOID)PsGetCurrentProcess(v343, v220, v221, v222);
        v224 = Object;
        if ( Object == v223 && (*((_DWORD *)Object + 629) & 0x40000000) != 0 )
        {
          v13 = STATUS_ACCESS_DENIED;
        }
        else if ( (*((_DWORD *)Object + 629) & 0x4000) != 0 )
        {
          v225 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v219, 'NHED');
          v216 = v225;
          v343 = v225;
          if ( v225 )
          {
            memmove(v225, v218, v219);
            v13 = PspProcessDynamicEHContinuationTargets(
                    (ULONG_PTR)Object,
                    v216,
                    *(unsigned __int16 *)SubjectContext,
                    (unsigned int *)&v285);
            v281 = v13;
            while ( 1 )
            {
              v280 = v7;
              if ( v7 >= (unsigned int)v285 )
              {
                break;
              }
              *((_QWORD *)v218 + 2 * v7 + 1) = v216[2 * v7 + 1];
              ++v7;
            }
          }
          else
          {
            v13 = STATUS_NO_MEMORY;
          }
          v224 = Object;
        }
        else
        {
          v13 = STATUS_NOT_SUPPORTED;
        }
        goto LABEL_916;
      case ProcessInPrivate|ProcessHandleTracing:
        LODWORD(v285) = 0;
        v216 = 0LL;
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)v5;
        v226 = 24 * *(unsigned __int16 *)SubjectContext;
        if ( !v226 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v227 = *(const void **)&SubjectContext[8];
        if ( !*(_QWORD *)&SubjectContext[8] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v228 = v226;
        ProbeForWrite(*(volatile void **)&SubjectContext[8], v226, 8u);
        if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v343 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &v343, 0LL);
        Object = v343;
        if ( result < 0 )
        {
          return result;
        }
        v232 = (PVOID)PsGetCurrentProcess(v343, v229, v230, v231);
        v224 = Object;
        if ( Object == v232 && (*((_DWORD *)Object + 629) & 0x40000000) != 0 )
        {
          v13 = STATUS_ACCESS_DENIED;
        }
        else if ( (*((_DWORD *)Object + 629) & 0x4000) != 0 )
        {
          v233 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v228, 'RAED');
          v216 = v233;
          v343 = v233;
          if ( v233 )
          {
            memmove(v233, v227, v228);
            v13 = PspProcessDynamicEnforcedAddressRanges(
                    (ULONG_PTR)Object,
                    (unsigned __int64 *)Object + 357,
                    (__int64)v216,
                    *(unsigned __int16 *)SubjectContext,
                    (unsigned int *)&v285);
            v281 = v13;
            while ( 1 )
            {
              v280 = v7;
              if ( v7 >= (unsigned int)v285 )
              {
                break;
              }
              *((_DWORD *)v227 + 6 * v7 + 4) = v216[3 * v7 + 2];
              ++v7;
            }
          }
          else
          {
            v13 = STATUS_NO_MEMORY;
          }
          v224 = Object;
        }
        else
        {
          v13 = STATUS_NOT_SUPPORTED;
        }
LABEL_916:
        if ( v224 )
        {
          ObfDereferenceObject(v224);
        }
        if ( !v216 )
        {
          return v13;
        }
        ExFreePoolWithTag(v216, 0);
        return v13;
      case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v234 = *(_QWORD *)v5;
        v341 = v234;
        v235 = ~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures);
        if ( (v235 & v234) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( ProcessHandle == (HANDLE)-1LL )
        {
          goto LABEL_945;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   1,
                   'yQsP',
                   &Object,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        v240 = (PVOID)PsGetCurrentProcess(v237, v236, v238, v239);
        if ( Object != v240 )
        {
          return STATUS_INVALID_PARAMETER;
        }
LABEL_945:
        v241 = (_QWORD *)PsGetCurrentProcess(
                           v235,
                           *(_QWORD *)&ProcessInformationClass,
                           v11,
                           *(_QWORD *)&ProcessInformationLength);
        Object = v241;
        if ( v241[176] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PsIsSystemProcess((__int64)v241) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        else
        {
          return PspEnableProcessOptionalXStateFeatures(Object, v234);
        }
      case ProcessReserved1Information|ProcessInstrumentationCallback:
        return PfSnSetAltPrefetchParam(
                 (ULONG_PTR)ProcessHandle,
                 (unsigned int *)v5,
                 ProcessInformationLength,
                 PreviousMode);
      case ProcessSubsystemInformation|ProcessHandleTracing:
        if ( ProcessInformationLength < 0x10 || (ProcessInformationLength & 7) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v242 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'PpsP');
        v243 = v242;
        v309 = v242;
        if ( v242 )
        {
          memmove(v242, v5, v4);
          if ( (unsigned int)(v4 - 8) >> 3 < v243[1] || (*v243 & 0xFFFFFFFE) != 0 )
          {
            v40 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v343 = 0LL;
            v40 = ObReferenceObjectByHandle(
                    ProcessHandle,
                    0x200u,
                    (POBJECT_TYPE)PsProcessType,
                    PreviousMode,
                    &v343,
                    0LL);
            Object = v343;
            if ( v40 >= 0 )
            {
              v40 = PspAssignCpuPartitionsToProcess(
                      (__int64)v343,
                      PreviousMode,
                      (__int64)(v243 + 2),
                      v243[1],
                      *(_BYTE *)v243 & 1);
            }
          }
        }
        else
        {
          v40 = STATUS_INSUFFICIENT_RESOURCES;
        }
        if ( v243 )
        {
          ExFreePoolWithTag(v243, 0);
        }
        if ( !Object )
        {
          return v40;
        }
        ObfDereferenceObject(Object);
        return v40;
      case ProcessSubsystemProcess|ProcessInstrumentationCallback:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v26 = *(_DWORD *)v5;
        v295 = v26;
        if ( !(_WORD)v26 || (v26 & 0xFFFC) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v23 = result;
        if ( result >= 0 )
        {
          if ( (v26 & 2) != 0 )
          {
            v23 = PspSetProcessPriorityClass((__int64)Object, BYTE2(v295), (__int64)ProcessHandle, PreviousMode);
          }
          if ( v23 >= 0 )
          {
            v25 = Object;
            if ( (v26 & 1) != 0 )
            {
              v24 = HIBYTE(v295) == 0;
LABEL_111:
              LOBYTE(v7) = !v24;
              PsSetProcessPriorityByClass((__int64)v25, v7);
            }
            else
            {
              KeSetPriorityAndQuantumProcess(
                (__int64)Object,
                *(_DWORD *)&PspPriorityTable[2 * *((unsigned __int8 *)Object + 1463)],
                0,
                0,
                0);
            }
          }
LABEL_112:
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return v23;
        }
        return result;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
  }
  memset(v350, 0, sizeof(v350));
  v351 = 0LL;
  v298 = 0LL;
  v303 = 0LL;
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode != 1 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( ProcessInformationLength < 0x28
    || ProcessInformationLength - 16 != 24 * ((ProcessInformationLength - 16) / 0x18uLL) )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ProcessInformationLength == 40 )
  {
    v289 = v350;
  }
  else
  {
    v289 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'slTP');
    if ( !v289 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v299 = (unsigned int *)v289;
  memmove(v289, v5, v4);
  v332 = (char *)v289 + 4;
  if ( *((_DWORD *)v289 + 1) < 2u
    && (*(_DWORD *)v289 & 0xFFFFFFFE) == 0
    && (v331 = (unsigned int *)((char *)v289 + 8), v244 = *((unsigned int *)v289 + 2), (_DWORD)v244)
    && (unsigned int)(v4 - 16) / 0x18uLL == v244 )
  {
    LODWORD(v245) = 0;
    v280 = 0;
    v246 = (char *)v289 + 16;
    do
    {
      if ( *v246 )
      {
        goto LABEL_1023;
      }
      v245 = (unsigned int)(v245 + 1);
      v280 = v245;
      v246 += 6;
    }
    while ( (unsigned int)v245 < (unsigned int)v244 );
    v247 = PsGetCurrentProcess(v245, v246, v244, v289);
    Object = (PVOID)v247;
    v283 = ProcessBasicInformation;
    if ( (*(_DWORD *)v289 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v247 + 1408) || (v248 = *(_WORD *)(v247 + 2412), v248 != 332) && v248 != 452 )
      {
LABEL_1023:
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_1025;
      }
      v283 = ProcessQuotaLimits;
    }
    v249 = v283 ^ 1u;
    Alignment = 4 * v249 + 4;
    v315 = 4 * v249 + 4;
    v304 = v5;
    v280 = 0;
    v13 = 0;
    v281 = 0;
    v250 = 0LL;
    for ( k = v247; ; k = (__int64)Object )
    {
      NextProcessThread = PsGetNextProcessThread(k, v250);
      v252 = v280;
      LODWORD(v286) = v280;
      v253 = NextProcessThread;
      if ( !NextProcessThread || v280 >= *v331 )
      {
        break;
      }
      if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
      {
        RunRef = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1352);
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 169) )
        {
          v254 = (_DWORD *)v253[30];
          v300 = v254;
          if ( v283 )
          {
            v255 = (char *)(v254 + 2059);
            v303 = v254 + 2059;
            LODWORD(v256) = PtrToUlong((const void *)(unsigned int)v254[2059]);
            v257 = v256;
            v298 = v256;
          }
          else
          {
            v255 = (char *)(v254 + 22);
            v303 = v254 + 22;
            v257 = (char *)*((_QWORD *)v254 + 11);
            v298 = v257;
          }
          if ( v257 )
          {
            if ( *v332 == 1 )
            {
              if ( v257 == v255 )
              {
                v298 = 0LL;
                v259 = v252;
              }
              else
              {
                v258 = v315 * *((unsigned int *)v289 + 3);
                if ( v258 )
                {
                  if ( ((Alignment - 1) & (unsigned int)v257) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  if ( (unsigned __int64)&v257[v258] > 0x7FFFFFFF0000LL || &v257[v258] < v257 )
                  {
                    MEMORY[0x7FFFFFFF0000] = 0;
                  }
                }
                v259 = v280;
                v260 = (volatile void **)((char *)v289 + 24 * v280 + 24);
                ProbeForWrite(*v260, v315 * *((unsigned int *)v289 + 3), Alignment);
                memmove((void *)*v260, v257, v315 * *((unsigned int *)v289 + 3));
                _InterlockedOr(v278, 0);
              }
              v261 = &v304[24 * v259];
              v308 = v261;
              v311 = (__int64)(v261 + 16);
              *((_DWORD *)v261 + 4) |= 1u;
              if ( v283 )
              {
                v262 = PtrToUlong(*(const void **)&v299[6 * (unsigned int)v286 + 6]);
                v300[2059] = v262;
              }
              else
              {
                *((_QWORD *)v300 + 11) = *(_QWORD *)&v299[6 * (unsigned int)v286 + 6];
              }
              *((_QWORD *)v261 + 4) = *((_QWORD *)NextProcessThread + 154);
              *((_QWORD *)v261 + 3) = v298;
              *((_DWORD *)v261 + 4) ^= 3u;
              ++v280;
            }
            else
            {
              v263 = 24LL * v280;
              v311 = v263;
              v264 = &v304[v263];
              v308 = &v304[v263];
              v265 = &v304[v263 + 16];
              v300 = v265;
              *v265 |= 1u;
              v266 = v299;
              v267 = v299[3];
              if ( v283 )
              {
                v268 = (unsigned __int64)&v257[4 * v267];
                if ( v268 >= 0x7FFFFFFF0000LL )
                {
                  v268 = 0x7FFFFFFF0000LL;
                }
                LODWORD(v269) = PtrToUlong((const void *)*(unsigned int *)v268);
                v270 = v269;
                v303 = v269;
                v271 = PtrToUlong(*(const void **)((char *)v266 + v311 + 24));
                v272 = (unsigned __int64)&v298[4 * v266[3]];
                if ( v272 >= 0x7FFFFFFF0000LL )
                {
                  v272 = 0x7FFFFFFF0000LL;
                }
                *(_DWORD *)v272 = v271;
              }
              else
              {
                v273 = (unsigned __int64)&v257[8 * v267];
                if ( v273 >= 0x7FFFFFFF0000LL )
                {
                  v273 = 0x7FFFFFFF0000LL;
                }
                v270 = *(_DWORD **)v273;
                v303 = *(_DWORD **)v273;
                v274 = (unsigned __int64)&v298[8 * v299[3]];
                if ( v274 >= 0x7FFFFFFF0000LL )
                {
                  v274 = 0x7FFFFFFF0000LL;
                }
                *(_QWORD *)v274 = *(_QWORD *)&v299[(unsigned __int64)v263 / 4 + 6];
              }
              *((_QWORD *)v264 + 3) = v270;
              *v265 ^= 3u;
              ++v280;
            }
          }
          ExReleaseRundownProtection_0(RunRef);
        }
      }
      v250 = NextProcessThread;
    }
    if ( NextProcessThread )
    {
      ObfDereferenceObjectWithTag(NextProcessThread, 'nEsP');
    }
  }
  else
  {
    v13 = STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_1025:
  if ( v289 == v350 )
  {
    return v13;
  }
  ExFreePoolWithTag(v289, 0);
  return v13;
}
