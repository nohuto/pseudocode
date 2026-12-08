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
  NTSTATUS result; // eax
  NTSTATUS v12; // esi
  _DWORD *Pool2; // rax
  void *v14; // rbx
  PVOID v15; // rcx
  int v16; // ebx
  unsigned int v17; // eax
  char v18; // di
  PVOID v19; // rcx
  BOOLEAN v20; // al
  __int16 v21; // bx
  NTSTATUS v22; // edi
  bool v23; // zf
  PVOID v24; // rcx
  unsigned int v25; // ebx
  char v26; // bl
  int v27; // edi
  _QWORD *i; // rbx
  void *v29; // r12
  unsigned __int64 v30; // r12
  int v31; // esi
  signed __int64 v32; // rdx
  signed __int64 *v33; // roff
  signed __int64 v34; // r15
  signed __int64 v35; // rax
  void *v36; // r15
  int v37; // eax
  NTSTATUS v38; // eax
  NTSTATUS v39; // ebx
  PVOID v40; // rcx
  unsigned __int8 v41; // bl
  __int64 v42; // r13
  __int16 v43; // r8
  unsigned int v44; // ebx
  bool v45; // zf
  __int64 v46; // rcx
  __int64 v47; // r13
  signed __int64 *v48; // rbx
  _BOOL8 v49; // rdi
  __int64 v50; // r13
  PVOID v51; // rcx
  _QWORD *j; // rbx
  void *v53; // rbx
  unsigned int v54; // ebx
  unsigned int v55; // ebx
  unsigned int v56; // ecx
  unsigned int v57; // eax
  unsigned __int64 v58; // r12
  volatile signed __int32 *v59; // r8
  signed __int32 v60; // eax
  int v61; // r9d
  signed __int32 v62; // edx
  volatile signed __int64 *v63; // rbx
  int v64; // r14d
  int v65; // ebx
  _KPROCESS *CurrentProcess; // rax
  unsigned int v67; // ebx
  __int64 v68; // rcx
  unsigned int v69; // ebx
  volatile signed __int32 *v70; // r8
  signed __int32 v71; // eax
  signed __int32 v72; // edx
  _QWORD *v73; // rdi
  int v74; // ebx
  unsigned __int64 v75; // rbx
  _KPROCESS *v76; // rdi
  BOOLEAN v77; // al
  BOOLEAN v78; // al
  _EX_RUNDOWN_REF *v79; // rcx
  __int16 v80; // r8
  bool v81; // r9
  unsigned __int64 v82; // r8
  __int16 v83; // r8
  __int64 v84; // r13
  PVOID v85; // r8
  volatile signed __int32 *v86; // rcx
  __int16 v87; // r8
  __int64 v88; // rcx
  __int64 *v89; // rdx
  unsigned int v90; // ebx
  int v91; // edi
  PACCESS_TOKEN v92; // rbx
  unsigned __int64 v93; // rbx
  _KPROCESS *v94; // rax
  __int64 v95; // rdx
  volatile signed __int32 *p_Lock; // r9
  __int64 v97; // rcx
  int v98; // edx
  int v99; // ecx
  unsigned __int64 v100; // rax
  unsigned int v101; // ebx
  int v102; // edi
  bool IsGuiThread; // al
  unsigned int v104; // ebx
  int v105; // edi
  char v106; // r12
  _KPROCESS *v107; // rax
  int v108; // eax
  BOOLEAN IsSandboxedToken; // si
  BOOLEAN v110; // al
  int v111; // r8d
  int v112; // edi
  int v113; // r10d
  unsigned int v114; // ebx
  int v115; // edx
  int v116; // eax
  bool v117; // zf
  int v118; // r8d
  int v119; // ecx
  int v120; // ebx
  int v121; // eax
  unsigned int v122; // ebx
  int v123; // r12d
  int v124; // edi
  __int64 Flink_low; // rdx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rcx
  int v129; // r8d
  int v130; // edx
  unsigned int v131; // ecx
  int v132; // edi
  int v133; // r8d
  int v134; // edx
  int v135; // ebx
  int v136; // r11d
  int v137; // ecx
  int v138; // eax
  int v139; // edx
  unsigned int v140; // ebx
  int NoChildProcessRestrictedPolicy; // eax
  int v142; // r8d
  int v143; // edx
  int v144; // eax
  int v145; // ebx
  int v146; // ebx
  bool IsCoreIsolationMitigationPolicyEnforceable; // al
  unsigned int v148; // ecx
  int v149; // r8d
  int v150; // ebx
  int v151; // edx
  int v152; // edi
  int v153; // esi
  int v154; // r15d
  int v155; // r12d
  int v156; // ecx
  unsigned int v157; // ebx
  int RedirectionTrustPolicy; // eax
  int v159; // ecx
  int v160; // ebx
  int v161; // edx
  unsigned int v162; // ebx
  unsigned __int64 v163; // rax
  void *v164; // rdi
  __int64 v165; // rax
  int v166; // edx
  void *v167; // rcx
  unsigned __int64 v168; // rdx
  PVOID v169; // rax
  _BOOL8 v170; // rdi
  unsigned int v171; // edi
  PROCESSINFOCLASS v172; // r13d
  char v173; // bl
  int v174; // ebx
  unsigned __int64 v175; // rax
  char v176; // bl
  int v177; // ecx
  unsigned __int64 ExtensionTable; // rbx
  int v179; // edi
  NTSTATUS v180; // ebx
  NTSTATUS v181; // ebx
  __int128 v182; // xmm1
  const char *v183; // r8
  _KPROCESS *v184; // rax
  int v185; // eax
  int v186; // r8d
  int v187; // edx
  unsigned int v188; // ecx
  unsigned int v189; // ecx
  unsigned int v190; // ebx
  void *v191; // rbx
  void *v192; // rbx
  _KPROCESS *v193; // rax
  unsigned __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 *v196; // r8
  int v197; // ebx
  int v198; // eax
  unsigned int v199; // eax
  int v200; // eax
  unsigned int v201; // eax
  _QWORD *v202; // r12
  unsigned int v203; // eax
  const void *v204; // rbx
  SIZE_T v205; // rdi
  _KPROCESS *v206; // rax
  PVOID v207; // rcx
  _QWORD *v208; // rax
  unsigned int v209; // ecx
  const void *v210; // rbx
  SIZE_T v211; // rdi
  _KPROCESS *v212; // rax
  _QWORD *v213; // rax
  unsigned __int64 v214; // rbx
  _KPROCESS *v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // r12
  __int64 v218; // r8
  unsigned int v219; // ecx
  _DWORD *v220; // rdx
  _KPROCESS *v221; // rax
  __int16 v222; // cx
  __int64 v223; // rcx
  _QWORD *v224; // rdx
  PVOID k; // rcx
  __int64 v226; // rdi
  _QWORD *v227; // rbx
  _DWORD *v228; // rax
  char *v229; // rbx
  char *v230; // rax
  char *v231; // r15
  __int64 v232; // rdx
  __int64 v233; // r13
  volatile void **v234; // rdi
  _BYTE *v235; // rdi
  unsigned int v236; // eax
  __int64 v237; // r8
  _BYTE *v238; // rdi
  _DWORD *v239; // rbx
  unsigned int *v240; // r13
  __int64 v241; // rax
  unsigned __int64 v242; // rax
  _DWORD *v243; // rax
  _DWORD *v244; // r15
  unsigned int v245; // eax
  unsigned __int64 v246; // r8
  unsigned __int64 v247; // rax
  unsigned __int64 v248; // rdx
  char *v249; // rsi
  int v250; // r9d
  unsigned int v251; // ebx
  signed __int32 v252[8]; // [rsp+0h] [rbp-4D8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-498h] BYREF
  unsigned int v254; // [rsp+48h] [rbp-490h]
  NTSTATUS v255; // [rsp+4Ch] [rbp-48Ch]
  void *v256; // [rsp+50h] [rbp-488h]
  PROCESSINFOCLASS v257; // [rsp+58h] [rbp-480h]
  unsigned __int16 v258; // [rsp+5Ch] [rbp-47Ch] BYREF
  __int64 v259; // [rsp+60h] [rbp-478h] BYREF
  struct _KTHREAD *v260; // [rsp+68h] [rbp-470h]
  __int16 v261; // [rsp+70h] [rbp-468h]
  unsigned int v262; // [rsp+74h] [rbp-464h]
  PVOID v263; // [rsp+78h] [rbp-460h]
  ULONG Alignment; // [rsp+80h] [rbp-458h]
  PVOID NextProcessThread; // [rsp+88h] [rbp-450h]
  char v266; // [rsp+90h] [rbp-448h]
  char v267; // [rsp+91h] [rbp-447h]
  char v268; // [rsp+92h] [rbp-446h]
  unsigned int v269; // [rsp+94h] [rbp-444h]
  int v270; // [rsp+98h] [rbp-440h]
  char v271; // [rsp+9Ch] [rbp-43Ch]
  char *v272; // [rsp+A0h] [rbp-438h]
  unsigned int *v273; // [rsp+A8h] [rbp-430h]
  _DWORD *v274; // [rsp+B0h] [rbp-428h]
  unsigned int v275; // [rsp+B8h] [rbp-420h]
  int v276; // [rsp+BCh] [rbp-41Ch] BYREF
  _DWORD *v277; // [rsp+C0h] [rbp-418h]
  _BYTE *v278; // [rsp+C8h] [rbp-410h]
  __int128 v279; // [rsp+D0h] [rbp-408h]
  int v280; // [rsp+E0h] [rbp-3F8h]
  unsigned int v281; // [rsp+E4h] [rbp-3F4h]
  _BYTE *v282; // [rsp+E8h] [rbp-3F0h]
  PVOID v283; // [rsp+F0h] [rbp-3E8h]
  PVOID v284; // [rsp+F8h] [rbp-3E0h] BYREF
  __int64 v285; // [rsp+100h] [rbp-3D8h]
  void *Src[2]; // [rsp+108h] [rbp-3D0h] BYREF
  PVOID P; // [rsp+118h] [rbp-3C0h]
  PVOID v288; // [rsp+120h] [rbp-3B8h] BYREF
  __int64 v289; // [rsp+128h] [rbp-3B0h]
  PVOID v290; // [rsp+130h] [rbp-3A8h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+138h] [rbp-3A0h]
  NTSTRSAFE_PCSTR pszSrc[2]; // [rsp+140h] [rbp-398h] BYREF
  __int64 v293; // [rsp+150h] [rbp-388h]
  int v294; // [rsp+158h] [rbp-380h]
  unsigned int v295; // [rsp+15Ch] [rbp-37Ch]
  unsigned int v296; // [rsp+160h] [rbp-378h]
  BOOL v297; // [rsp+164h] [rbp-374h]
  unsigned int v298; // [rsp+168h] [rbp-370h]
  unsigned int v299; // [rsp+16Ch] [rbp-36Ch]
  unsigned int v300; // [rsp+170h] [rbp-368h]
  unsigned int v301; // [rsp+174h] [rbp-364h]
  unsigned int *v302; // [rsp+178h] [rbp-360h]
  unsigned __int64 v303; // [rsp+180h] [rbp-358h]
  unsigned int v304; // [rsp+188h] [rbp-350h]
  unsigned int *v305; // [rsp+190h] [rbp-348h]
  _DWORD *v306; // [rsp+198h] [rbp-340h]
  int v307; // [rsp+1A0h] [rbp-338h]
  unsigned int v308; // [rsp+1A4h] [rbp-334h]
  unsigned int v309; // [rsp+1A8h] [rbp-330h]
  unsigned int v310; // [rsp+1ACh] [rbp-32Ch]
  unsigned int v311; // [rsp+1B0h] [rbp-328h]
  unsigned __int64 v312; // [rsp+1C0h] [rbp-318h]
  void **v313; // [rsp+1C8h] [rbp-310h]
  void *v314; // [rsp+1D0h] [rbp-308h]
  unsigned __int64 v315; // [rsp+1D8h] [rbp-300h]
  void *v316; // [rsp+1E8h] [rbp-2F0h]
  PVOID v317; // [rsp+1F0h] [rbp-2E8h] BYREF
  int v318; // [rsp+1F8h] [rbp-2E0h]
  _BYTE SubjectContext[40]; // [rsp+200h] [rbp-2D8h] BYREF
  __int64 v320; // [rsp+228h] [rbp-2B0h]
  __int128 v321; // [rsp+230h] [rbp-2A8h] BYREF
  __int128 v322; // [rsp+240h] [rbp-298h]
  _KAPC_STATE ApcState; // [rsp+250h] [rbp-288h] BYREF
  _OWORD v324[2]; // [rsp+280h] [rbp-258h] BYREF
  __int64 v325; // [rsp+2A0h] [rbp-238h]
  _OWORD v326[9]; // [rsp+2B0h] [rbp-228h] BYREF
  char v327[256]; // [rsp+340h] [rbp-198h] BYREF
  char pszDest[16]; // [rsp+440h] [rbp-98h] BYREF
  __int128 v329; // [rsp+450h] [rbp-88h]
  __int128 v330; // [rsp+460h] [rbp-78h]
  __int128 v331; // [rsp+470h] [rbp-68h]
  char v332; // [rsp+480h] [rbp-58h]

  v4 = ProcessInformationLength;
  v5 = ProcessInformation;
  v257 = ProcessInformationClass;
  v274 = ProcessInformation;
  Alignment = ProcessInformationLength;
  v7 = 0;
  Object = 0LL;
  v321 = 0LL;
  v254 = 0;
  v261 = 0;
  v269 = 0;
  v283 = 0LL;
  v284 = 0LL;
  v303 = 0LL;
  v276 = 0;
  v322 = 0LL;
  v258 = 0;
  CurrentThread = KeGetCurrentThread();
  v260 = CurrentThread;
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
      CurrentThread = v260;
    }
  }
  if ( ProcessInformationClass == ProcessDefaultHardErrorMode )
  {
    if ( ProcessInformationLength == 4 )
    {
      v251 = *(_DWORD *)ProcessInformation;
      v298 = *(_DWORD *)ProcessInformation;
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
        PspSetProcessDefaultHardErrorMode((__int64)Object, (__int64)v260, v251);
LABEL_95:
        v15 = Object;
LABEL_96:
        ObfDereferenceObjectWithTag(v15, 'yQsP');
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
    v249 = 0LL;
    if ( ProcessInformationLength == 40 )
    {
      if ( PreviousMode )
      {
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
        *(_OWORD *)&SubjectContext[16] = *((_OWORD *)ProcessInformation + 1);
        *(_QWORD *)&SubjectContext[32] = *((_QWORD *)ProcessInformation + 4);
        v249 = (char *)ProcessInformation + 32;
        v5 = SubjectContext;
      }
      v250 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 > 0x40u || *((_DWORD *)v5 + 1) | *((_DWORD *)v5 + 2) | *((_DWORD *)v5 + 3) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v5 += 16;
      goto LABEL_1037;
    }
    if ( ProcessInformationLength == 24 )
    {
      v250 = 0;
      if ( PreviousMode )
      {
        *(_QWORD *)&SubjectContext[16] = *(_QWORD *)ProcessInformation;
        *(_QWORD *)&SubjectContext[24] = *((_QWORD *)ProcessInformation + 1);
        v249 = (char *)ProcessInformation + 16;
        v5 = &SubjectContext[16];
      }
LABEL_1037:
      if ( *(_QWORD *)v5 )
      {
        v317 = *(PVOID *)v5;
        *((_QWORD *)v5 + 2) = 0LL;
        result = MmAllocateUserStack((unsigned __int64 *)v5 + 2, *((_QWORD *)v5 + 1), (__int64 *)&v317, v250, 0);
        if ( result >= 0 && PreviousMode )
        {
          *(_QWORD *)v249 = *((_QWORD *)v5 + 2);
        }
        return result;
      }
      return STATUS_INVALID_PARAMETER;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ProcessInformationClass != ProcessTlsInformation )
  {
    switch ( ProcessInformationClass )
    {
      case ProcessQuotaLimits:
        return PspSetQuotaLimits(
                 (ULONG_PTR)ProcessHandle,
                 (__int64)ProcessInformation,
                 ProcessInformationLength,
                 PreviousMode);
      case ProcessBasePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v16 = *(_DWORD *)ProcessInformation;
        v307 = v16;
        v17 = v16 & 0x80000000;
        if ( v16 < 0 )
        {
          v16 &= ~0x80000000;
        }
        v18 = v17 != 0 ? 2 : 0;
        if ( (unsigned int)(v16 - 1) > 0x1E )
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
        v19 = Object;
        if ( v16 > *((char *)Object + 640) )
        {
          v20 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, (__int64)ProcessHandle, 0x200u, PreviousMode);
          v19 = Object;
          if ( !v20 )
          {
            goto LABEL_104;
          }
        }
        KeSetPriorityAndQuantumProcess((__int64)v19, v16, 0, 0, 0);
        MmSetMemoryPriorityProcess((__int64)Object, v18);
        goto LABEL_95;
      case ProcessRaisePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v27 = *(_DWORD *)ProcessInformation;
        v308 = *(_DWORD *)ProcessInformation;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v12 = result;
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
          KeBoostPriorityThread((__int64)i, v27);
        }
        goto LABEL_132;
      case ProcessExceptionPort:
        if ( ProcessInformationLength == 8 )
        {
          v275 = 0;
          v29 = *(void **)ProcessInformation;
          v302 = *(unsigned int **)ProcessInformation;
        }
        else
        {
          if ( ProcessInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v273 = *(unsigned int **)ProcessInformation;
          v302 = v273;
          v275 = *((_DWORD *)ProcessInformation + 2);
          if ( (v275 & 0xFFFFFFF8) != 0 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v29 = v273;
        }
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v290 = 0LL;
        result = ObReferenceObjectByHandle(v29, 0, LpcPortObjectType, PreviousMode, &v290, 0LL);
        v30 = (unsigned __int64)v290;
        v273 = (unsigned int *)v290;
        if ( result < 0 )
        {
          return result;
        }
        v31 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x800u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v31 < 0 )
        {
          ObfDereferenceObject((PVOID)v30);
          return v31;
        }
        v32 = v30 | v275;
        v278 = (_BYTE *)v32;
        v33 = (signed __int64 *)((char *)Object + 1200);
        _m_prefetchw((char *)Object + 1200);
        v34 = *v33;
        do
        {
          NextProcessThread = (PVOID)v34;
          if ( (_DWORD)v4 == 16 )
          {
            *((_DWORD *)v5 + 2) = v34 & 7;
          }
          else if ( (v34 & 7) != 0 )
          {
            ObfDereferenceObject((PVOID)v30);
            goto LABEL_149;
          }
          v35 = _InterlockedCompareExchange64((volatile signed __int64 *)Object + 150, v32, v34);
          v23 = v34 == v35;
          v34 = v35;
        }
        while ( !v23 );
        if ( v35 )
        {
          v36 = (void *)(v35 & 0xFFFFFFFFFFFFFFF8uLL);
          *(_DWORD *)&SubjectContext[2] = 852016;
          strcpy(SubjectContext, "\b");
          memset(&SubjectContext[6], 0, 34);
          v320 = *((_QWORD *)Object + 136);
          while ( 1 )
          {
            v37 = LpcRequestPort((__int64)v36, (__m256i *)SubjectContext);
            if ( v37 != -1073741801 && v37 != -1073741670 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
          }
          PspLockUnlockProcessExclusive((__int64)Object, (__int64)v260);
          ObfDereferenceObject(v36);
        }
        goto LABEL_157;
      case ProcessAccessToken:
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return PspAssignPrimaryToken(
                 (__int64)CurrentThread,
                 PreviousMode,
                 (ULONG_PTR)ProcessHandle,
                 *(void **)ProcessInformation);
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
        v38 = xKdEnumerateDebuggingDevices((__int64)Object, (__int64)v5, (unsigned int)v4);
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
        v12 = PsChargeProcessNonPagedPoolQuota((struct _KPROCESS *)Object, 0x6028uLL);
        if ( v12 < 0 )
        {
          goto LABEL_86;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6028uLL, 'sWsP');
        v14 = Pool2;
        if ( !Pool2 )
        {
          v12 = STATUS_NO_MEMORY;
LABEL_85:
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Object, 0x6028uLL);
          goto LABEL_86;
        }
        PsWatchEnabled = 1;
        *Pool2 = 0;
        *((_QWORD *)Pool2 + 1) = 0LL;
        KeInitializeGate((__int64)(Pool2 + 4), 0);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 166, (signed __int64)v14, 0LL) )
        {
          ExFreePoolWithTag(v14, 0);
          v12 = STATUS_PORT_ALREADY_SET;
          goto LABEL_85;
        }
LABEL_157:
        v12 = 0;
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
        v41 = *(_BYTE *)ProcessInformation;
        v266 = *(_BYTE *)ProcessInformation;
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
        v42 = (__int64)v260;
        PspLockProcessExclusive((__int64)Object, (__int64)v260);
        if ( v41 )
        {
          *((_DWORD *)Object + 382) |= 4u;
        }
        else
        {
          *((_DWORD *)Object + 382) &= ~4u;
        }
        if ( *((_QWORD *)Object + 176) )
        {
          v43 = *((_WORD *)Object + 1206);
          if ( v43 == 332 || v43 == 452 )
          {
            v41 = 1;
          }
        }
        KeSetAutoAlignmentProcess((__int64)Object, v41);
        PspUnlockProcessExclusive((__int64)Object, v42);
        goto LABEL_95;
      case ProcessPriorityClass:
        if ( ProcessInformationLength != 2 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v21 = *(_WORD *)ProcessInformation;
        v261 = *(_WORD *)ProcessInformation;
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
        v22 = PspSetProcessPriorityClass((__int64)Object, HIBYTE(v261), (__int64)ProcessHandle, PreviousMode);
        if ( v22 < 0 )
        {
          goto LABEL_112;
        }
        v23 = (_BYTE)v21 == 0;
        v24 = Object;
        goto LABEL_111;
      case ProcessWx86Information:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v44 = *(_DWORD *)ProcessInformation;
        v309 = *(_DWORD *)ProcessInformation;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v12 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x200u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v12 < 0 )
        {
          return v12;
        }
        if ( *((_QWORD *)Object + 280) )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return STATUS_ACCESS_DENIED;
        }
        if ( v44 )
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
          *(_QWORD *)&v321 = *(_QWORD *)ProcessInformation;
          v45 = (_QWORD)v321 == 0LL;
        }
        else
        {
          if ( ProcessInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v321 = *(_OWORD *)ProcessInformation;
          v45 = !KeVerifyGroupAffinity((__int64)&v321, 0);
        }
        if ( v45 )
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
        KeQueryPrimaryGroupProcess((__int64)Object, &v258);
        if ( (_DWORD)v4 == 8 )
        {
          v46 = v321 & qword_140D1EFF8[v258];
          if ( v46 != (_QWORD)v321 )
          {
LABEL_149:
            v12 = STATUS_INVALID_PARAMETER;
            goto LABEL_86;
          }
          WORD4(v321) = v258;
          *(_QWORD *)&v321 = v46;
        }
        v47 = (__int64)v260;
        KeEnterCriticalRegionThread((__int64)v260);
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)Object + 135, 0);
          v12 = PspSetProcessAffinitySafe((unsigned __int64)Object, 0, 0LL, (__int64 *)&v321, &v276);
          v48 = (signed __int64 *)Object;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 135, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v48 + 135);
          }
          KeAbPostRelease((ULONG_PTR)(v48 + 135));
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
          if ( v12 >= 0 )
          {
            if ( v276 )
            {
              PspWritePebAffinityInfo(v47, (__int64)Object);
            }
            _InterlockedOr((volatile signed __int32 *)Object + 280, 0x200000u);
            KeLeaveCriticalRegionThread(v47);
LABEL_86:
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v12;
          }
        }
        else
        {
          v12 = STATUS_PROCESS_IS_TERMINATING;
        }
        KeLeaveCriticalRegionThread(v47);
        goto LABEL_86;
      case ProcessPriorityBoost:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v310 = *(_DWORD *)ProcessInformation;
        v49 = v310 != 0;
        result = ObReferenceObjectByHandleWithTag(
                   ProcessHandle,
                   0x200u,
                   (POBJECT_TYPE)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL);
        v12 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          goto LABEL_133;
        }
        v50 = (__int64)v260;
        PspLockProcessExclusive((__int64)Object, (__int64)v260);
        KeSetDisableBoostProcess((__int64)Object, v49);
        v51 = Object;
        for ( j = (_QWORD *)*((_QWORD *)Object + 188); j != (_QWORD *)((char *)Object + 1504); v51 = Object )
        {
          KeSetDisableBoostThread((__int64)(j - 167), v49);
          j = (_QWORD *)*j;
        }
        goto LABEL_284;
      case ProcessDeviceMap:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v53 = *(void **)ProcessInformation;
        v316 = *(void **)ProcessInformation;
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
        v38 = ObSetProcessDeviceMap((__int64)Object, v53, PreviousMode);
        goto LABEL_162;
      case ProcessSessionInformation:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v54 = *(_DWORD *)ProcessInformation;
        v304 = *(_DWORD *)ProcessInformation;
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
        if ( v54 != (unsigned int)MmGetSessionId((__int64)Object) )
        {
          v7 = -1073741790;
        }
        goto LABEL_233;
      case ProcessForegroundInformation:
        if ( ProcessInformationLength != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v26 = *(_BYTE *)ProcessInformation;
        v271 = *(_BYTE *)ProcessInformation;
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
        LOBYTE(v7) = v26 != 0;
        PsSetProcessPriorityByClass((__int64)Object, v7);
        goto LABEL_95;
      case ProcessBreakOnTermination:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v55 = *(_DWORD *)ProcessInformation;
        v311 = *(_DWORD *)ProcessInformation;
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
        if ( v55 )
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
        v12 = result;
        if ( result < 0 )
        {
          return result;
        }
        v280 = *(_DWORD *)v5;
        if ( (v280 & 0xFFFFFFFE) != 0 )
        {
          goto LABEL_149;
        }
        if ( (v280 & 1) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFFFFFFD);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 2u);
        }
        goto LABEL_86;
      case ProcessHandleTracing:
        v259 = 0LL;
        if ( !ProcessInformationLength )
        {
          goto LABEL_247;
        }
        if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v56 = *(_DWORD *)ProcessInformation;
        LODWORD(v259) = *(_DWORD *)ProcessInformation;
        if ( ProcessInformationLength == 8 )
        {
          HIDWORD(v259) = *((_DWORD *)ProcessInformation + 1);
        }
        else
        {
          HIDWORD(v259) = 0;
        }
        if ( v56 )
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
          v38 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, (__int64)&v259);
        }
        else
        {
          v38 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, 0LL);
        }
        goto LABEL_162;
      case ProcessIoPriority:
        if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ProcessInformationLength == 4 )
        {
          v57 = *(_DWORD *)ProcessInformation;
          v270 = *(_DWORD *)ProcessInformation;
          LOBYTE(v58) = 0;
        }
        else
        {
          v303 = *(_QWORD *)ProcessInformation;
          v57 = v303;
          v58 = HIDWORD(v303);
          v270 = v303;
        }
        if ( v57 >= 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v57 >= 3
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
        v12 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          v50 = (__int64)v260;
          PspLockProcessExclusive((__int64)Object, (__int64)v260);
          v59 = (volatile signed __int32 *)Object;
          v60 = *((_DWORD *)Object + 281);
          v61 = v270 << 27;
          do
          {
            v62 = v60;
            v60 = _InterlockedCompareExchange(v59 + 281, v61 | v60 & 0xC7FFFFFF, v60);
          }
          while ( v60 != v62 );
          v51 = Object;
          v63 = (volatile signed __int64 *)*((_QWORD *)Object + 188);
          if ( v63 != (volatile signed __int64 *)((char *)Object + 1504) )
          {
            v64 = v270;
            do
            {
              if ( (_BYTE)v58 == 1 && ((*((_DWORD *)v63 + 10) >> 9) & 7) < v64 )
              {
                IoBoostThreadIoPriority(v63 - 167, v64, 0);
              }
              PsSetIoPriorityThread((__int64)(v63 - 167), v64);
              v63 = (volatile signed __int64 *)*v63;
              v51 = Object;
            }
            while ( v63 != (volatile signed __int64 *)((char *)Object + 1504) );
          }
LABEL_284:
          PspUnlockProcessExclusive((__int64)v51, v50);
LABEL_132:
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
        }
        else
        {
LABEL_133:
          v12 = STATUS_PROCESS_IS_TERMINATING;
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
        v65 = *(_DWORD *)ProcessInformation;
        v294 = v65;
        CurrentProcess = PsGetCurrentProcess();
        v22 = KeSetExecuteOptions((__int64)CurrentProcess, v65);
        if ( v22 < 0 || (v65 & 3) != 1 )
        {
          return v22;
        }
        MmRemoveExecuteGrants();
        return v22;
      case ProcessPagePriority:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v67 = *(_DWORD *)ProcessInformation;
        v281 = v67;
        if ( v67 > (unsigned int)MmGetDefaultPagePriority() || v67 < (unsigned int)MmGetMinWsPagePriority(v68) )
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
        v12 = result;
        if ( result < 0 )
        {
          return result;
        }
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          goto LABEL_133;
        }
        v50 = (__int64)v260;
        PspLockProcessExclusive((__int64)Object, (__int64)v260);
        v69 = v67 << 12;
        v70 = (volatile signed __int32 *)Object;
        v71 = *((_DWORD *)Object + 280);
        do
        {
          v72 = v71;
          v71 = _InterlockedCompareExchange(v70 + 280, v69 | v71 & 0xFFFF8FFF, v71);
        }
        while ( v71 != v72 );
        v51 = Object;
        v73 = (_QWORD *)*((_QWORD *)Object + 188);
        if ( v73 != (_QWORD *)((char *)Object + 1504) )
        {
          v74 = v281;
          do
          {
            PsSetPagePriorityThread((__int64)(v73 - 167), v74);
            v73 = (_QWORD *)*v73;
            v51 = Object;
          }
          while ( v73 != (_QWORD *)((char *)Object + 1504) );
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
          *(_QWORD *)&v279 = 0LL;
          v75 = *(_QWORD *)ProcessInformation;
          *((_QWORD *)&v279 + 1) = *(_QWORD *)ProcessInformation;
        }
        else
        {
          v279 = *(_OWORD *)ProcessInformation;
          v75 = *((_QWORD *)&v279 + 1);
        }
        if ( DWORD1(v279) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v279 != DWORD1(v279) )
        {
          return STATUS_UNKNOWN_REVISION;
        }
        if ( v75 != (__int64)(v75 << 16) >> 16 )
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
        v76 = PsGetCurrentProcess();
        v77 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
        v19 = Object;
        if ( v77 || Object == v76 )
        {
          v78 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
          v79 = (_EX_RUNDOWN_REF *)Object;
          if ( !v78 )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_PROCESS_IS_TERMINATING;
          }
          v81 = 0;
          if ( *((_QWORD *)Object + 176) )
          {
            v80 = *((_WORD *)Object + 1206);
            if ( v80 == 332 || v80 == 452 )
            {
              v81 = 1;
            }
          }
          v82 = v76[1].Affinity.StaticBitmap[30];
          if ( v81 )
          {
            if ( v82 )
            {
              v87 = WORD2(v76[2].Affinity.StaticBitmap[20]);
              if ( v87 == 332 || v87 == 452 )
              {
                KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
                if ( v75 < MmGetMaximumUserAddress() && (unsigned int)MmValidateUserCallTarget(v75, 1) )
                {
                  v88 = 0LL;
                  v89 = (__int64 *)*((_QWORD *)Object + 176);
                  if ( v89 )
                  {
                    v88 = *v89;
                  }
                  *(_DWORD *)(v88 + 1168) = DWORD2(v279);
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
          else if ( !v82 || (v83 = WORD2(v76[2].Affinity.StaticBitmap[20]), v83 != 332) && v83 != 452 )
          {
            KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
            if ( !(unsigned int)MmValidateUserCallTarget(v75, 0) )
            {
              v7 = -1073741811;
            }
            KeUnstackDetachProcess(&ApcState);
            v79 = (_EX_RUNDOWN_REF *)Object;
            if ( (v7 & 0x80000000) == 0 )
            {
              v84 = (__int64)v260;
              PspLockProcessExclusive((__int64)Object, (__int64)v260);
              *((_QWORD *)Object + 123) = v75;
              v85 = Object;
              v86 = (volatile signed __int32 *)*((_QWORD *)Object + 188);
              if ( v86 != (volatile signed __int32 *)((char *)Object + 1504) )
              {
                while ( 1 )
                {
                  if ( v75 )
                  {
                    _interlockedbittestandset(v86 - 334, 0x19u);
                  }
                  else
                  {
                    _interlockedbittestandreset(v86 - 334, 0x19u);
                  }
                  v86 = *(volatile signed __int32 **)v86;
                  v85 = Object;
                  if ( v86 == (volatile signed __int32 *)((char *)Object + 1504) )
                  {
                    break;
                  }
                  v75 = *((_QWORD *)&v279 + 1);
                }
              }
              PspUnlockProcessExclusive((__int64)v85, v84);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
              goto LABEL_233;
            }
LABEL_327:
            ExReleaseRundownProtection_0(v79 + 139);
            goto LABEL_233;
          }
          v7 = -1073741637;
          goto LABEL_327;
        }
LABEL_104:
        ObfDereferenceObjectWithTag(v19, 'yQsP');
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
        LODWORD(v259) = *(_DWORD *)ProcessInformation;
        if ( (v259 & 0xFFFFFFFC) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        return PspSetProcessAffinityUpdateMode((__int64)CurrentThread, (int *)&v259);
      case ProcessMemoryAllocationMode:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v90 = *(_DWORD *)ProcessInformation;
        v295 = v90;
        if ( (v90 & 0xFFFFFFFE) != 0 )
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
        if ( (v90 & 1) != 0 )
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
        v91 = *(_DWORD *)ProcessInformation;
        v296 = *(_DWORD *)ProcessInformation;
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
        v92 = PsReferencePrimaryToken((PEPROCESS)Object);
        SeSetVirtualizationToken((__int64)v92, v91);
        ObfDereferenceObject(v92);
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
        v93 = *(_QWORD *)ProcessInformation;
        v312 = v93;
        if ( (v93 & 3) != 1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        PsGetCurrentProcess()[1].Affinity.StaticBitmap[23] = v93;
        return 0;
      case ProcessMitigationPolicy:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v256 = *(void **)ProcessInformation;
        if ( ProcessHandle != (HANDLE)-1LL && (_DWORD)v256 != 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v94 = PsGetCurrentProcess();
        p_Lock = &v94->Header.Lock;
        Object = v94;
        if ( (_DWORD)v256 != 16 )
        {
          v97 = (int)v256 - 1;
          switch ( (int)v256 )
          {
            case 1:
              if ( (HIDWORD(v256) & 0xFFFFFFF0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v98 = (HIDWORD(v256) >> 1) & 1;
              if ( !v98 && ((__int64)v94[2].ReadyListHead.Blink & 0x10) != 0 )
              {
                goto LABEL_370;
              }
              if ( (BYTE4(v256) & 1) == 0 && ((__int64)v94[2].ReadyListHead.Blink & 0x40) == 0 )
              {
                goto LABEL_370;
              }
              v99 = (HIDWORD(v256) >> 3) & 1;
              if ( !v99 && ((__int64)v94[2].ReadyListHead.Blink & 8) != 0 )
              {
                goto LABEL_370;
              }
              if ( v99 )
              {
                if ( !v98 )
                {
                  v12 = STATUS_INVALID_PARAMETER_MIX;
                  goto LABEL_739;
                }
              }
              else if ( !v98 )
              {
                goto LABEL_376;
              }
              _InterlockedOr((volatile signed __int32 *)&v94[2].ReadyListHead.Blink, 0x10u);
              p_Lock = (volatile signed __int32 *)Object;
LABEL_376:
              if ( (BYTE4(v256) & 1) != 0 )
              {
                _InterlockedAnd(p_Lock + 628, 0xFFFFFFBF);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( !v99 )
              {
                goto LABEL_738;
              }
              _InterlockedOr(p_Lock + 628, 8u);
              goto LABEL_737;
            case 2:
              v104 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFFF0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) != 0 && (BYTE4(v256) & 8) != 0 )
              {
                v104 = HIDWORD(v256) & 0xFFFFFFF7;
              }
              v105 = v104 & 1;
              if ( (v104 & 1) == 0 && ((v104 & 2) != 0 || (v104 & 4) != 0) )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( PsIsSystemWideMitigationOptionSet() )
              {
                v12 = STATUS_NOT_SUPPORTED;
                p_Lock = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              if ( ProcessHandle == (HANDLE)-1LL )
              {
                p_Lock = (volatile signed __int32 *)Object;
                v106 = 0;
              }
              else
              {
                v12 = ObReferenceObjectByHandleWithTag(
                        ProcessHandle,
                        0x200u,
                        (POBJECT_TYPE)PsProcessType,
                        PreviousMode,
                        'yQsP',
                        &Object,
                        0LL);
                if ( v12 < 0 )
                {
                  goto LABEL_390;
                }
                v106 = 1;
                v107 = PsGetCurrentProcess();
                p_Lock = (volatile signed __int32 *)Object;
                if ( Object != v107 )
                {
                  v108 = *((_DWORD *)Object + 628);
                  if ( (v108 & 0x100) != 0 )
                  {
                    memset(SubjectContext, 0, 32);
                    SeCaptureSubjectContextEx(0LL, (PEPROCESS)Object, (PSECURITY_SUBJECT_CONTEXT)SubjectContext);
                    IsSandboxedToken = RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)SubjectContext, 1);
                    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
                    if ( !RtlIsSandboxedToken(0LL, PreviousMode) )
                    {
                      if ( IsSandboxedToken )
                      {
                        p_Lock = (volatile signed __int32 *)Object;
                        if ( (*((_DWORD *)Object + 628) & 0x400) != 0 )
                        {
                          goto LABEL_454;
                        }
                      }
                    }
                    v110 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
                    p_Lock = (volatile signed __int32 *)Object;
                    if ( v110 )
                    {
                      goto LABEL_454;
                    }
                  }
                  else if ( (v104 & 8) != 0 || (v104 & 1) != 0 || (v108 & 0x800) == 0 )
                  {
LABEL_454:
                    v111 = 0;
                    if ( (v104 & 1) == 0 )
                    {
                      v111 = 2304;
                    }
                    v112 = -v105;
                    v113 = (v112 != 0 ? 0x100 : 0) | 0x800;
                    if ( (v104 & 8) == 0 )
                    {
                      v113 = v112 != 0 ? 0x900 : 0;
                    }
                    if ( (v104 & 2) != 0 )
                    {
                      v113 |= 0x200u;
                    }
                    else
                    {
                      v111 |= 0x200u;
                    }
                    v114 = v104 >> 2;
                    v115 = v113 | 0x400;
                    if ( (v114 & 1) == 0 )
                    {
                      v115 = v113;
                    }
                    v116 = v111 | 0x400;
                    v117 = (v114 & 1) == 0;
LABEL_491:
                    if ( v117 )
                    {
                      v111 = v116;
                    }
                    RtlInterlockedSetClearBits(p_Lock + 628, v115, v111);
                    v12 = 0;
                    p_Lock = (volatile signed __int32 *)Object;
LABEL_740:
                    if ( v106 == 1 )
                    {
                      ObfDereferenceObjectWithTag((PVOID)p_Lock, 'yQsP');
                      return v12;
                    }
                    return v12;
                  }
                  v12 = STATUS_ACCESS_DENIED;
                  goto LABEL_740;
                }
              }
              if ( (v104 & 1) == 0 && (p_Lock[628] & 0x100) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v118 = (v104 >> 3) & 1;
              if ( !v118 && (v104 & 1) == 0 && (p_Lock[628] & 0x800) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v119 = (v104 >> 1) & 1;
              if ( v119 && (p_Lock[628] & 0x300) == 0x100 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              v120 = (v104 >> 2) & 1;
              if ( v120 && (p_Lock[628] & 0x500) == 0x100 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_740;
              }
              if ( v105 )
              {
                v121 = 2304;
              }
              else
              {
                v121 = 0;
                if ( v118 )
                {
                  v121 = 2048;
                }
              }
              v111 = (v119 ^ 1) << 9;
              v115 = v121 | 0x200;
              if ( !v119 )
              {
                v115 = v121;
              }
              if ( v120 )
              {
                v115 |= 0x400u;
              }
              v116 = v111 | 0x400;
              v117 = v120 == 0;
              goto LABEL_491;
            case 3:
              if ( (HIDWORD(v256) & 0xFFFFFFFC) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v256) >> 1) & 1) == 0 && (BYTE4(v256) & 1) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v256) >> 1) & 1) != 0 && (BYTE4(v256) & 1) == 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v100 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v94);
              if ( !v100 )
              {
                v12 = STATUS_PROCESS_IS_TERMINATING;
                goto LABEL_390;
              }
              v12 = STATUS_ACCESS_DENIED;
              if ( ExEnableHandleExceptions(v100, BYTE4(v256) & 1) )
              {
                v12 = 0;
              }
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
              p_Lock = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 4:
              v101 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFFF0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
LABEL_739:
                v106 = 0;
                goto LABEL_740;
              }
              if ( (BYTE4(v256) & 1) != 0 && (BYTE4(v256) & 2) != 0 )
              {
                v101 = HIDWORD(v256) & 0xFFFFFFFD;
                HIDWORD(v256) &= ~2u;
              }
              if ( (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting()
                && (v101 & 4) != 0
                && (v101 & 8) != 0 )
              {
                v101 &= ~8u;
                HIDWORD(v256) = v101;
              }
              if ( (v101 & 1) == 0 )
              {
                p_Lock = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 628) & 0x1000) != 0 )
                {
                  v12 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() || (v101 & 4) != 0 )
              {
                p_Lock = (volatile signed __int32 *)Object;
              }
              else
              {
                p_Lock = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 732) & 2) != 0 )
                {
                  v12 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              v102 = (v101 >> 1) & 1;
              if ( !v102 && (v101 & 1) == 0 && (p_Lock[628] & 0x2000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting()
                || (v101 & 8) != 0
                || (v101 & 4) != 0 )
              {
                p_Lock = (volatile signed __int32 *)Object;
              }
              else
              {
                p_Lock = (volatile signed __int32 *)Object;
                if ( (*((_DWORD *)Object + 732) & 4) != 0 )
                {
                  v12 = STATUS_ACCESS_DENIED;
                  goto LABEL_739;
                }
              }
              if ( (v101 & 1) != 0 || v102 )
              {
                IsGuiThread = PsIsGuiThread((__int64)v260);
                p_Lock = (volatile signed __int32 *)Object;
                if ( IsGuiThread )
                {
                  v12 = STATUS_TOO_LATE;
                  goto LABEL_739;
                }
              }
              v12 = 0;
              if ( (v101 & 1) != 0 )
              {
                _InterlockedOr(p_Lock + 628, 0x3000u);
              }
              else
              {
                if ( !v102 )
                {
                  goto LABEL_430;
                }
                _InterlockedOr(p_Lock + 628, 0x2000u);
              }
              LOBYTE(v101) = BYTE4(v256);
LABEL_430:
              LOBYTE(v7) = (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() != 0;
              if ( v7 )
              {
                if ( (v101 & 4) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)Object + 732, 6u);
                  p_Lock = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
                if ( (v101 & 8) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)Object + 732, 4u);
                  p_Lock = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
              }
LABEL_390:
              p_Lock = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 6:
              if ( (HIDWORD(v256) & 0xFFFFFFFE) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
              }
              else if ( (BYTE4(v256) & 1) != 0 || (LODWORD(v94[2].ReadyListHead.Blink) & 0x80u) == 0 )
              {
                v12 = 0;
                if ( (BYTE4(v256) & 1) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)&v94[2].ReadyListHead.Blink, 0x80u);
                  p_Lock = (volatile signed __int32 *)Object;
                }
              }
              else
              {
                v12 = STATUS_ACCESS_DENIED;
              }
              goto LABEL_739;
            case 7:
              if ( (HIDWORD(v256) & 0xFFFFFFE0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v256) >> 3) & 1) != 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x2000000) == 0 )
              {
                goto LABEL_370;
              }
              if ( ((HIDWORD(v256) >> 3) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x2000000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( ((HIDWORD(v256) >> 4) & 1) != 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x4000000) == 0 )
              {
                goto LABEL_370;
              }
              if ( ((HIDWORD(v256) >> 4) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x4000000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( ((__int64)v94[2].ReadyListHead.Blink & 1) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 4) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              _InterlockedOr((volatile signed __int32 *)&v94[2].ReadyListHead.Blink, 4u);
              goto LABEL_737;
            case 8:
              v122 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFFE0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) != 0 && ((BYTE4(v256) & 8) != 0 || (BYTE4(v256) & 0x10) != 0) )
              {
                v122 = HIDWORD(v256) & 0xFFFFFFE7;
              }
              if ( (v122 & 2) != 0 && (v122 & 0x10) != 0 )
              {
                v122 &= ~0x10u;
              }
              v123 = (v122 >> 3) & 1;
              if ( v123 && (v122 & 0x10) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              v124 = (v122 >> 1) & 1;
              if ( v124 + (v122 & 1) > 1 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (v122 & 1) != 0 )
              {
                goto LABEL_544;
              }
              Flink_low = LOBYTE(v94[2].Header.WaitListHead.Flink);
              if ( (_BYTE)Flink_low == 8 )
              {
                goto LABEL_536;
              }
              LOBYTE(v97) = 8;
              if ( (unsigned int)SeCompareSigningLevels(v97, Flink_low) )
              {
                goto LABEL_539;
              }
              p_Lock = (volatile signed __int32 *)Object;
LABEL_536:
              v126 = *((unsigned __int8 *)p_Lock + 2169);
              if ( (_BYTE)v126 == 8 )
              {
                goto LABEL_370;
              }
              LOBYTE(v97) = 8;
              if ( !(unsigned int)SeCompareSigningLevels(v97, v126) )
              {
                p_Lock = (volatile signed __int32 *)Object;
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
LABEL_539:
              p_Lock = (volatile signed __int32 *)Object;
              if ( v124 )
              {
                goto LABEL_544;
              }
              LOBYTE(v95) = 6;
              if ( (unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)Object + 2168), v95) )
              {
                LOBYTE(v95) = 6;
                if ( (unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)Object + 2169), v95) )
                {
                  v12 = STATUS_ACCESS_DENIED;
                  p_Lock = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
              }
              p_Lock = (volatile signed __int32 *)Object;
LABEL_544:
              if ( (p_Lock[628] & 0x3000000) != 0 && (v122 & 0x10) == 0 && !v124 && !v123 && (v122 & 1) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v12 = 0;
              if ( (v122 & 1) != 0 )
              {
                LOBYTE(v97) = 8;
                if ( (unsigned int)SeCompareSigningLevels(v97, *((unsigned __int8 *)p_Lock + 2168)) )
                {
                  *((_BYTE *)Object + 2168) = 8;
                }
                LOBYTE(v127) = 8;
                if ( (unsigned int)SeCompareSigningLevels(v127, *((unsigned __int8 *)Object + 2169)) )
                {
                  *((_BYTE *)Object + 2169) = 8;
                }
              }
              else
              {
                if ( !v124 )
                {
                  goto LABEL_561;
                }
                LOBYTE(v95) = 6;
                if ( !(unsigned int)SeCompareSigningLevels(*((unsigned __int8 *)p_Lock + 2168), v95) )
                {
                  v12 = STATUS_ACCESS_DENIED;
                  p_Lock = (volatile signed __int32 *)Object;
                  goto LABEL_739;
                }
                LOBYTE(v128) = 6;
                if ( (unsigned int)SeCompareSigningLevels(v128, *((unsigned __int8 *)Object + 2169)) )
                {
                  *((_BYTE *)Object + 2169) = 6;
                }
              }
              p_Lock = (volatile signed __int32 *)Object;
LABEL_561:
              if ( v122 )
              {
                v7 = 0x800000;
              }
              v129 = ((v122 & 8) == 0) << 24;
              v130 = v7 | 0x1000000;
              if ( !v123 )
              {
                v130 = v7;
              }
              if ( ((v122 >> 4) & 1) != 0 )
              {
                v130 |= 0x2000000u;
              }
              else
              {
                v129 |= 0x2000000u;
              }
              RtlInterlockedSetClearBits(p_Lock + 628, v130, v129);
              p_Lock = (volatile signed __int32 *)Object;
              goto LABEL_739;
            case 9:
              if ( (HIDWORD(v256) & 0xFFFFFFFC) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
              }
              else if ( (BYTE4(v256) & 1) != 0 || ((__int64)v94[2].ReadyListHead.Blink & 0x10000) == 0 )
              {
                if ( (BYTE4(v256) & 1) != 0
                  || (BYTE4(v256) & 2) != 0
                  || ((__int64)v94[2].ReadyListHead.Blink & 0x20000) == 0 )
                {
                  v12 = 0;
                  if ( (BYTE4(v256) & 1) != 0 )
                  {
                    RtlInterlockedSetClearBits((volatile signed __int32 *)&v94[2].ReadyListHead.Blink, 0x10000, 0x20000);
                    p_Lock = (volatile signed __int32 *)Object;
                  }
                  else if ( (BYTE4(v256) & 2) != 0 )
                  {
                    RtlInterlockedSetClearBits((volatile signed __int32 *)&v94[2].ReadyListHead.Blink, 0x20000, 0x10000);
                    p_Lock = (volatile signed __int32 *)Object;
                  }
                }
                else
                {
                  v12 = STATUS_ACCESS_DENIED;
                }
              }
              else
              {
                v12 = STATUS_ACCESS_DENIED;
              }
              goto LABEL_739;
            case 10:
              v131 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFFE0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) != 0 && (BYTE4(v256) & 8) != 0 )
              {
                v131 = HIDWORD(v256) & 0xFFFFFFF7;
              }
              if ( (v131 & 2) != 0 && (v131 & 0x10) != 0 )
              {
                v131 &= ~0x10u;
              }
              v132 = v131 & 1;
              v133 = 0x80000;
              if ( (v131 & 1) == 0 && ((__int64)v94[2].ReadyListHead.Blink & 0x80000) != 0 )
              {
                goto LABEL_370;
              }
              v134 = (v131 >> 1) & 1;
              if ( !v134 && ((__int64)v94[2].ReadyListHead.Blink & 0x200000) != 0 )
              {
                goto LABEL_370;
              }
              v135 = (v131 >> 2) & 1;
              if ( !v135 && ((__int64)v94[2].ReadyListHead.Blink & 0x40000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v136 = (v131 >> 3) & 1;
              if ( !v136 && (v131 & 1) == 0 && ((__int64)v94[2].ReadyListHead.Blink & 0x100000) != 0 )
              {
                goto LABEL_370;
              }
              v137 = (v131 >> 4) & 1;
              if ( !v137 && !v134 && ((__int64)v94[2].ReadyListHead.Blink & 0x400000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v138 = 0;
              if ( v132 )
              {
                v138 = 0x100000;
              }
              else
              {
                v133 = 0;
                if ( v136 )
                {
                  v133 = 0x100000;
                }
              }
              if ( v134 )
              {
                v133 |= 0x200000u;
                v138 |= 0x400000u;
              }
              else if ( v137 )
              {
                v133 |= 0x400000u;
              }
              v139 = v133 | 0x40000;
              if ( !v135 )
              {
                v139 = v133;
              }
              RtlInterlockedSetClearBits(p_Lock + 628, v139, v138);
              goto LABEL_737;
            case 13:
              v140 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFFF8) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) == 0 && (BYTE4(v256) & 4) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) != 0 && (BYTE4(v256) & 2) != 0 )
              {
                v140 = HIDWORD(v256) & 0xFFFFFFFD;
              }
              NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v94);
              v142 = NoChildProcessRestrictedPolicy;
              v143 = v140 & 1;
              if ( (v140 & 1) == 0 && (unsigned int)(NoChildProcessRestrictedPolicy - 1) <= 1 )
              {
                v12 = STATUS_ACCESS_DENIED;
                p_Lock = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              v144 = (v140 >> 2) & 1;
              if ( v144 && v142 == 1 )
              {
                v12 = STATUS_ACCESS_DENIED;
                p_Lock = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
              v145 = (v140 >> 1) & 1;
              if ( v145 )
              {
                goto LABEL_633;
              }
              if ( v143 )
              {
                goto LABEL_634;
              }
              if ( v142 == 3 )
              {
                v12 = STATUS_ACCESS_DENIED;
                p_Lock = (volatile signed __int32 *)Object;
                goto LABEL_739;
              }
LABEL_633:
              if ( v143 )
              {
LABEL_634:
                if ( v144 )
                {
                  PspSetNoChildProcessRestrictedPolicy((__int64)Object, 2);
                }
                else
                {
                  PspSetNoChildProcessRestrictedPolicy((__int64)Object, 1);
                }
              }
              else if ( v145 )
              {
                PspSetNoChildProcessRestrictedPolicy((__int64)Object, 3);
              }
              goto LABEL_737;
            case 14:
              if ( (HIDWORD(v256) & 0xFFFFFFE0) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 1) == 0 && ((__int64)v94[2].ReadyListHead.Blink & 0x40000000) != 0
                || ((HIDWORD(v256) >> 1) & 1) == 0 && SLODWORD(v94[2].ReadyListHead.Blink) < 0
                || ((HIDWORD(v256) >> 3) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x2000) != 0
                || ((HIDWORD(v256) >> 2) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x1000) != 0 )
              {
                goto LABEL_370;
              }
              v146 = (HIDWORD(v256) >> 4) & 1;
              if ( !v146 && (*(_DWORD *)&v94[2].IdealProcessor[30] & 1) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v146 )
              {
                IsCoreIsolationMitigationPolicyEnforceable = KeIsCoreIsolationMitigationPolicyEnforceable();
                p_Lock = (volatile signed __int32 *)Object;
                if ( !IsCoreIsolationMitigationPolicyEnforceable )
                {
LABEL_654:
                  v12 = STATUS_NOT_SUPPORTED;
                  goto LABEL_739;
                }
              }
              if ( (BYTE4(v256) & 1) != 0 )
              {
                _InterlockedOr(p_Lock + 628, 0x40000000u);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v256) >> 1) & 1) != 0 )
              {
                _InterlockedOr(p_Lock + 628, 0x80000000);
                _InterlockedOr((volatile signed __int32 *)Object + 543, 0x200000u);
                PspWriteProcessSecurityDomain((__int64)Object, _InterlockedIncrement64(&PsNextSecurityDomain), 1);
                KeSynchronizeSecurityDomain((_KPROCESS *)Object);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v256) >> 2) & 1) != 0 )
              {
                _InterlockedOr(p_Lock + 629, 0x1000u);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( ((HIDWORD(v256) >> 3) & 1) != 0 )
              {
                _InterlockedOr(p_Lock + 629, 0x2000u);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( !v146 )
              {
                goto LABEL_738;
              }
              PspApplyCoreIsolationPolicy((__int64)p_Lock);
              goto LABEL_737;
            case 15:
              v148 = HIDWORD(v256);
              if ( (HIDWORD(v256) & 0xFFFFFC00) != 0 )
              {
                v12 = STATUS_INVALID_PARAMETER;
                goto LABEL_739;
              }
              if ( (BYTE4(v256) & 0x10) != 0 )
              {
                v148 = HIDWORD(v256) | 1;
                HIDWORD(v256) |= 1u;
              }
              if ( (v148 & 0x200) != 0 )
              {
                v148 |= 4u;
                HIDWORD(v256) = v148;
              }
              if ( (v148 & 0x40) != 0 )
              {
                v148 |= 0x20u;
                HIDWORD(v256) = v148;
              }
              v149 = (v148 >> 4) & 1;
              if ( !v149 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x100000) != 0
                || (v148 & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x4000) != 0 )
              {
                goto LABEL_370;
              }
              if ( (v148 & 1) != 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x4000) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v150 = (v148 >> 9) & 1;
              if ( v150 )
              {
                if ( SHIDWORD(v94[2].ReadyListHead.Blink) >= 0 )
                {
                  goto LABEL_370;
                }
              }
              v151 = (v148 >> 2) & 1;
              if ( !v151 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x20000) != 0 )
              {
                goto LABEL_370;
              }
              if ( v151 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x20000) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v152 = (v148 >> 6) & 1;
              if ( !v152 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x400000) != 0 )
              {
                goto LABEL_370;
              }
              v153 = (v148 >> 5) & 1;
              if ( !v153 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x200000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              v154 = (v148 >> 8) & 1;
              if ( !v154 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x40000000) != 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( (v155 = (v148 >> 1) & 1) != 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x8000) == 0
                || ((v148 >> 3) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x40000) != 0
                || ((v148 >> 3) & 1) != 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x40000) == 0
                || (v156 = (v148 >> 7) & 1) == 0 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x800000) != 0 )
              {
LABEL_370:
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v156 && (HIDWORD(v94[2].ReadyListHead.Blink) & 0x800000) == 0 )
              {
                v12 = STATUS_ACCESS_DENIED;
                goto LABEL_739;
              }
              if ( v149 )
              {
                _InterlockedOr((volatile signed __int32 *)&v94[2].ReadyListHead.Blink + 1, 0x100000u);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( !v150 && v151 )
              {
                _InterlockedAnd(p_Lock + 629, 0x7FFFFFFFu);
                p_Lock = (volatile signed __int32 *)Object;
              }
              if ( v152 )
              {
                _InterlockedOr(p_Lock + 629, 0x200000u);
                _InterlockedOr((volatile signed __int32 *)Object + 629, 0x400000u);
              }
              else
              {
                if ( !v153 )
                {
LABEL_716:
                  if ( v154 )
                  {
                    _InterlockedOr(p_Lock + 629, 0x40000000u);
                    p_Lock = (volatile signed __int32 *)Object;
                  }
                  if ( v155 )
                  {
                    goto LABEL_738;
                  }
                  _InterlockedAnd(p_Lock + 629, 0xFFFF7FFF);
LABEL_737:
                  p_Lock = (volatile signed __int32 *)Object;
LABEL_738:
                  v12 = 0;
                  goto LABEL_739;
                }
                _InterlockedOr(p_Lock + 629, 0x200000u);
              }
              p_Lock = (volatile signed __int32 *)Object;
              goto LABEL_716;
            default:
              goto LABEL_654;
          }
        }
        v157 = HIDWORD(v256);
        if ( (HIDWORD(v256) & 0xFFFFFFFC) != 0 )
        {
          v12 = STATUS_INVALID_PARAMETER;
          goto LABEL_739;
        }
        if ( (BYTE4(v256) & 1) != 0 && (BYTE4(v256) & 2) != 0 )
        {
          v157 = HIDWORD(v256) & 0xFFFFFFFD;
        }
        RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v94);
        v159 = v157 & 1;
        if ( (v157 & 1) == 0 && RedirectionTrustPolicy == 1 )
        {
          v12 = STATUS_ACCESS_DENIED;
          p_Lock = (volatile signed __int32 *)Object;
          goto LABEL_739;
        }
        v160 = (v157 >> 1) & 1;
        if ( v160 )
        {
          goto LABEL_732;
        }
        if ( v159 )
        {
          goto LABEL_733;
        }
        if ( RedirectionTrustPolicy == 2 )
        {
          v12 = STATUS_ACCESS_DENIED;
          p_Lock = (volatile signed __int32 *)Object;
          goto LABEL_739;
        }
LABEL_732:
        if ( v159 )
        {
LABEL_733:
          v161 = 1;
        }
        else
        {
          if ( !v160 )
          {
            goto LABEL_737;
          }
          v161 = 2;
        }
        PspSetRedirectionTrustPolicy((__int64)Object, v161);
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
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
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
        v162 = *(_DWORD *)ProcessInformation;
        v300 = v162;
        if ( (v162 & 0xFFFFFFFE) != 0 )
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
        v163 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        if ( v163 )
        {
          ExEnableHandleExceptions(v163, v162 & 1);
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
        v164 = 0LL;
        P = 0LL;
        if ( PreviousMode != 1 )
        {
          goto LABEL_766;
        }
        v165 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ProcessInformation < 0x7FFFFFFF0000LL )
        {
          v165 = (__int64)ProcessInformation;
        }
        v166 = *(_DWORD *)v165;
        LODWORD(Src[0]) = v166;
        v167 = *(void **)(v165 + 8);
        Src[1] = v167;
        if ( !(_WORD)v166 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ((unsigned __int8)v167 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v168 = (unsigned __int64)v167 + (unsigned __int16)v166;
        if ( v168 > 0x7FFFFFFF0000LL || v168 < (unsigned __int64)v167 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
        v169 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]), 'nIsP');
        v164 = v169;
        P = v169;
        if ( !v169 )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        memmove(v169, Src[1], LOWORD(Src[0]));
        Src[1] = v164;
        v5 = Src;
        v313 = Src;
LABEL_766:
        v12 = ObReferenceObjectByHandleWithTag(
                ProcessHandle,
                0x2000u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL);
        if ( v12 >= 0 )
        {
          v39 = IoRevokeHandlesForProcess((__int64)v5, (_EX_RUNDOWN_REF *)Object);
          if ( v164 )
          {
            ExFreePoolWithTag(v164, 0);
          }
          goto LABEL_163;
        }
        if ( !v164 )
        {
          return v12;
        }
        ExFreePoolWithTag(v164, 0);
        return v12;
      case ProcessWorkingSetControl:
        return MmProcessWorkingSetControl(
                 ProcessHandle,
                 (__int64 *)ProcessInformation,
                 ProcessInformationLength,
                 PreviousMode);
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
        v170 = *(_DWORD *)v5 != 0;
        v297 = *(_DWORD *)v5 != 0;
        if ( PsGetCurrentProcess() == Object )
        {
          v12 = STATUS_ACCESS_DENIED;
        }
        else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          v12 = 0;
          KeSetCheckStackExtentsProcess((__int64)Object, v170);
          if ( !v170 && (*((_DWORD *)Object + 280) & 0x20000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)Object + 280, 0xFFFDFFFF);
          }
        }
        else
        {
          v12 = STATUS_PRIVILEGE_NOT_HELD;
        }
        goto LABEL_86;
      case ProcessMemoryExhaustion:
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v322 = *(_OWORD *)ProcessInformation;
        if ( (_WORD)v322 != 1 || DWORD1(v322) )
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
        if ( *((_QWORD *)&v322 + 1) )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 0x100u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 281, 0xFFFFFEFF);
        }
        goto LABEL_95;
      case ProcessFaultInformation:
        v259 = 0LL;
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
        v259 = *(_QWORD *)v5;
        v38 = PsSetProcessFaultInformation((__int64)Object, &v259);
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
          v38 = MmReleaseCommitForMemResetPages((_KPROCESS *)Object, (*(_DWORD *)&SubjectContext[4] >> 2) & 1);
        }
        else
        {
          v38 = MmSetCommitReleaseEligibility((__int64)Object, SubjectContext[4] & 1);
        }
LABEL_162:
        v39 = v38;
LABEL_163:
        v40 = Object;
LABEL_164:
        ObfDereferenceObjectWithTag(v40, 'yQsP');
        return v39;
      case ProcessReserved1Information:
      case ProcessReserved2Information:
        if ( (ProcessInformationLength & 7) != 0 || ProcessInformationLength > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memmove(v327, ProcessInformation, ProcessInformationLength);
        v171 = (unsigned int)v4 >> 3;
        v172 = v257;
        if ( v257 == ProcessReserved2Information )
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
        LOBYTE(v7) = v172 == ProcessReserved2Information;
        v38 = KeSetCpuSetsProcess((__int64)Object, v171, v327, v7);
        goto LABEL_162;
      case ProcessSubsystemProcess:
        if ( (PsGetCurrentProcess()[1].IdealProcessor[30] & 0x100) == 0 )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v288 = 0LL;
        v39 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v288, 0LL);
        Object = v288;
        if ( v39 < 0 )
        {
          return v39;
        }
        _InterlockedOr((volatile signed __int32 *)v288 + 543, 0x40u);
        ObfDereferenceObject(Object);
        return v39;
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
        v174 = *(_DWORD *)ProcessInformation;
        v301 = *(_DWORD *)ProcessInformation;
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
        v175 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        if ( !v175 )
        {
          goto LABEL_753;
        }
        ExEnableRaiseUMExceptionOnInvalidHandleClose(v175, v174);
        goto LABEL_752;
      case ProcessTelemetryIdInformation|ProcessExceptionPort:
        return PsIumEnableOnDemandDebugWithResponse(
                 (ULONG_PTR)ProcessHandle,
                 ProcessInformation,
                 ProcessInformationLength);
      case ProcessReserved1Information|ProcessExceptionPort:
        if ( ProcessInformationLength != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v176 = *(_BYTE *)ProcessInformation;
        v268 = *(_BYTE *)ProcessInformation;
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
        if ( v176 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 543, 0x200u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 543, 0xFFFFFDFF);
        }
        goto LABEL_95;
      case ProcessSubsystemProcess|ProcessAccessToken:
        v317 = 0LL;
        v318 = 0;
        if ( ProcessInformationLength != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v317 = *(PVOID *)ProcessInformation;
        v177 = *((_DWORD *)ProcessInformation + 2);
        v318 = v177;
        if ( (_DWORD)v317 != 1 || (HIDWORD(v317) & 0xFFFFFFF8) != 0 || (~HIDWORD(v317) & v177) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        if ( !ExtensionTable )
        {
          return STATUS_NOT_IMPLEMENTED;
        }
        v179 = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
        if ( v179 >= 0 )
        {
          v180 = (*(__int64 (__fastcall **)(PVOID, PVOID *))(ExtensionTable + 8))(Object, &v317);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
          return v180;
        }
        else
        {
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
          return v179;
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
        v173 = *v5;
        v267 = v173;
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
        if ( v173 )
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
        memset(v326, 0, sizeof(v326));
        if ( ProcessInformationLength >= 0x90 )
        {
          LODWORD(v4) = 144;
        }
        memmove(v326, ProcessInformation, (unsigned int)v4);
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
        v181 = PoSetProcessEnergyTrackingState(Object, v326);
        v15 = Object;
        if ( v181 >= 0 )
        {
          goto LABEL_96;
        }
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return v181;
      case ProcessEnergyTrackingState|ProcessQuotaLimits:
        return STATUS_NOT_SUPPORTED;
      case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
        if ( ProcessInformationLength != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)pszDest = 0LL;
        v329 = 0LL;
        v330 = 0LL;
        v331 = 0LL;
        v332 = 0;
        v182 = *(_OWORD *)ProcessInformation;
        *(_OWORD *)pszSrc = v182;
        v293 = *((_QWORD *)ProcessInformation + 2);
        v183 = (const char *)v182;
        if ( (unsigned __int64)(v182 + 65) > 0x7FFFFFFF0000LL || (__int64)v182 + 65 < (unsigned __int64)v182 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
          v183 = pszSrc[0];
        }
        RtlStringCbCopyA(pszDest, 0x41uLL, v183);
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
        v332 = 0;
        v22 = EtwSetProcessTelemetryCoverage((_KPROCESS *)Object, (__int64)pszSrc);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *((_DWORD *)v5 + 3) = HIDWORD(pszSrc[1]);
        *((_DWORD *)v5 + 4) = v293;
        return v22;
      case ProcessEnergyTrackingState|ProcessBasePriority:
      case ProcessTelemetryIdInformation|ProcessHandleTracing:
        if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !ProcessInformationLength
          || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing)
          && ProcessInformationLength < 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v184 = PsGetCurrentProcess();
        result = EtwCheckSecurityLoggerAccess((PS_PROTECTION *)v184, PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
          && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v262 = 0;
        if ( v257 == (ProcessEnergyTrackingState|ProcessBasePriority) )
        {
          v185 = (*v5 & 1 ^ *v5) & 2 ^ *v5 & 1;
        }
        else
        {
          v185 = *(_DWORD *)v5;
        }
        v262 = v185;
        if ( (v185 & 0xFFFFFFC0) != 0 )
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
        v186 = (((v262 >> 2) & 1) << 19) | 0x100000;
        if ( (v262 & 8) == 0 )
        {
          v186 = ((v262 >> 2) & 1) << 19;
        }
        v187 = v186 | 0x20000000;
        if ( (v262 & 0x10) == 0 )
        {
          v187 = v186;
        }
        v188 = v187 | 0x10000000;
        if ( (v262 & 0x20) == 0 )
        {
          v188 = v187;
        }
        _InterlockedOr((volatile signed __int32 *)Object + 543, v188);
        _InterlockedAnd((volatile signed __int32 *)Object + 280, 0xFCFFFFFF);
        v189 = ((v262 & 1) << 24) | 0x2000000;
        if ( (v262 & 2) == 0 )
        {
          v189 = (v262 & 1) << 24;
        }
        _InterlockedOr((volatile signed __int32 *)Object + 280, v189);
        goto LABEL_95;
      case ProcessEnergyTrackingState|ProcessExceptionPort:
        return SeCodeIntegritySetInformationProcess(
                 (__int64)ProcessHandle,
                 ProcessInformationClass,
                 ProcessInformation,
                 ProcessInformationLength);
      case ProcessEnergyTrackingState|ProcessAccessToken:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v190 = *(_DWORD *)ProcessInformation;
        v299 = v190;
        if ( (v190 & 0xFFFFFFFE) != 0 )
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
        PspSetProcessForegroundBackgroundRequest((__int64)Object, v190 & 1, 1);
        goto LABEL_95;
      case ProcessEnergyTrackingState|ProcessIoPortHandlers:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v191 = *(void **)ProcessInformation;
        v314 = *(void **)ProcessInformation;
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
        v39 = ObReferenceObjectByHandleWithTag(
                v191,
                0x1000u,
                (POBJECT_TYPE)PsProcessType,
                PreviousMode,
                'yQsP',
                &v284,
                0LL);
        v40 = Object;
        if ( v39 < 0 )
        {
          goto LABEL_164;
        }
        v39 = PspCombineSecurityDomains(Object, v284);
        ObfDereferenceObjectWithTag(v284, 'yQsP');
        goto LABEL_163;
      case ProcessCommitReleaseInformation|ProcessHandleTracing:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v192 = *(void **)ProcessInformation;
        v283 = v192;
        if ( ((unsigned int)v192 & 0xFFFFFFFE) != 0 || ProcessHandle != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v193 = PsGetCurrentProcess();
        Object = v193;
        v194 = v193[1].Affinity.StaticBitmap[24];
        if ( !v194 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v195 = 0LL;
        v196 = (__int64 *)v193[1].Affinity.StaticBitmap[30];
        if ( v196 )
        {
          v195 = *v196;
        }
        v197 = (unsigned __int8)v192 & 1;
        v198 = *(_DWORD *)(v194 + 1984);
        if ( v197 )
        {
          v199 = v198 | 1;
        }
        else
        {
          v199 = v198 & 0xFFFFFFFE;
        }
        *(_DWORD *)(v194 + 1984) = v199;
        if ( v195 )
        {
          v200 = *(_DWORD *)(v195 + 1140);
          if ( v197 )
          {
            v201 = v200 | 1;
          }
          else
          {
            v201 = v200 & 0xFFFFFFFE;
          }
          *(_DWORD *)(v195 + 1140) = v201;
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
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
        *(_DWORD *)&SubjectContext[16] = *((_DWORD *)ProcessInformation + 4);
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
        v38 = PspSyscallProviderOptIn((__int64)Object, (__int64)SubjectContext);
        goto LABEL_162;
      case ProcessSubsystemProcess|ProcessIoPriority:
        LODWORD(v259) = 0;
        v202 = 0LL;
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
        v203 = 16 * *(unsigned __int16 *)SubjectContext;
        if ( !v203 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v204 = *(const void **)&SubjectContext[8];
        if ( !*(_QWORD *)&SubjectContext[8] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v205 = v203;
        ProbeForWrite(*(volatile void **)&SubjectContext[8], v203, 8u);
        if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v317 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &v317, 0LL);
        Object = v317;
        if ( result < 0 )
        {
          return result;
        }
        v206 = PsGetCurrentProcess();
        v207 = Object;
        if ( Object == v206 && (*((_DWORD *)Object + 629) & 0x40000000) != 0 )
        {
          v12 = STATUS_ACCESS_DENIED;
        }
        else if ( (*((_DWORD *)Object + 629) & 0x4000) != 0 )
        {
          v208 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v205, 'NHED');
          v202 = v208;
          v317 = v208;
          if ( v208 )
          {
            memmove(v208, v204, v205);
            v12 = PspProcessDynamicEHContinuationTargets(
                    (ULONG_PTR)Object,
                    v202,
                    *(unsigned __int16 *)SubjectContext,
                    (unsigned int *)&v259);
            v255 = v12;
            while ( 1 )
            {
              v254 = v7;
              if ( v7 >= (unsigned int)v259 )
              {
                break;
              }
              *((_QWORD *)v204 + 2 * v7 + 1) = v202[2 * v7 + 1];
              ++v7;
            }
          }
          else
          {
            v12 = STATUS_NO_MEMORY;
          }
          v207 = Object;
        }
        else
        {
          v12 = STATUS_NOT_SUPPORTED;
        }
        goto LABEL_916;
      case ProcessInPrivate|ProcessHandleTracing:
        LODWORD(v259) = 0;
        v202 = 0LL;
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
        v209 = 24 * *(unsigned __int16 *)SubjectContext;
        if ( !v209 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v210 = *(const void **)&SubjectContext[8];
        if ( !*(_QWORD *)&SubjectContext[8] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v211 = v209;
        ProbeForWrite(*(volatile void **)&SubjectContext[8], v209, 8u);
        if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_ACCESS_DENIED;
        }
        v317 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &v317, 0LL);
        Object = v317;
        if ( result < 0 )
        {
          return result;
        }
        v212 = PsGetCurrentProcess();
        v207 = Object;
        if ( Object == v212 && (*((_DWORD *)Object + 629) & 0x40000000) != 0 )
        {
          v12 = STATUS_ACCESS_DENIED;
        }
        else if ( (*((_DWORD *)Object + 629) & 0x4000) != 0 )
        {
          v213 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v211, 'RAED');
          v202 = v213;
          v317 = v213;
          if ( v213 )
          {
            memmove(v213, v210, v211);
            v12 = PspProcessDynamicEnforcedAddressRanges(
                    (ULONG_PTR)Object,
                    (unsigned __int64 *)Object + 357,
                    (__int64)v202,
                    *(unsigned __int16 *)SubjectContext,
                    (unsigned int *)&v259);
            v255 = v12;
            while ( 1 )
            {
              v254 = v7;
              if ( v7 >= (unsigned int)v259 )
              {
                break;
              }
              *((_DWORD *)v210 + 6 * v7 + 4) = v202[3 * v7 + 2];
              ++v7;
            }
          }
          else
          {
            v12 = STATUS_NO_MEMORY;
          }
          v207 = Object;
        }
        else
        {
          v12 = STATUS_NOT_SUPPORTED;
        }
LABEL_916:
        if ( v207 )
        {
          ObfDereferenceObject(v207);
        }
        if ( !v202 )
        {
          return v12;
        }
        ExFreePoolWithTag(v202, 0);
        return v12;
      case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
        if ( ProcessInformationLength != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v214 = *(_QWORD *)ProcessInformation;
        v315 = v214;
        if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v214) != 0 )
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
        if ( Object != PsGetCurrentProcess() )
        {
          return STATUS_INVALID_PARAMETER;
        }
LABEL_945:
        v215 = PsGetCurrentProcess();
        Object = v215;
        if ( v215[1].Affinity.StaticBitmap[30] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PsIsSystemProcess((__int64)v215) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        else
        {
          return PspEnableProcessOptionalXStateFeatures(Object, v214);
        }
      case ProcessReserved1Information|ProcessInstrumentationCallback:
        return PfSnSetAltPrefetchParam(
                 (ULONG_PTR)ProcessHandle,
                 (unsigned int *)ProcessInformation,
                 ProcessInformationLength,
                 PreviousMode);
      case ProcessSubsystemInformation|ProcessHandleTracing:
        if ( ProcessInformationLength < 0x10 || (ProcessInformationLength & 7) != 0 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v216 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'PpsP');
        v217 = v216;
        v283 = v216;
        if ( v216 )
        {
          memmove(v216, v5, v4);
          if ( (unsigned int)(v4 - 8) >> 3 < v217[1] || (*v217 & 0xFFFFFFFE) != 0 )
          {
            v39 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v317 = 0LL;
            v39 = ObReferenceObjectByHandle(
                    ProcessHandle,
                    0x200u,
                    (POBJECT_TYPE)PsProcessType,
                    PreviousMode,
                    &v317,
                    0LL);
            Object = v317;
            if ( v39 >= 0 )
            {
              v39 = PspAssignCpuPartitionsToProcess(
                      (__int64)v317,
                      PreviousMode,
                      (__int64)(v217 + 2),
                      v217[1],
                      *(_BYTE *)v217 & 1);
            }
          }
        }
        else
        {
          v39 = STATUS_INSUFFICIENT_RESOURCES;
        }
        if ( v217 )
        {
          ExFreePoolWithTag(v217, 0);
        }
        if ( !Object )
        {
          return v39;
        }
        ObfDereferenceObject(Object);
        return v39;
      case ProcessSubsystemProcess|ProcessInstrumentationCallback:
        if ( ProcessInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v25 = *(_DWORD *)ProcessInformation;
        v269 = v25;
        if ( !(_WORD)v25 || (v25 & 0xFFFC) != 0 )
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
        v22 = result;
        if ( result >= 0 )
        {
          if ( (v25 & 2) != 0 )
          {
            v22 = PspSetProcessPriorityClass((__int64)Object, BYTE2(v269), (__int64)ProcessHandle, PreviousMode);
          }
          if ( v22 >= 0 )
          {
            v24 = Object;
            if ( (v25 & 1) != 0 )
            {
              v23 = HIBYTE(v269) == 0;
LABEL_111:
              LOBYTE(v7) = !v23;
              PsSetProcessPriorityByClass((__int64)v24, v7);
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
          return v22;
        }
        return result;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
  }
  memset(v324, 0, sizeof(v324));
  v325 = 0LL;
  v272 = 0LL;
  v277 = 0LL;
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
    v263 = v324;
  }
  else
  {
    v263 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'slTP');
    if ( !v263 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v273 = (unsigned int *)v263;
  memmove(v263, v5, v4);
  v306 = (char *)v263 + 4;
  if ( *((_DWORD *)v263 + 1) < 2u
    && (*(_DWORD *)v263 & 0xFFFFFFFE) == 0
    && (v305 = (unsigned int *)((char *)v263 + 8), v218 = *((unsigned int *)v263 + 2), (_DWORD)v218)
    && (unsigned int)(v4 - 16) / 0x18uLL == v218 )
  {
    v219 = 0;
    v254 = 0;
    v220 = (char *)v263 + 16;
    do
    {
      if ( *v220 )
      {
        goto LABEL_1023;
      }
      v254 = ++v219;
      v220 += 6;
    }
    while ( v219 < (unsigned int)v218 );
    v221 = PsGetCurrentProcess();
    Object = v221;
    v257 = ProcessBasicInformation;
    if ( (*(_DWORD *)v263 & 1) != 0 )
    {
      if ( !v221[1].Affinity.StaticBitmap[30]
        || (v222 = WORD2(v221[2].Affinity.StaticBitmap[20]), v222 != 332) && v222 != 452 )
      {
LABEL_1023:
        v12 = STATUS_INVALID_PARAMETER;
        goto LABEL_1025;
      }
      v257 = ProcessQuotaLimits;
    }
    v223 = v257 ^ 1u;
    Alignment = 4 * v223 + 4;
    v289 = 4 * v223 + 4;
    v278 = v5;
    v254 = 0;
    v12 = 0;
    v255 = 0;
    v224 = 0LL;
    for ( k = v221; ; k = Object )
    {
      NextProcessThread = PsGetNextProcessThread((__int64)k, v224);
      v226 = v254;
      LODWORD(v260) = v254;
      v227 = NextProcessThread;
      if ( !NextProcessThread || v254 >= *v305 )
      {
        break;
      }
      if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
      {
        RunRef = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1352);
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 169) )
        {
          v228 = (_DWORD *)v227[30];
          v274 = v228;
          if ( v257 )
          {
            v229 = (char *)(v228 + 2059);
            v277 = v228 + 2059;
            LODWORD(v230) = PtrToUlong((const void *)(unsigned int)v228[2059]);
            v231 = v230;
            v272 = v230;
          }
          else
          {
            v229 = (char *)(v228 + 22);
            v277 = v228 + 22;
            v231 = (char *)*((_QWORD *)v228 + 11);
            v272 = v231;
          }
          if ( v231 )
          {
            if ( *v306 == 1 )
            {
              if ( v231 == v229 )
              {
                v272 = 0LL;
                v233 = v226;
              }
              else
              {
                v232 = v289 * *((unsigned int *)v263 + 3);
                if ( v232 )
                {
                  if ( ((Alignment - 1) & (unsigned int)v231) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  if ( (unsigned __int64)&v231[v232] > 0x7FFFFFFF0000LL || &v231[v232] < v231 )
                  {
                    MEMORY[0x7FFFFFFF0000] = 0;
                  }
                }
                v233 = v254;
                v234 = (volatile void **)((char *)v263 + 24 * v254 + 24);
                ProbeForWrite(*v234, v289 * *((unsigned int *)v263 + 3), Alignment);
                memmove((void *)*v234, v231, v289 * *((unsigned int *)v263 + 3));
                _InterlockedOr(v252, 0);
              }
              v235 = &v278[24 * v233];
              v282 = v235;
              v285 = (__int64)(v235 + 16);
              *((_DWORD *)v235 + 4) |= 1u;
              if ( v257 )
              {
                v236 = PtrToUlong(*(const void **)&v273[6 * (unsigned int)v260 + 6]);
                v274[2059] = v236;
              }
              else
              {
                *((_QWORD *)v274 + 11) = *(_QWORD *)&v273[6 * (unsigned int)v260 + 6];
              }
              *((_QWORD *)v235 + 4) = *((_QWORD *)NextProcessThread + 154);
              *((_QWORD *)v235 + 3) = v272;
              *((_DWORD *)v235 + 4) ^= 3u;
              ++v254;
            }
            else
            {
              v237 = 24LL * v254;
              v285 = v237;
              v238 = &v278[v237];
              v282 = &v278[v237];
              v239 = &v278[v237 + 16];
              v274 = v239;
              *v239 |= 1u;
              v240 = v273;
              v241 = v273[3];
              if ( v257 )
              {
                v242 = (unsigned __int64)&v231[4 * v241];
                if ( v242 >= 0x7FFFFFFF0000LL )
                {
                  v242 = 0x7FFFFFFF0000LL;
                }
                LODWORD(v243) = PtrToUlong((const void *)*(unsigned int *)v242);
                v244 = v243;
                v277 = v243;
                v245 = PtrToUlong(*(const void **)((char *)v240 + v285 + 24));
                v246 = (unsigned __int64)&v272[4 * v240[3]];
                if ( v246 >= 0x7FFFFFFF0000LL )
                {
                  v246 = 0x7FFFFFFF0000LL;
                }
                *(_DWORD *)v246 = v245;
              }
              else
              {
                v247 = (unsigned __int64)&v231[8 * v241];
                if ( v247 >= 0x7FFFFFFF0000LL )
                {
                  v247 = 0x7FFFFFFF0000LL;
                }
                v244 = *(_DWORD **)v247;
                v277 = *(_DWORD **)v247;
                v248 = (unsigned __int64)&v272[8 * v273[3]];
                if ( v248 >= 0x7FFFFFFF0000LL )
                {
                  v248 = 0x7FFFFFFF0000LL;
                }
                *(_QWORD *)v248 = *(_QWORD *)&v273[(unsigned __int64)v237 / 4 + 6];
              }
              *((_QWORD *)v238 + 3) = v244;
              *v239 ^= 3u;
              ++v254;
            }
          }
          ExReleaseRundownProtection_0(RunRef);
        }
      }
      v224 = NextProcessThread;
    }
    if ( NextProcessThread )
    {
      ObfDereferenceObjectWithTag(NextProcessThread, 'nEsP');
    }
  }
  else
  {
    v12 = STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_1025:
  if ( v263 == v324 )
  {
    return v12;
  }
  ExFreePoolWithTag(v263, 0);
  return v12;
}
