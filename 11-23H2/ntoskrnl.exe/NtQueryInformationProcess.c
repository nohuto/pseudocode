/*
 * XREFs of NtQueryInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgkOpenProcessDebugPort
 *     EtwQueryProcessTelemetryCoverage
 *     EtwQueryProcessTelemetryInfo
 *     ExAcquirePushLockSharedEx
 *     ExAcquireRundownProtection_0
 *     ExDereferenceHandleDebugInfo
 *     ExEnumHandleTable
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExGenRandom
 *     ExGetExtensionTable
 *     ExIsRestrictedCaller
 *     ExLockUserBuffer
 *     ExQueryHandleExceptionsPermanency
 *     ExQueryProcessHandleInformation
 *     ExRaiseDatatypeMisalignment
 *     ExReferenceHandleDebugInfo
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExSystemExceptionFilter
 *     ExUnlockUserBuffer
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting
 *     IoQueryFileDosDeviceName
 *     KeAbPostRelease
 *     KeGetExecuteOptions
 *     KeLeaveCriticalRegionThread
 *     KeQueryAffinityProcess
 *     KeQueryCpuSetsProcess
 *     KeQueryGroupMaskProcess
 *     KeQueryPerformanceCounter
 *     KeQuerySystemTimePrecise
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MiCopyVirtualMemory
 *     MmGetSectionInformation
 *     MmGetSessionId
 *     MmQueryCommitReleaseState
 *     MmQueryWorkingSetInformation
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObGetProcessHandleCount
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     ObQueryDeviceMapInformation
 *     ObReferenceObjectByHandle
 *     ObReferenceProcessHandleTable
 *     PoQueryProcessEnergyTrackingState
 *     PsGetEffectiveServerSilo
 *     PsGetProcessDeepFreezeStats
 *     PsGetWin32KFilterSet
 *     PsIsCurrentThreadInServerSilo
 *     PsIumGetOnDemandDebugChallenge
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PsQueryFullProcessImageName
 *     PsQueryProcessAttributes
 *     PsQueryProcessCommandLine
 *     PsQueryProcessEnergyValues
 *     PsQueryProcessSignatureMitigationPolicy
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsQueryTotalCycleTimeProcess
 *     PsReferenceProcessFilePointer
 *     VslGetSecurePebAddress
 *     VslpEnterIumSecureMode
 *     xKdEnumerateDebuggingDevices
 *     ZwQueryInformationJobObject
 */

NTSTATUS NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  size_t v5; // r13
  LARGE_INTEGER v6; // rsi
  LONGLONG v9; // r14
  unsigned __int64 v10; // rdx
  char PreviousMode; // bl
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  NTSTATUS result; // eax
  __int128 *QuadPart; // rdx
  void *v18; // rax
  void *v19; // rsi
  NTSTATUS DeviceMapInformation; // edi
  _EX_RUNDOWN_REF *v21; // r12
  struct _FILE_OBJECT *v22; // rbx
  NTSTATUS v23; // r12d
  POBJECT_NAME_INFORMATION v24; // rbx
  ULONG v25; // edi
  LARGE_INTEGER v26; // rdi
  int v27; // r12d
  _KPROCESS *v28; // r13
  unsigned __int16 UserAffinityPrimaryGroup; // dx
  __int64 v30; // rax
  int v31; // eax
  __int16 v32; // cx
  _DWORD *v33; // rdx
  int v34; // ecx
  int v35; // ebx
  _QWORD *v36; // rbx
  _EX_RUNDOWN_REF *v37; // rbx
  unsigned int v38; // eax
  __int64 v39; // rcx
  NTSTATUS ExecuteOptions; // ebx
  _DWORD *v41; // rcx
  HANDLE v42; // rdx
  int ProcessHandleCount; // edi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  NTSTATUS ProcessTelemetryCoverage; // eax
  int v48; // ebx
  int v49; // ebx
  int v50; // edi
  int SessionId; // ebx
  PESILO EffectiveServerSilo; // rax
  LONGLONG *v53; // rax
  int v54; // ebx
  LONGLONG v55; // r13
  NTSTATUS v56; // edi
  _EX_RUNDOWN_REF *v57; // r12
  unsigned __int64 v58; // rax
  __int64 v59; // rbx
  volatile signed __int32 *v60; // rax
  volatile signed __int32 *v61; // r8
  unsigned int v62; // ecx
  __int64 v63; // rdx
  volatile signed __int32 *v64; // rax
  __int64 v65; // r9
  int v66; // eax
  PVOID v67; // r12
  void *Process; // r10
  void *v69; // r10
  _DWORD *p_LockNV; // rcx
  int v71; // eax
  struct _KPRCB *CurrentPrcb; // rdi
  ULONG v73; // ebx
  int v74; // ecx
  unsigned __int64 v75; // rax
  _EX_RUNDOWN_REF *v76; // r13
  void *Ptr; // r12
  int v78; // ecx
  __int64 v79; // rdx
  NTSTATUS v80; // ebx
  PVOID v81; // rdi
  unsigned int v82; // ecx
  __int64 v83; // rdx
  __int64 v84; // rax
  HANDLE v85; // rax
  ULONG_PTR v86; // rdi
  NTSTATUS ProcessHandleInformation; // edi
  PVOID v88; // rcx
  __int64 v89; // rsi
  PVOID v90; // rbx
  __int64 v91; // rdi
  NTSTATUS v92; // r12d
  int v93; // ecx
  __int64 v94; // rcx
  __int64 v95; // rdx
  unsigned int GroupMaskProcess; // ecx
  void *v97; // r8
  unsigned int v98; // edx
  ULONG v99; // eax
  NTSTATUS v100; // ebx
  __int64 v101; // rbx
  PVOID v102; // rbx
  __int64 v103; // rax
  __int64 *v104; // rcx
  void *v105; // rbx
  __int64 v106; // rax
  __int64 v107; // rcx
  ULONG v108; // eax
  __int64 v109; // rbx
  _EX_RUNDOWN_REF *v110; // r14
  unsigned int *v111; // rax
  int v112; // edi
  unsigned __int64 v113; // rax
  int v114; // ecx
  int v115; // eax
  int v116; // ecx
  int v117; // eax
  int v118; // ecx
  int v119; // eax
  int v120; // ecx
  int v121; // eax
  int v122; // ecx
  int v123; // eax
  int v124; // ecx
  int v125; // eax
  int v126; // eax
  int v127; // eax
  int v128; // eax
  int v129; // eax
  int RedirectionTrustPolicy; // eax
  int v131; // eax
  int v132; // eax
  NTSTATUS v133; // edi
  unsigned __int64 v134; // rax
  NTSTATUS v135; // ebx
  _EX_RUNDOWN_REF *v136; // rbx
  unsigned int *v137; // rax
  KPROCESSOR_MODE v138; // r9
  PVOID v139; // rbx
  NTSTATUS ProcessCommandLine; // eax
  PVOID v141; // r8
  char v142; // r9
  unsigned __int64 v143; // rax
  __int64 v144; // r8
  ULONG v145; // ebx
  _QWORD *p_Lock; // rbx
  int NoChildProcessRestrictedPolicy; // eax
  int v148; // eax
  int v149; // eax
  size_t v150; // r8
  unsigned __int64 ExtensionTable; // rdi
  NTSTATUS v152; // ebx
  __int64 (__fastcall *v153)(PVOID, __int64 *); // rax
  PVOID v154; // rdi
  _DWORD *v155; // r8
  int v156; // ecx
  __int64 v157; // rax
  NTSTATUS v158; // ebx
  _DWORD *v159; // r8
  _KPROCESS *v160; // r10
  __int64 v161; // rbx
  _QWORD *v162; // rdi
  __int64 v163; // rcx
  int v164; // ecx
  _KPROCESS *v165; // rcx
  __int64 v166; // rdx
  __int64 *v167; // rax
  int v168; // eax
  signed __int32 v169[8]; // [rsp+0h] [rbp-768h] BYREF
  PVOID Object; // [rsp+40h] [rbp-728h] BYREF
  NTSTATUS i; // [rsp+48h] [rbp-720h]
  bool v172[2]; // [rsp+4Ch] [rbp-71Ch] BYREF
  char v173; // [rsp+4Eh] [rbp-71Ah] BYREF
  char v174; // [rsp+4Fh] [rbp-719h] BYREF
  PVOID P; // [rsp+50h] [rbp-718h] BYREF
  unsigned __int16 v176; // [rsp+58h] [rbp-710h] BYREF
  HANDLE v177; // [rsp+60h] [rbp-708h]
  unsigned int v178; // [rsp+68h] [rbp-700h] BYREF
  unsigned int v179; // [rsp+6Ch] [rbp-6FCh] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+70h] [rbp-6F8h] BYREF
  __int16 v181; // [rsp+78h] [rbp-6F0h]
  PVOID v182; // [rsp+80h] [rbp-6E8h] BYREF
  int v183; // [rsp+88h] [rbp-6E0h] BYREF
  POBJECT_NAME_INFORMATION ObjectNameInformation; // [rsp+90h] [rbp-6D8h] BYREF
  unsigned int v185; // [rsp+98h] [rbp-6D0h]
  _OBJECT_NAME_INFORMATION v186; // [rsp+A0h] [rbp-6C8h] BYREF
  __int128 v187; // [rsp+B0h] [rbp-6B8h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-6A8h] BYREF
  struct _KTHREAD *v189; // [rsp+C8h] [rbp-6A0h]
  int v190; // [rsp+D0h] [rbp-698h]
  int v191; // [rsp+D4h] [rbp-694h] BYREF
  unsigned int v192; // [rsp+D8h] [rbp-690h]
  unsigned int v193; // [rsp+DCh] [rbp-68Ch] BYREF
  __int64 v194; // [rsp+E0h] [rbp-688h]
  PULONG v195; // [rsp+E8h] [rbp-680h]
  PVOID v196; // [rsp+F0h] [rbp-678h]
  _OBJECT_NAME_INFORMATION v197; // [rsp+100h] [rbp-668h] BYREF
  ULONG v198; // [rsp+110h] [rbp-658h]
  int v199; // [rsp+118h] [rbp-650h]
  int v200; // [rsp+11Ch] [rbp-64Ch] BYREF
  volatile signed __int32 *v201; // [rsp+120h] [rbp-648h] BYREF
  unsigned __int64 v202; // [rsp+128h] [rbp-640h] BYREF
  int v203; // [rsp+130h] [rbp-638h]
  PVOID v204; // [rsp+138h] [rbp-630h] BYREF
  unsigned __int64 CycleTimeStamp; // [rsp+140h] [rbp-628h] BYREF
  HANDLE v206[5]; // [rsp+148h] [rbp-620h] BYREF
  __int64 v207; // [rsp+170h] [rbp-5F8h]
  __int128 v208; // [rsp+178h] [rbp-5F0h] BYREF
  __int64 v209; // [rsp+188h] [rbp-5E0h]
  __int64 v210; // [rsp+190h] [rbp-5D8h]
  __int64 v211; // [rsp+198h] [rbp-5D0h]
  __int64 v212; // [rsp+1A0h] [rbp-5C8h]
  __int64 v213; // [rsp+1A8h] [rbp-5C0h]
  ULONG LowPart; // [rsp+1B0h] [rbp-5B8h]
  int v215; // [rsp+1B4h] [rbp-5B4h]
  struct _KTHREAD *v217; // [rsp+1C0h] [rbp-5A8h]
  __int128 v218; // [rsp+1C8h] [rbp-5A0h]
  __int128 v219; // [rsp+1D8h] [rbp-590h]
  __int128 v220; // [rsp+1E8h] [rbp-580h]
  __int128 Src; // [rsp+200h] [rbp-568h] BYREF
  __int128 v222; // [rsp+210h] [rbp-558h] BYREF
  __int128 v223; // [rsp+220h] [rbp-548h] BYREF
  __int128 v224; // [rsp+230h] [rbp-538h]
  __int128 v225; // [rsp+240h] [rbp-528h]
  __int128 v226; // [rsp+250h] [rbp-518h]
  __int128 v227; // [rsp+260h] [rbp-508h] BYREF
  __int128 v228; // [rsp+270h] [rbp-4F8h] BYREF
  __int128 v229; // [rsp+280h] [rbp-4E8h]
  _OWORD v230[6]; // [rsp+290h] [rbp-4D8h] BYREF
  __int64 v231; // [rsp+2F0h] [rbp-478h]
  LONGLONG v232; // [rsp+300h] [rbp-468h]
  __int64 v233; // [rsp+308h] [rbp-460h]
  LARGE_INTEGER v234; // [rsp+310h] [rbp-458h]
  __int128 v235; // [rsp+318h] [rbp-450h] BYREF
  __int64 v236; // [rsp+328h] [rbp-440h] BYREF
  int v237; // [rsp+330h] [rbp-438h]
  __int128 JobObjectInformation; // [rsp+338h] [rbp-430h] BYREF
  __int128 v239; // [rsp+348h] [rbp-420h]
  __int64 v240; // [rsp+358h] [rbp-410h]
  _OWORD v241[3]; // [rsp+360h] [rbp-408h] BYREF
  _OWORD v242[3]; // [rsp+390h] [rbp-3D8h] BYREF
  __int128 v243; // [rsp+3C0h] [rbp-3A8h] BYREF
  __int128 v244; // [rsp+3D0h] [rbp-398h]
  __int128 v245; // [rsp+3E0h] [rbp-388h]
  __int128 v246; // [rsp+3F0h] [rbp-378h]
  __int128 v247; // [rsp+400h] [rbp-368h]
  __int128 v248; // [rsp+410h] [rbp-358h]
  __int128 v249; // [rsp+420h] [rbp-348h]
  __int128 v250; // [rsp+430h] [rbp-338h]
  __int128 v251; // [rsp+440h] [rbp-328h]
  __int64 v252; // [rsp+450h] [rbp-318h]
  _OWORD v253[27]; // [rsp+460h] [rbp-308h] BYREF
  _QWORD v254[34]; // [rsp+610h] [rbp-158h] BYREF

  v5 = ProcessInformationLength;
  v6.QuadPart = (LONGLONG)ProcessInformation;
  v177 = ProcessHandle;
  v196 = ProcessInformation;
  v198 = ProcessInformationLength;
  v195 = ReturnLength;
  memset(v241, 0, sizeof(v241));
  v9 = 0LL;
  v178 = 0;
  Handle = 0LL;
  v183 = 0;
  memset(v254, 0, 0x108uLL);
  v182 = 0LL;
  v179 = 0;
  v200 = 0;
  v215 = 0;
  v218 = 0LL;
  v219 = 0LL;
  v220 = 0LL;
  v243 = 0LL;
  v244 = 0LL;
  v245 = 0LL;
  v246 = 0LL;
  v247 = 0LL;
  v248 = 0LL;
  v249 = 0LL;
  v250 = 0LL;
  v251 = 0LL;
  v252 = 0LL;
  memset(&v206[1], 0, 32);
  v207 = 0LL;
  v194 = 0LL;
  v235 = 0LL;
  v201 = 0LL;
  JobObjectInformation = 0LL;
  v239 = 0LL;
  v240 = 0LL;
  v202 = 0LL;
  ObjectNameInformation = 0LL;
  v176 = 0;
  v181 = 0;
  Object = 0LL;
  CycleTimeStamp = 0LL;
  v193 = 0;
  memset(v230, 0, sizeof(v230));
  v231 = 0LL;
  Src = 0LL;
  v222 = 0LL;
  v223 = 0LL;
  v224 = 0LL;
  v225 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v172[1] = PreviousMode;
  CurrentThread = KeGetCurrentThread();
  v189 = CurrentThread;
  v217 = CurrentThread;
  if ( PreviousMode )
  {
    if ( ProcessInformationClass != ProcessProtectionInformation )
    {
      if ( ProcessInformationClass == ProcessCommitReleaseInformation )
      {
        v13 = 7LL;
LABEL_14:
        if ( (_DWORD)v5 )
        {
          if ( (v6.QuadPart & v13) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v10 = v6.QuadPart + v5;
          v14 = 0x7FFFFFFF0000LL;
          if ( v6.QuadPart + v5 > 0x7FFFFFFF0000LL || v10 < v6.QuadPart )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        else
        {
          v14 = 0x7FFFFFFF0000LL;
        }
        if ( ReturnLength )
        {
          v15 = 0x7FFFFFFF0000LL;
          if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
          {
            v15 = (__int64)ReturnLength;
          }
          *(_DWORD *)v15 = *(_DWORD *)v15;
          CurrentThread = v189;
        }
        goto LABEL_26;
      }
      if ( ((ProcessInformationClass - 70) & 0xFFFFFFFB) != 0 )
      {
        if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessSessionInformation) )
        {
          v13 = 7LL;
        }
        else if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessDefaultHardErrorMode) )
        {
          v13 = 7LL;
        }
        else
        {
          v13 = 3LL;
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) )
          {
            v13 = 0LL;
          }
        }
        goto LABEL_14;
      }
    }
    v13 = 0LL;
    goto LABEL_14;
  }
  v14 = 0x7FFFFFFF0000LL;
LABEL_26:
  switch ( ProcessInformationClass )
  {
    case ProcessBasicInformation:
      v172[0] = 0;
      if ( (_DWORD)v5 == 64 )
      {
        v26 = v6;
        ObjectNameInformation = (POBJECT_NAME_INFORMATION)v6.QuadPart;
        v182 = (PVOID)64;
        *(_QWORD *)v6.QuadPart = 64LL;
        v6.QuadPart += 8LL;
        v178 = 64;
      }
      else
      {
        if ( (_DWORD)v5 != 48 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v26.QuadPart = 0LL;
        ObjectNameInformation = 0LL;
        v182 = (PVOID)48;
        v178 = 48;
      }
      CurrentTime = v6;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v27 = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v28 = (_KPROCESS *)Object;
      *(_DWORD *)v6.QuadPart = *((_DWORD *)Object + 501);
      *(_QWORD *)(v6.QuadPart + 8) = v28[1].Affinity.StaticBitmap[24];
      if ( (v28->SecureState.SecureHandle & 1) != 0 )
      {
        VslGetSecurePebAddress((__int64)v28, (_QWORD *)(v6.QuadPart + 8));
      }
      if ( v27 < 0 )
      {
        goto LABEL_65;
      }
      ObjectNameInformation = 0LL;
      if ( (*(_DWORD *)&v28->0 & 0x1000) != 0 )
      {
        CurrentTime.QuadPart = (LONGLONG)&v189->Process;
        if ( v28 != v189->Process )
        {
          goto LABEL_76;
        }
      }
      else
      {
        CurrentTime.QuadPart = (LONGLONG)&v217->Process;
      }
      LODWORD(v254[0]) = 2097153;
      memset((char *)v254 + 4, 0, 0x104uLL);
      KeQueryAffinityProcess((__int64)v28, (__int64)v254, &v179, 0LL, &v176);
      if ( v28 == *(_KPROCESS **)CurrentTime.QuadPart )
      {
        UserAffinityPrimaryGroup = v189->UserAffinityPrimaryGroup;
        v30 = v179;
        if ( !_bittest64(&v30, UserAffinityPrimaryGroup) )
        {
          goto LABEL_76;
        }
      }
      else
      {
        UserAffinityPrimaryGroup = v176;
      }
      if ( UserAffinityPrimaryGroup != 32 )
      {
        ObjectNameInformation = (POBJECT_NAME_INFORMATION)v254[UserAffinityPrimaryGroup + 1];
      }
LABEL_76:
      if ( v26.QuadPart )
      {
        PsQueryProcessAttributes((__int64)v28, v172, 0LL);
      }
      *(_QWORD *)(v6.QuadPart + 16) = ObjectNameInformation;
      *(_DWORD *)(v6.QuadPart + 24) = v28->BasePriority;
      *(_QWORD *)(v6.QuadPart + 32) = v28[1].Header.WaitListHead.Flink;
      *(_QWORD *)(v6.QuadPart + 40) = v28[1].Affinity.StaticBitmap[22];
      if ( v26.QuadPart )
      {
        *(_DWORD *)(v26.QuadPart + 56) = 0;
        if ( (BYTE2(v28[2].Header.WaitListHead.Flink) & 7) != 0 )
        {
          *(_DWORD *)(v26.QuadPart + 56) = 1;
          v31 = 3;
        }
        else
        {
          v31 = 2;
        }
        if ( v28[1].Affinity.StaticBitmap[30] )
        {
          v32 = WORD2(v28[2].Affinity.StaticBitmap[20]);
          if ( v32 == 332 || v32 == 452 )
          {
            *(_DWORD *)(v26.QuadPart + 56) = v31;
          }
        }
        if ( (v28[1].DirectoryTableBase & 0x4000000800000000LL) != 0 )
        {
          *(_DWORD *)(v26.QuadPart + 56) |= 4u;
        }
        v33 = Object;
        v34 = *(_DWORD *)(v26.QuadPart + 56) ^ ((unsigned __int8)*(_DWORD *)(v26.QuadPart + 56) ^ (unsigned __int8)(*((_DWORD *)Object + 280) >> 4)) & 8;
        *(_DWORD *)(v26.QuadPart + 56) = v34;
        if ( v33[222] + ((v33[158] >> 3) & 1) )
        {
          *(_DWORD *)(v26.QuadPart + 56) = v34 | 0x10;
        }
        if ( *((_QWORD *)v33 + 162) && *(_DWORD *)(*((_QWORD *)Object + 162) + 1056LL) )
        {
          *(_DWORD *)(v26.QuadPart + 56) |= 0x20u;
        }
        if ( v172[0] )
        {
          *(_DWORD *)(v26.QuadPart + 56) |= 0x40u;
        }
        v28 = (_KPROCESS *)Object;
        if ( (*((_BYTE *)Object + 992) & 1) != 0 )
        {
          *(_DWORD *)(v26.QuadPart + 56) |= 0x80u;
        }
        if ( *(_QWORD *)&v28[2].Affinity.Count )
        {
          *(_DWORD *)(v26.QuadPart + 56) |= 0x100u;
        }
        v27 = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = (unsigned int)v182;
      }
LABEL_65:
      ObfDereferenceObjectWithTag(v28, 'yQsP');
      return v27;
    case ProcessQuotaLimits:
      return PspQueryQuotaLimits((ULONG_PTR)ProcessHandle, v10, (void *)v6.QuadPart, v5, ReturnLength, PreviousMode);
    case ProcessIoCounters:
      if ( (_DWORD)v5 != 48 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result >= 0 )
      {
        PsQueryStatisticsProcess((__int64)Object, v230);
        v218 = *(_OWORD *)((char *)&v230[2] + 8);
        v219 = *(_OWORD *)((char *)&v230[3] + 8);
        v220 = *(_OWORD *)((char *)&v230[4] + 8);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_OWORD *)v6.QuadPart = v218;
        *(_OWORD *)(v6.QuadPart + 16) = v219;
        *(_OWORD *)(v6.QuadPart + 32) = v220;
        if ( ReturnLength )
        {
          *ReturnLength = 48;
        }
        return DeviceMapInformation;
      }
      return result;
    case ProcessVmCounters:
      if ( (((_DWORD)v5 - 88) & 0xFFFFFFE7) != 0 || (_DWORD)v5 == 104 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        Src = *((_OWORD *)Object + 73);
        LODWORD(v222) = *((_DWORD *)Object + 417);
        v36 = Object;
        KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v241);
        i = MmQueryWorkingSetInformation((_QWORD *)&v222 + 1, &v223, &v227, &v202, &v201, &v200);
        KiUnstackDetachProcess((__int64 *)v241, 0);
        *(_QWORD *)&v224 = v36[143];
        *((_QWORD *)&v223 + 1) = *((_QWORD *)Object + 145);
        *(_QWORD *)&v225 = *((_QWORD *)Object + 142);
        *((_QWORD *)&v224 + 1) = *((_QWORD *)Object + 144);
        *((_QWORD *)&v225 + 1) = *((_QWORD *)Object + 201) << 12;
        *(_QWORD *)&v226 = *((_QWORD *)Object + 202) << 12;
        *((_QWORD *)&v227 + 1) = *((_QWORD *)Object + 293) << 12;
        *((_QWORD *)&v226 + 1) = *((_QWORD *)&v225 + 1);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        result = i;
        if ( i >= 0 )
        {
          memmove((void *)v6.QuadPart, &Src, v5);
          if ( ReturnLength )
          {
            *ReturnLength = v5;
          }
          return 0;
        }
      }
      return result;
    case ProcessTimes:
      if ( (_DWORD)v5 != 32 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result >= 0 )
      {
        v37 = (_EX_RUNDOWN_REF *)Object;
        v38 = PsQueryRuntimeProcess((__int64)Object, &v193);
        v39 = KeMaximumIncrement;
        *(_QWORD *)(v6.QuadPart + 16) = KeMaximumIncrement * (unsigned __int64)v38;
        *(_QWORD *)(v6.QuadPart + 24) = v39 * v193;
        *(_QWORD *)v6.QuadPart = v37[141].Count;
        *(_EX_RUNDOWN_REF *)(v6.QuadPart + 8) = v37[264];
        if ( ReturnLength )
        {
          *ReturnLength = 32;
        }
        goto LABEL_386;
      }
      return result;
    case ProcessDebugPort:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        Handle = (HANDLE)((unsigned __int128)-(__int128)*((unsigned __int64 *)Object + 175) >> 64);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_QWORD *)v6.QuadPart = Handle;
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
        return 0;
      }
      return result;
    case ProcessLdtInformation:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1040,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        ProcessTelemetryCoverage = xKdEnumerateDebuggingDevices(v45, v44, v46);
        goto LABEL_158;
      }
      return result;
    case ProcessDefaultHardErrorMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v35 = *((_DWORD *)Object + 382);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6.QuadPart = v35;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      }
      return result;
    case ProcessPooledUsageAndLimits:
      return PspQueryPooledQuotaLimits((ULONG_PTR)ProcessHandle, v6.QuadPart, v5, ReturnLength, PreviousMode);
    case ProcessWorkingSetWatch:
    case ProcessWorkingSetWatchEx:
      return PspQueryWorkingSetWatch(
               (ULONG_PTR)ProcessHandle,
               ProcessInformationClass,
               v6.QuadPart,
               v5,
               ReturnLength,
               PreviousMode);
    case ProcessPriorityClass:
      if ( (_DWORD)v5 != 2 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        HIBYTE(v181) = *((_BYTE *)Object + 1463);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_WORD *)v6.QuadPart = v181;
        if ( ReturnLength )
        {
          *ReturnLength = 2;
        }
        return 0;
      }
      return result;
    case ProcessWx86Information:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               1024,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation >= 0 )
      {
        v48 = *((_BYTE *)Object + 1127) & 1;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6.QuadPart = v48;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return DeviceMapInformation;
    case ProcessHandleCount:
      LODWORD(P) = 0;
      if ( (((_DWORD)v5 - 4) & 0xFFFFFFFB) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)Object, &P);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6.QuadPart = ProcessHandleCount;
      if ( (_DWORD)v5 != 4 )
      {
        *(_DWORD *)(v6.QuadPart + 4) = (_DWORD)P;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessAffinityMask:
      if ( (((_DWORD)v5 - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v37 = (_EX_RUNDOWN_REF *)Object;
      if ( (*((_DWORD *)Object + 158) & 0x1000) != 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_INVALID_PARAMETER;
      }
      LODWORD(v254[0]) = 2097153;
      memset((char *)v254 + 4, 0, 0x104uLL);
      KeQueryAffinityProcess((__int64)Object, (__int64)v254, &v179, 0LL, &v176);
      v94 = v254[v176 + 1];
      if ( (_DWORD)v5 == 16 )
      {
        *(_WORD *)(v6.QuadPart + 8) = v176;
      }
      *(_QWORD *)v6.QuadPart = v94;
      if ( ReturnLength )
      {
        *ReturnLength = v5;
      }
      goto LABEL_386;
    case ProcessPriorityBoost:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation >= 0 )
      {
        v49 = (*((_DWORD *)Object + 158) >> 1) & 1;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6.QuadPart = v49;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return DeviceMapInformation;
    case ProcessDeviceMap:
      if ( (unsigned int)v5 < 0x24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (_DWORD)v5 == 48 )
      {
        v185 = *(_DWORD *)(v6.QuadPart + 40);
        v50 = v185;
        if ( (v185 & 0xFFFFFFFE) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        if ( (_DWORD)v5 != 36 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v50 = 0;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      DeviceMapInformation = ObQueryDeviceMapInformation((_KPROCESS *)Object, v6.QuadPart, v50);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( DeviceMapInformation >= 0 && ReturnLength )
      {
        *ReturnLength = v5;
      }
      return DeviceMapInformation;
    case ProcessSessionInformation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      SessionId = MmGetSessionId((__int64)Object);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6.QuadPart = SessionId;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessWow64Information:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v53 = (LONGLONG *)*((_QWORD *)Object + 176);
      if ( v53 )
      {
        v9 = *v53;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6.QuadPart = v9;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return 0;
    case ProcessImageFileName:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      QuadPart = &v235;
      if ( (unsigned int)v5 >= 0x10 )
      {
        QuadPart = (__int128 *)v6.QuadPart;
      }
      v18 = (void *)(v6.QuadPart + 16);
      v19 = 0LL;
      if ( (unsigned int)v5 >= 0x10 )
      {
        v19 = v18;
        LODWORD(v9) = v5 - 16;
      }
      v178 = v9;
      DeviceMapInformation = PsQueryFullProcessImageName((__int64)Object, QuadPart, v19, &v178);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( DeviceMapInformation >= 0 && !v19 )
      {
        DeviceMapInformation = STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ReturnLength
        && ((int)(DeviceMapInformation + 0x80000000) < 0 || DeviceMapInformation == STATUS_INFO_LENGTH_MISMATCH) )
      {
        *ReturnLength = v178 + 16;
      }
      return DeviceMapInformation;
    case ProcessLUIDDeviceMapsEnabled:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_DWORD *)v6.QuadPart = 1;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessBreakOnTermination:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v54 = (*((_DWORD *)Object + 281) >> 13) & 1;
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6.QuadPart = v54;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessDebugObjectHandle:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      DeviceMapInformation = DbgkOpenProcessDebugPort((__int64)Object, PreviousMode, &Handle);
      v42 = Handle;
      if ( DeviceMapInformation < 0 )
      {
        v42 = 0LL;
      }
      Handle = v42;
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6.QuadPart = Handle;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return DeviceMapInformation;
    case ProcessDebugFlags:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_DWORD *)v6.QuadPart = (*((_DWORD *)Object + 281) & 2) == 0;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_160;
    case ProcessHandleTracing:
      if ( (unsigned int)v5 < 0x10 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (unsigned int)ExIsRestrictedCaller(PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      CurrentTime.QuadPart = (unsigned int)(v5 - 16) / 0xA0uLL;
      v55 = v6.QuadPart + 16;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v56 = result;
      if ( result >= 0 )
      {
        v57 = (_EX_RUNDOWN_REF *)Object;
        v58 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        v59 = v58;
        v202 = v58;
        if ( v58 )
        {
          v60 = ExReferenceHandleDebugInfo(v58);
          v61 = v60;
          v201 = v60;
          if ( v60 )
          {
            *(_DWORD *)(v6.QuadPart + 8) = 0;
            v62 = *((_DWORD *)v60 + 1);
            v63 = *((_DWORD *)v60 + 18) % v62;
            v192 = v63;
            while ( 1 )
            {
              v203 = v9;
              if ( (unsigned int)v9 >= v62 )
              {
                break;
              }
              v64 = &v61[40 * v63];
              v253[0] = *((_OWORD *)v64 + 5);
              v253[1] = *((_OWORD *)v64 + 6);
              v253[2] = *((_OWORD *)v64 + 7);
              v253[3] = *((_OWORD *)v64 + 8);
              v253[4] = *((_OWORD *)v64 + 9);
              v253[5] = *((_OWORD *)v64 + 10);
              v253[6] = *((_OWORD *)v64 + 11);
              v253[7] = *((_OWORD *)v64 + 12);
              v253[8] = *((_OWORD *)v64 + 13);
              v253[9] = *((_OWORD *)v64 + 14);
              v65 = *(_QWORD *)&v253[1];
              if ( *(_QWORD *)v6.QuadPart == *(_QWORD *)&v253[1] || !*(_QWORD *)v6.QuadPart )
              {
                v66 = DWORD2(v253[1]);
                if ( DWORD2(v253[1]) )
                {
                  ++*(_DWORD *)(v6.QuadPart + 8);
                  if ( CurrentTime.LowPart )
                  {
                    CurrentTime.QuadPart = CurrentTime.LowPart - 1;
                    LowPart = CurrentTime.LowPart;
                    *(_QWORD *)v55 = v65;
                    *(_OWORD *)(v55 + 8) = v253[0];
                    *(_DWORD *)(v55 + 24) = v66;
                    *(_OWORD *)(v55 + 32) = v253[2];
                    *(_OWORD *)(v55 + 48) = v253[3];
                    *(_OWORD *)(v55 + 64) = v253[4];
                    *(_OWORD *)(v55 + 80) = v253[5];
                    *(_OWORD *)(v55 + 96) = v253[6];
                    *(_OWORD *)(v55 + 112) = v253[7];
                    *(_OWORD *)(v55 + 128) = v253[8];
                    *(_OWORD *)(v55 + 144) = v253[9];
                    v55 += 160LL;
                    v232 = v55;
                  }
                  else
                  {
                    v56 = STATUS_INFO_LENGTH_MISMATCH;
                    i = STATUS_INFO_LENGTH_MISMATCH;
                  }
                }
              }
              if ( (_DWORD)v63 )
              {
                v63 = (unsigned int)(v63 - 1);
                v192 = v63;
                v62 = *((_DWORD *)v61 + 1);
              }
              else
              {
                v62 = *((_DWORD *)v61 + 1);
                v63 = v62 - 1;
                v192 = v62 - 1;
              }
              LODWORD(v9) = v9 + 1;
            }
            if ( ReturnLength )
            {
              *ReturnLength = v55 - v6.LowPart;
            }
            ExDereferenceHandleDebugInfo(v59, v61);
            v67 = Object;
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
            ObfDereferenceObjectWithTag(v67, 'yQsP');
            return v56;
          }
          else
          {
            ExReleaseRundownProtection_0(v57 + 139);
            ObfDereferenceObjectWithTag(v57, 'yQsP');
            return STATUS_INVALID_PARAMETER;
          }
        }
        else
        {
          ObfDereferenceObjectWithTag(v57, 'yQsP');
          return STATUS_PROCESS_IS_TERMINATING;
        }
      }
      return result;
    case ProcessIoPriority:
    case ProcessInPrivate|ProcessInstrumentationCallback:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v78 = (*((_DWORD *)Object + 281) >> 27) & 7;
      if ( ProcessInformationClass == ProcessIoPriority )
      {
        *(_DWORD *)v6.QuadPart = v78;
      }
      else
      {
        v79 = *((_QWORD *)Object + 162);
        if ( v79 && v78 >= *(_DWORD *)(v79 + 1068) )
        {
          v78 = *(_DWORD *)(v79 + 1068);
        }
        *(_DWORD *)v6.QuadPart = v78;
        ExecuteOptions = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_159;
    case ProcessExecuteFlags:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        Process = Object;
      }
      ExecuteOptions = KeGetExecuteOptions((__int64)Process, &v183);
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        ObfDereferenceObjectWithTag(v69, 'yQsP');
      }
      if ( ExecuteOptions >= 0 )
      {
        *(_DWORD *)v6.QuadPart = v183;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return ExecuteOptions;
    case ProcessCookie:
      CurrentTime.QuadPart = 0LL;
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        p_LockNV = &KeGetCurrentThread()->ApcState.Process->Header.LockNV;
        Object = p_LockNV;
      }
      else
      {
        v204 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x20u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v204, 0LL);
        p_LockNV = v204;
        Object = v204;
        if ( result < 0 )
        {
          return result;
        }
      }
      for ( i = 0; ; LODWORD(v9) = i )
      {
        v71 = p_LockNV[330];
        if ( v71 )
        {
          break;
        }
        KeQuerySystemTimePrecise(&CurrentTime);
        CurrentPrcb = KeGetCurrentPrcb();
        v73 = KeQueryPerformanceCounter(0LL).LowPart;
        v74 = ExGenRandom(1);
        v75 = __rdtsc();
        _InterlockedCompareExchange(
          (volatile signed __int32 *)Object + 330,
          v75 ^ v74 ^ CurrentPrcb->MmPageFaultCount ^ CurrentTime.LowPart ^ CurrentTime.HighPart ^ v73 ^ CurrentPrcb->InterruptCount ^ CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls,
          0);
        p_LockNV = Object;
      }
      *(_DWORD *)v6.QuadPart = v71;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        ObfDereferenceObject(p_LockNV);
      }
      return v9;
    case ProcessImageInformation:
      if ( (_DWORD)v5 != 64 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v76 = (_EX_RUNDOWN_REF *)Object;
      if ( Object == v189->Process )
      {
        Ptr = (void *)*((_QWORD *)Object + 163);
        if ( !Ptr )
        {
          result = STATUS_PROCESS_IS_TERMINATING;
        }
        DeviceMapInformation = result;
      }
      else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
      {
        Ptr = v76[163].Ptr;
        if ( Ptr )
        {
          ObfReferenceObject(v76[163].Ptr);
        }
        else
        {
          DeviceMapInformation = STATUS_INVALID_PARAMETER;
        }
        ExReleaseRundownProtection_0(v76 + 139);
        LODWORD(v9) = 1;
      }
      else
      {
        DeviceMapInformation = STATUS_PROCESS_IS_TERMINATING;
        Ptr = 0LL;
        LODWORD(v9) = 1;
      }
      ObfDereferenceObjectWithTag(v76, 'yQsP');
      if ( DeviceMapInformation >= 0 )
      {
        DeviceMapInformation = MmGetSectionInformation((__int64)Ptr, 1, v6.QuadPart);
        if ( (_DWORD)v9 )
        {
          ObfDereferenceObject(Ptr);
        }
        if ( DeviceMapInformation >= 0 && ReturnLength )
        {
          *ReturnLength = 64;
        }
      }
      return DeviceMapInformation;
    case ProcessCycleTime:
      if ( (_DWORD)v5 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v80 = result;
      if ( result < 0 )
      {
        return result;
      }
      v81 = Object;
      *(_QWORD *)v6.QuadPart = PsQueryTotalCycleTimeProcess((PEPROCESS)Object, &CycleTimeStamp);
      *(_QWORD *)(v6.QuadPart + 8) = CycleTimeStamp;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      goto LABEL_687;
    case ProcessPagePriority:
    case ProcessWin32kSyscallFilterInformation|ProcessHandleTracing:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v82 = (*((_DWORD *)Object + 280) >> 12) & 7;
      if ( ProcessInformationClass == ProcessPagePriority )
      {
        *(_DWORD *)v6.QuadPart = v82;
      }
      else
      {
        v83 = *((_QWORD *)Object + 162);
        if ( v83 && v82 >= *(_DWORD *)(v83 + 1076) )
        {
          v82 = *(_DWORD *)(v83 + 1076);
        }
        *(_DWORD *)v6.QuadPart = v82;
        ExecuteOptions = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_159;
    case ProcessImageFileNameWin32:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v21 = (_EX_RUNDOWN_REF *)Object;
      v22 = (struct _FILE_OBJECT *)*((_QWORD *)Object + 180);
      v182 = v22;
      if ( v22 )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          ObfReferenceObject(v22);
          ExReleaseRundownProtection_0(v21 + 139);
        }
        else
        {
          DeviceMapInformation = STATUS_PROCESS_IS_TERMINATING;
        }
      }
      else
      {
        DeviceMapInformation = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, (unsigned __int64 *)&v182);
        v22 = (struct _FILE_OBJECT *)v182;
      }
      ObfDereferenceObjectWithTag(v21, 'yQsP');
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v23 = IoQueryFileDosDeviceName(v22, &ObjectNameInformation);
      ObfDereferenceObject(v22);
      if ( v23 >= 0 )
      {
        v24 = ObjectNameInformation;
        v25 = ObjectNameInformation->Name.MaximumLength + 16;
        if ( v25 <= (unsigned int)v5 )
        {
          *(_WORD *)v6.QuadPart = ObjectNameInformation->Name.Length;
          *(_WORD *)(v6.QuadPart + 2) = v24->Name.MaximumLength;
          if ( v24->Name.MaximumLength )
          {
            v9 = v6.QuadPart + 16;
            memmove((void *)(v6.QuadPart + 16), v24->Name.Buffer, v24->Name.MaximumLength);
          }
          *(_QWORD *)(v6.QuadPart + 8) = v9;
        }
        else
        {
          v23 = STATUS_INFO_LENGTH_MISMATCH;
          i = STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( ReturnLength )
        {
          *ReturnLength = v25;
        }
        ExFreePoolWithTag(v24, 0);
      }
      return v23;
    case ProcessImageFileMapping:
      P = 0LL;
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v86 = *(_QWORD *)v6.QuadPart;
      v233 = *(_QWORD *)v6.QuadPart;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ExecuteOptions = ObpReferenceObjectByHandleWithTag(
                         v86,
                         1048608,
                         (__int64)IoFileObjectType,
                         PreviousMode,
                         'yQsP',
                         &v182,
                         0LL,
                         0LL);
      v41 = Object;
      if ( ExecuteOptions < 0 )
      {
        goto LABEL_160;
      }
      ProcessHandleInformation = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, (unsigned __int64 *)&P);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      v88 = v182;
      if ( ProcessHandleInformation < 0 )
      {
        goto LABEL_396;
      }
      v89 = *((_QWORD *)v182 + 5);
      v90 = P;
      v91 = *((_QWORD *)P + 5);
      v92 = 0;
      if ( v89 != v91 )
      {
        v92 = STATUS_UNSUCCESSFUL;
      }
      ObfDereferenceObject(v182);
      ObfDereferenceObject(v90);
      result = v92;
      if ( v89 == v91 && ReturnLength )
      {
        *ReturnLength = 0;
      }
      return result;
    case ProcessAffinityUpdateMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v185 = *((_DWORD *)Object + 280);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      v93 = (v185 >> 19) & 1 | 2;
      if ( (v185 & 0x40000) == 0 )
      {
        v93 = (v185 >> 19) & 1;
      }
      *(_DWORD *)v6.QuadPart = v93;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessMemoryAllocationMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v185 = *((_DWORD *)Object + 281);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      LOBYTE(v9) = (v185 & 0x200000) != 0;
      *(_DWORD *)v6.QuadPart = v9;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessGroupInformation:
      if ( !ReturnLength || (v5 & 1) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        GroupMaskProcess = KeQueryGroupMaskProcess((__int64)Object, v95, (__int64)Object);
        v179 = GroupMaskProcess;
        do
        {
          _BitScanForward(&v98, GroupMaskProcess);
          v99 = v9 + 2;
          v178 = v9 + 2;
          if ( (int)v9 + 2 <= (unsigned int)v5 )
          {
            *(_WORD *)v6.QuadPart = v98;
            v6.QuadPart += 2LL;
            v234 = v6;
          }
          _bittestandreset((signed __int32 *)&v179, v98);
          LODWORD(v9) = v9 + 2;
          GroupMaskProcess = v179;
        }
        while ( v179 );
        *ReturnLength = v99;
        v100 = (unsigned int)v5 < v99 ? 0xC0000023 : 0;
        i = v100;
        ObfDereferenceObjectWithTag(v97, 'yQsP');
        return v100;
      }
      return result;
    case ProcessOwnerInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v101 = *((_QWORD *)Object + 169);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6.QuadPart = v101;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return 0;
    case ProcessWindowInformation:
      memset(v242, 0, sizeof(v242));
      v190 = 0;
      v186 = 0LL;
      v236 = 0LL;
      if ( PreviousMode != 1 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 1,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result >= 0 )
      {
        v102 = Object;
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
        {
          KiStackAttachProcess((_KPROCESS *)v102, 0, (__int64)v242);
          v103 = 0LL;
          v104 = (__int64 *)*((_QWORD *)v102 + 176);
          if ( v104 )
          {
            v103 = *v104;
          }
          if ( v103 )
          {
            *(_QWORD *)&v197.Name.Length = *(unsigned int *)(v103 + 16);
            v190 = *(_DWORD *)(*(_QWORD *)&v197.Name.Length + 104LL);
            v105 = *(void **)(*(_QWORD *)&v197.Name.Length + 112LL);
            P = v105;
            *(_DWORD *)&v186.Name.Length = (_DWORD)v105;
            v186.Name.Buffer = (wchar_t *)HIDWORD(v105);
          }
          else
          {
            P = *(PVOID *)(*((_QWORD *)v102 + 170) + 32LL);
            v106 = (__int64)P + 164;
            if ( (unsigned __int64)P + 164 >= 0x7FFFFFFF0000LL )
            {
              v106 = 0x7FFFFFFF0000LL;
            }
            v190 = *(_DWORD *)v106;
            v197 = 0LL;
            v107 = (__int64)P + 176;
            if ( (unsigned __int64)P + 176 >= 0x7FFFFFFF0000LL )
            {
              v107 = 0x7FFFFFFF0000LL;
            }
            *(_DWORD *)&v197.Name.Length = *(_DWORD *)v107;
            v197.Name.Buffer = *(wchar_t **)(v107 + 8);
            v186 = v197;
            LOWORD(v105) = v197.Name.Length;
          }
          DeviceMapInformation = i;
          KiUnstackDetachProcess((__int64 *)v242, 0);
          if ( DeviceMapInformation < 0 )
          {
            goto LABEL_384;
          }
          v108 = (unsigned __int16)v105 + 6;
          if ( ReturnLength )
          {
            *ReturnLength = v108;
          }
          if ( (unsigned int)v5 >= v108 )
          {
            *(_DWORD *)v6.QuadPart = v190;
            *(_WORD *)(v6.QuadPart + 4) = (_WORD)v105;
          }
          else
          {
            DeviceMapInformation = STATUS_INFO_LENGTH_MISMATCH;
            i = STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( DeviceMapInformation >= 0 && (_WORD)v105 )
          {
            v37 = (_EX_RUNDOWN_REF *)Object;
            DeviceMapInformation = MiCopyVirtualMemory(
                                     (__int64)Object,
                                     (char *)v186.Name.Buffer,
                                     (ULONG_PTR)KeGetCurrentThread()->ApcState.Process,
                                     (void *)(v6.QuadPart + 6),
                                     v186.Name.Length,
                                     1,
                                     (size_t *)&v236,
                                     0);
          }
          else
          {
LABEL_384:
            v37 = (_EX_RUNDOWN_REF *)Object;
          }
          ExReleaseRundownProtection_0(v37 + 139);
LABEL_386:
          ObfDereferenceObjectWithTag(v37, 'yQsP');
          return DeviceMapInformation;
        }
        else
        {
LABEL_365:
          ObfDereferenceObjectWithTag(v102, 'yQsP');
          return STATUS_PROCESS_IS_TERMINATING;
        }
      }
      return result;
    case ProcessHandleInformation:
      if ( (unsigned int)v5 < 0x10 )
      {
        if ( ReturnLength )
        {
          *ReturnLength = 16;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      P = 0LL;
      result = ObReferenceObjectByHandle(ProcessHandle, 0x400u, (POBJECT_TYPE)PsProcessType, PreviousMode, &P, 0LL);
      if ( result >= 0 )
      {
        v109 = (__int64)v189;
        --v189->KernelApcDisable;
        v110 = (_EX_RUNDOWN_REF *)P;
        v111 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)P);
        if ( v111 )
        {
          ProcessHandleInformation = ExQueryProcessHandleInformation(
                                       v111,
                                       (LARGE_INTEGER)v6.QuadPart,
                                       v5,
                                       (int *)ReturnLength);
          ExReleaseRundownProtection_0(v110 + 139);
        }
        else
        {
          ProcessHandleInformation = STATUS_PROCESS_IS_TERMINATING;
        }
        KeLeaveCriticalRegionThread(v109);
        v88 = v110;
LABEL_396:
        ObfDereferenceObject(v88);
        return ProcessHandleInformation;
      }
      return result;
    case ProcessMitigationPolicy:
      v191 = 0;
      v173 = 0;
      v174 = 0;
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v112 = *(_DWORD *)v6.QuadPart;
      v199 = *(_DWORD *)v6.QuadPart;
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        Object = KeGetCurrentThread()->ApcState.Process;
        v112 = v199;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   4096,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
      }
      break;
    case ProcessHandleCheckingMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v133 = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v102 = Object;
      v134 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v134 )
      {
        goto LABEL_365;
      }
      LOBYTE(v9) = (*(_BYTE *)(v134 + 44) & 2) != 0;
      *(_DWORD *)v6.QuadPart = v9;
      goto LABEL_555;
    case ProcessKeepAliveCount:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_DWORD *)v6.QuadPart = *((_DWORD *)Object + 619) & 0x7FFFFFFF;
      *(_DWORD *)(v6.QuadPart + 4) = v41[627] & 0x7FFFFFFF;
      goto LABEL_160;
    case ProcessHandleTable:
      *(_QWORD *)&v197.Name.Length = 0LL;
      P = 0LL;
      if ( (unsigned int)v5 < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ExLockUserBuffer(
                 v6.QuadPart,
                 v5,
                 KeGetCurrentThread()->PreviousMode,
                 IoWriteAccess,
                 &v197,
                 (struct _MDL **)&P);
      if ( result >= 0 )
      {
        v135 = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1088,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
        if ( v135 >= 0 )
        {
          v186 = 0LL;
          v136 = (_EX_RUNDOWN_REF *)Object;
          v137 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
          if ( v137 )
          {
            *(_QWORD *)&v186.Name.Length = *(_QWORD *)&v197.Name.Length;
            v186.Name.Buffer = (wchar_t *)((unsigned int)v5 >> 2);
            ExEnumHandleTable(
              v137,
              (__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, __int64))PspHandleTableWalker,
              (__int64)&v186,
              0LL);
            ExReleaseRundownProtection_0(v136 + 139);
          }
          else
          {
            LODWORD(v9) = -1073741558;
          }
          ObfDereferenceObjectWithTag(v136, 'yQsP');
          if ( ReturnLength )
          {
            *ReturnLength = 4 * HIDWORD(v186.Name.Buffer);
          }
          ExUnlockUserBuffer((struct _MDL *)P);
          return v9;
        }
        else
        {
          ExUnlockUserBuffer((struct _MDL *)P);
          return v135;
        }
      }
      return result;
    case ProcessCheckStackExtentsMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_DWORD *)v6.QuadPart = (*((_DWORD *)Object + 158) >> 5) & 1;
      goto LABEL_160;
    case ProcessCommandLineInformation:
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v138 = PreviousMode;
      v139 = Object;
      ProcessCommandLine = PsQueryProcessCommandLine((__int64)Object, v6.QuadPart, v5, v138, ReturnLength);
      goto LABEL_572;
    case ProcessProtectionInformation:
      v23 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              4096,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v23 < 0 )
      {
        return v23;
      }
      if ( (_DWORD)v5 )
      {
        v141 = Object;
        *(_BYTE *)v6.QuadPart = *((_BYTE *)Object + 2170);
        if ( ReturnLength )
        {
          *ReturnLength = 1;
        }
        v23 = 0;
      }
      else
      {
        v23 = STATUS_INFO_LENGTH_MISMATCH;
        v141 = Object;
      }
      if ( !v141 )
      {
        return v23;
      }
      ObfDereferenceObjectWithTag(v141, 'yQsP');
      return v23;
    case ProcessTelemetryIdInformation:
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v142 = PreviousMode;
      v139 = Object;
      ProcessCommandLine = EtwQueryProcessTelemetryInfo(
                             (__int64)Object,
                             (char *)v6.QuadPart,
                             (unsigned int)v5,
                             v142,
                             ReturnLength);
LABEL_572:
      DeviceMapInformation = ProcessCommandLine;
      if ( v139 )
      {
        goto LABEL_573;
      }
      return DeviceMapInformation;
    case ProcessCommitReleaseInformation:
      LODWORD(P) = 0;
      if ( (_DWORD)v5 == 32 )
      {
        v186 = *(_OBJECT_NAME_INFORMATION *)v6.QuadPart;
        v187 = *(_OWORD *)(v6.QuadPart + 16);
        if ( *(_DWORD *)&v186.Name.Length == 3 )
        {
          if ( *(_DWORD *)(&v186.Name.MaximumLength + 1) >= 8u || v186.Name.Buffer )
          {
            v23 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v23 = ObpReferenceObjectByHandleWithTag(
                    (ULONG_PTR)ProcessHandle,
                    4096,
                    (__int64)PsProcessType,
                    PreviousMode,
                    'yQsP',
                    &Object,
                    0LL,
                    0LL);
            if ( v23 >= 0 )
            {
              MmQueryCommitReleaseState((_KPROCESS *)Object, &P, &v186.Name.Buffer, &v187, (_QWORD *)&v187 + 1);
              *(_DWORD *)(&v186.Name.MaximumLength + 1) ^= ((unsigned __int8)P ^ *((_BYTE *)&v186.Name.MaximumLength + 2)) & 1;
              v186.Name.Buffer = (wchar_t *)((__int64)v186.Name.Buffer << 12);
              *(_QWORD *)&v187 = (_QWORD)v187 << 12;
              *((_QWORD *)&v187 + 1) <<= 12;
              *(_OBJECT_NAME_INFORMATION *)v6.QuadPart = v186;
              *(_OWORD *)(v6.QuadPart + 16) = v187;
              v23 = 0;
            }
          }
        }
        else
        {
          v23 = STATUS_REVISION_MISMATCH;
        }
      }
      else
      {
        v23 = STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !Object )
      {
        return v23;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return v23;
    case ProcessReserved1Information:
    case ProcessReserved2Information:
      if ( (v5 & 7) != 0 || (unsigned int)v5 > 0x100 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v23 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              4096,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v23 >= 0 )
      {
        LOBYTE(v9) = ProcessInformationClass == ProcessReserved2Information;
        v145 = 8 * KeQueryCpuSetsProcess((__int64)Object, v253, v144, v9);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        if ( ReturnLength )
        {
          *ReturnLength = v145;
        }
        if ( v145 >= (unsigned int)v5 )
        {
          v145 = v5;
        }
        memmove((void *)v6.QuadPart, v253, v145);
      }
      return v23;
    case ProcessSubsystemProcess|ProcessQuotaLimits:
      if ( (_DWORD)v5 != 40 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v206[4] = 0LL;
      v207 = 0LL;
      if ( *((_QWORD *)Object + 162) )
      {
        KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v241);
        ZwQueryInformationJobObject(0LL, 0x1Cu, &JobObjectInformation, 0x28u, 0LL);
        ZwQueryInformationJobObject(0LL, 9u, &v243, 0x98u, 0LL);
        KiUnstackDetachProcess((__int64 *)v241, 0);
        *(_OWORD *)&v206[2] = JobObjectInformation;
        v206[1] = (HANDLE)v239;
        v84 = v207;
        if ( (v244 & 0x200000) != 0 )
        {
          v84 = v252;
        }
        v207 = v84;
        v85 = v206[4];
        if ( (v244 & 0x200) != 0 )
        {
          v85 = (HANDLE)*((_QWORD *)&v250 + 1);
        }
        v206[4] = v85;
        *(__m256i *)v6.QuadPart = *(__m256i *)&v206[1];
        *(_QWORD *)(v6.QuadPart + 32) = v207;
        if ( ReturnLength )
        {
          *ReturnLength = 40;
        }
      }
      else
      {
        LODWORD(v9) = -1073741394;
      }
      goto LABEL_316;
    case ProcessInPrivate:
      if ( (_DWORD)v5 != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_BYTE *)v6.QuadPart = *((int *)Object + 280) < 0;
      goto LABEL_160;
    case ProcessRaiseUMExceptionOnInvalidHandleClose:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v133 = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v102 = Object;
      v143 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v143 )
      {
        goto LABEL_365;
      }
      LOBYTE(v9) = (*(_BYTE *)(v143 + 44) & 0x10) != 0;
      *(_DWORD *)v6.QuadPart = v9;
LABEL_555:
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v102 + 139);
      ObfDereferenceObjectWithTag(v102, 'yQsP');
      return v133;
    case ProcessTelemetryIdInformation|ProcessExceptionPort:
      return PsIumGetOnDemandDebugChallenge((ULONG_PTR)ProcessHandle, (void *)v6.QuadPart, v5, ReturnLength);
    case ProcessCommitReleaseInformation|ProcessExceptionPort:
      if ( (_DWORD)v5 != 3 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        p_Lock = &KeGetCurrentThread()->ApcState.Process->Header.Lock;
        Object = p_Lock;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        p_Lock = Object;
      }
      NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)p_Lock);
      *(_WORD *)v6.QuadPart = 0;
      *(_BYTE *)(v6.QuadPart + 2) = 0;
      v148 = NoChildProcessRestrictedPolicy - 1;
      if ( !v148 )
      {
        goto LABEL_624;
      }
      v149 = v148 - 1;
      if ( v149 )
      {
        if ( v149 == 1 )
        {
          *(_BYTE *)(v6.QuadPart + 2) = 1;
        }
      }
      else
      {
        *(_BYTE *)(v6.QuadPart + 1) = 1;
LABEL_624:
        *(_BYTE *)v6.QuadPart = 1;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 3;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        return v9;
      }
LABEL_628:
      ObfDereferenceObjectWithTag(p_Lock, 'yQsP');
      return 0;
    case ProcessReserved1Information|ProcessExceptionPort:
      if ( (_DWORD)v5 != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_BYTE *)v6.QuadPart = (*((_DWORD *)Object + 543) & 0x200) != 0;
      goto LABEL_160;
    case ProcessSubsystemInformation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      if ( *((_QWORD *)Object + 280) )
      {
        LODWORD(v9) = qword_140C381F0;
      }
      *(_DWORD *)v6.QuadPart = v9;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_160;
    case ProcessSubsystemProcess|ProcessExceptionPort:
      memset(v253, 0, sizeof(v253));
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v80 = result;
      if ( result < 0 )
      {
        return result;
      }
      v81 = Object;
      PsQueryProcessEnergyValues(Object, v253);
      v150 = 432LL;
      if ( (unsigned int)v5 <= 0x1B0 )
      {
        v150 = (unsigned int)v5;
      }
      memmove((void *)v6.QuadPart, v253, v150);
      if ( ReturnLength )
      {
        *ReturnLength = 432;
      }
      goto LABEL_687;
    case ProcessSubsystemProcess|ProcessAccessToken:
      v236 = 0LL;
      v237 = 0;
      if ( (_DWORD)v5 != 12 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
      if ( !ExtensionTable )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v152 = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               4096,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
      if ( v152 >= 0 )
      {
        v153 = *(__int64 (__fastcall **)(PVOID, __int64 *))(ExtensionTable + 16);
        v154 = Object;
        v152 = v153(Object, &v236);
        if ( v152 >= 0 )
        {
          *(_QWORD *)v6.QuadPart = v236;
          *(_DWORD *)(v6.QuadPart + 8) = v237;
          if ( ReturnLength )
          {
            *ReturnLength = 12;
          }
          v152 = 0;
          i = 0;
        }
        ObfDereferenceObjectWithTag(v154, 'yQsP');
      }
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
      return v152;
    case ProcessWin32kSyscallFilterInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        v155 = &KeGetCurrentThread()->ApcState.Process->Header.LockNV;
        Object = v155;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &Object,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v155 = Object;
      }
      *(_DWORD *)v6.QuadPart = 0;
      v156 = 0;
      if ( (v155[628] & 0x4000) != 0 )
      {
        v156 = 1;
        *(_DWORD *)v6.QuadPart = 1;
      }
      if ( (v155[628] & 0x8000) != 0 )
      {
        *(_DWORD *)v6.QuadPart = v156 | 2;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v155[602];
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        return v9;
      }
      ObfDereferenceObjectWithTag(v155, 'yQsP');
      return 0;
    case ProcessCommitReleaseInformation|ProcessUserModeIOPL:
      if ( PreviousMode )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( (_DWORD)v5 != 48 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 0,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v139 = Object;
        DeviceMapInformation = PspAllocateAndQueryProcessNotificationChannel(
                                 (__int64)v189,
                                 (unsigned __int64 *)Object,
                                 v6.QuadPart);
        if ( DeviceMapInformation >= 0 && ReturnLength )
        {
          *ReturnLength = 48;
          ObfDereferenceObjectWithTag(v139, 'yQsP');
          return DeviceMapInformation;
        }
        else
        {
LABEL_573:
          ObfDereferenceObjectWithTag(v139, 'yQsP');
          return DeviceMapInformation;
        }
      }
      return result;
    case ProcessEnergyTrackingState:
      memset(v253, 0, 144);
      if ( (unsigned int)v5 < 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      p_Lock = Object;
      PoQueryProcessEnergyTrackingState((__int64)Object, (__int64)v253);
      if ( (unsigned int)v5 >= 0x90 )
      {
        LODWORD(v5) = 144;
      }
      memmove((void *)v6.QuadPart, v253, (unsigned int)v5);
      if ( ReturnLength )
      {
        *ReturnLength = v5;
      }
      i = 0;
      goto LABEL_628;
    case ProcessSubsystemProcess|ProcessUserModeIOPL:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1048,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v81 = Object;
      v157 = *((_QWORD *)Object + 124);
      if ( v157 )
      {
        *(_QWORD *)&v253[0] = 0LL;
        memset(&v253[1], 0, 88);
        *((_QWORD *)&v253[0] + 1) = v157;
        v80 = VslpEnterIumSecureMode(2u, 61, 0, (ULONGLONG)v253);
LABEL_687:
        ObfDereferenceObjectWithTag(v81, 'yQsP');
        return v80;
      }
      else
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_ACCESS_DENIED;
      }
    case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ProcessTelemetryCoverage = EtwQueryProcessTelemetryCoverage(
                                   (_KPROCESS *)Object,
                                   (char *)v6.QuadPart,
                                   v5,
                                   ReturnLength);
LABEL_158:
      ExecuteOptions = ProcessTelemetryCoverage;
LABEL_159:
      v41 = Object;
      goto LABEL_160;
    case ProcessEnergyTrackingState|ProcessBasePriority:
    case ProcessTelemetryIdInformation|ProcessHandleTracing:
      if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !(_DWORD)v5
        || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) && (unsigned int)v5 < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v158 = result;
      if ( result >= 0 )
      {
        v159 = Object;
        *(_BYTE *)v6.QuadPart = HIBYTE(*((_DWORD *)Object + 280)) & 3;
        if ( ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) )
        {
          *(_DWORD *)v6.QuadPart |= (v159[543] & 0x100000 | v159[543] & 0x80000 | ((v159[543] & 0x10000000 | (v159[543] >> 2) & 0x8000000u) >> 6)) >> 17;
        }
        ObfDereferenceObjectWithTag(v159, 'yQsP');
        return v158;
      }
      return result;
    case ProcessTelemetryIdInformation|ProcessSessionInformation:
      v228 = 0LL;
      v229 = 0LL;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v209 = 0LL;
      v210 = 0LL;
      v211 = 0LL;
      v213 = 0LL;
      v161 = (__int64)v189;
      --v189->KernelApcDisable;
      v162 = Object;
      ExAcquirePushLockSharedEx((PULONG_PTR)Object + 135, 0);
      v163 = v162[292] >> 61;
      if ( (v163 == 3 || v163 == 4)
        && (v211 = v162[292] & 0x1FFFFFFFFFFFFFFFLL, v209 = v162[291], v210 = v209 - v162[288], v163 == 3) )
      {
        v164 = v213 | 0x200;
      }
      else
      {
        v164 = v213;
      }
      LODWORD(v213) = (v164 & 0xFFFFFF00 | *((_BYTE *)v162 + 2171) & 7 | (2 * (*((_BYTE *)v162 + 2171) & 0x38))) ^ ((v164 & 0xFF00 | *((_BYTE *)v162 + 2171) & 7 | (unsigned __int16)(2 * (*((_BYTE *)v162 + 2171) & 0x38))) ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v162 + 543) << 6)) & 0x100;
      if ( _InterlockedCompareExchange64(v162 + 135, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v162 + 135);
      }
      KeAbPostRelease((ULONG_PTR)(v162 + 135));
      KeLeaveCriticalRegionThread(v161);
      p_Lock = Object;
      PsGetProcessDeepFreezeStats((unsigned __int64 *)Object, &v228);
      v208 = v228;
      v212 = v229;
      if ( !v210 )
      {
        v210 = v228 - p_Lock[288];
      }
      if ( !v211 )
      {
        v211 = *((_QWORD *)&v228 + 1) - p_Lock[289] - v229;
      }
      if ( (unsigned int)v5 >= 0x38 )
      {
        LODWORD(v5) = 56;
      }
      memmove((void *)v6.QuadPart, &v208, (unsigned int)v5);
      if ( ReturnLength )
      {
        *ReturnLength = v5;
      }
      i = 0;
      goto LABEL_628;
    case ProcessCommitReleaseInformation|ProcessSessionInformation:
      v206[0] = 0LL;
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        if ( v6.QuadPart < 0x7FFFFFFF0000uLL )
        {
          v14 = v6.QuadPart;
        }
        *(_QWORD *)v14 = *(_QWORD *)v14;
      }
      v160 = KeGetCurrentThread()->ApcState.Process;
      if ( ProcessHandle != (HANDLE)-1LL || v160 != CurrentThread->Process )
      {
        return STATUS_ACCESS_DENIED;
      }
      result = ObOpenObjectByPointer(
                 (PVOID)v160[1].Affinity.StaticBitmap[17],
                 0,
                 0LL,
                 5u,
                 MmSectionObjectType,
                 PreviousMode,
                 v206);
      if ( result >= 0 )
      {
        *(_QWORD *)v6.QuadPart = v206[0];
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
      }
      return result;
    case ProcessSubsystemProcess|ProcessSessionInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      ExecuteOptions = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Object;
      *(_QWORD *)v6.QuadPart = *((_QWORD *)Object + 287);
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
LABEL_160:
      ObfDereferenceObjectWithTag(v41, 'yQsP');
      return ExecuteOptions;
    case ProcessEnergyTrackingState|ProcessDefaultHardErrorMode:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( (*((_DWORD *)Object + 280) & 0x8000) != 0 )
      {
        _InterlockedOr(v169, 0);
        *(_QWORD *)v6.QuadPart = *((_QWORD *)Object + 316);
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
        i = 0;
LABEL_316:
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return v9;
      }
      else
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_NO_TOKEN;
      }
    case ProcessCommitReleaseInformation|ProcessHandleTracing:
      if ( (_DWORD)v5 == 8 )
      {
        if ( ProcessHandle == (HANDLE)-1LL )
        {
          v165 = KeGetCurrentThread()->ApcState.Process;
          if ( v165[1].Affinity.StaticBitmap[24] )
          {
            v166 = 0LL;
            v167 = (__int64 *)v165[1].Affinity.StaticBitmap[30];
            if ( v167 )
            {
              v166 = *v167;
            }
            if ( v166 )
            {
              if ( (*(_DWORD *)(v166 + 1140) & 1) != 0 )
              {
                LODWORD(v194) = 1;
              }
            }
            else
            {
              v168 = v194;
              if ( (*(_BYTE *)(v165[1].Affinity.StaticBitmap[24] + 1984) & 1) != 0 )
              {
                v168 = 1;
              }
              LODWORD(v194) = v168;
            }
          }
          *(_QWORD *)v6.QuadPart = v194;
          if ( ReturnLength )
          {
            *ReturnLength = 8;
          }
          return v9;
        }
        else
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
    case ProcessReserved1Information|ProcessInstrumentationCallback:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_DWORD *)v6.QuadPart = 16;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessSubsystemProcess|ProcessThreadStackAllocation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        EffectiveServerSilo = PsGetEffectiveServerSilo(*((PESILO *)Object + 162));
        if ( EffectiveServerSilo )
        {
          LODWORD(v9) = EffectiveServerSilo->JobId;
        }
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6.QuadPart = v9;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    default:
      return STATUS_INVALID_INFO_CLASS;
  }
  switch ( v112 )
  {
    case 1:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 628) & 0x40) == 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      if ( (*((_DWORD *)Object + 628) & 0x10) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 628) & 0x20) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      if ( (*((_DWORD *)Object + 628) & 8) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 8u;
      }
      goto LABEL_548;
    case 2:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v118 = *((_DWORD *)Object + 628);
      if ( (v118 & 0x100) != 0 )
      {
        v119 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      else
      {
        if ( (v118 & 0x800) == 0 )
        {
          goto LABEL_436;
        }
        v119 = *(_DWORD *)(v6.QuadPart + 4) | 8;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v119;
LABEL_436:
      if ( (*((_DWORD *)Object + 628) & 0x200) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 628) & 0x400) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      goto LABEL_548;
    case 3:
      i = 0;
      v113 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( v113 )
      {
        ExQueryHandleExceptionsPermanency(v113, &v173, &v174);
        *(_DWORD *)(v6.QuadPart + 4) = 0;
        if ( v173 )
        {
          *(_DWORD *)(v6.QuadPart + 4) |= 1u;
        }
        if ( v174 )
        {
          *(_DWORD *)(v6.QuadPart + 4) |= 2u;
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
      }
      else
      {
        i = STATUS_PROCESS_IS_TERMINATING;
      }
      goto LABEL_548;
    case 4:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v114 = *((_DWORD *)Object + 628);
      if ( (v114 & 0x1000) != 0 )
      {
        v115 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      else
      {
        if ( (v114 & 0x2000) == 0 )
        {
          goto LABEL_424;
        }
        v115 = *(_DWORD *)(v6.QuadPart + 4) | 2;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v115;
LABEL_424:
      if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() )
      {
        goto LABEL_548;
      }
      v116 = *((_DWORD *)Object + 732);
      if ( (v116 & 2) != 0 )
      {
        v117 = *(_DWORD *)(v6.QuadPart + 4) | 4;
      }
      else
      {
        if ( (v116 & 4) == 0 )
        {
          goto LABEL_548;
        }
        v117 = *(_DWORD *)(v6.QuadPart + 4) | 8;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v117;
      goto LABEL_548;
    case 6:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 628) & 0x80u) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      goto LABEL_548;
    case 7:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 628) & 1) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      if ( (*((_DWORD *)Object + 628) & 2) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 628) & 4) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 8u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x4000000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x10u;
      }
      goto LABEL_548;
    case 8:
      i = 0;
      PsQueryProcessSignatureMitigationPolicy((__int64)Object, &v191);
      *(_DWORD *)(v6.QuadPart + 4) = v191;
      goto LABEL_548;
    case 9:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v120 = *((_DWORD *)Object + 628);
      if ( (v120 & 0x10000) != 0 )
      {
        v121 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      else
      {
        if ( (v120 & 0x20000) == 0 )
        {
          goto LABEL_548;
        }
        v121 = *(_DWORD *)(v6.QuadPart + 4) | 2;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v121;
      goto LABEL_548;
    case 10:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v122 = *((_DWORD *)Object + 628);
      if ( (v122 & 0x80000) != 0 )
      {
        v123 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      else
      {
        if ( (v122 & 0x100000) == 0 )
        {
          goto LABEL_467;
        }
        v123 = *(_DWORD *)(v6.QuadPart + 4) | 8;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v123;
LABEL_467:
      v124 = *((_DWORD *)Object + 628);
      if ( (v124 & 0x200000) != 0 )
      {
        v125 = *(_DWORD *)(v6.QuadPart + 4) | 2;
      }
      else
      {
        if ( (v124 & 0x400000) == 0 )
        {
          goto LABEL_472;
        }
        v125 = *(_DWORD *)(v6.QuadPart + 4) | 0x10;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v125;
LABEL_472:
      if ( (*((_DWORD *)Object + 628) & 0x40000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      goto LABEL_548;
    case 11:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      *(_DWORD *)(v6.QuadPart + 4) = PsGetWin32KFilterSet() & 0xF | *(_DWORD *)(v6.QuadPart + 4) & 0xFFFFFFF0;
      goto LABEL_548;
    case 12:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 629) & 1) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      if ( (*((_DWORD *)Object + 629) & 4) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x400) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x10u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x10) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x40u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x40) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x100u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x100) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x400u;
      }
      if ( (*((_DWORD *)Object + 629) & 2) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 629) & 8) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 8u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x800) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x20u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x20) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x80u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x80u) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x200u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x200) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x800u;
      }
      goto LABEL_548;
    case 13:
      i = 0;
      v126 = PspGetNoChildProcessRestrictedPolicy((__int64)Object);
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v127 = v126 - 1;
      if ( !v127 )
      {
        goto LABEL_506;
      }
      v128 = v127 - 1;
      if ( v128 )
      {
        if ( v128 != 1 )
        {
          goto LABEL_548;
        }
        v129 = *(_DWORD *)(v6.QuadPart + 4) | 2;
      }
      else
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
LABEL_506:
        v129 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v129;
      goto LABEL_548;
    case 14:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 628) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      if ( *((int *)Object + 628) < 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x1000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x2000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 8u;
      }
      if ( (*((_DWORD *)Object + 732) & 1) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x10u;
      }
      goto LABEL_548;
    case 15:
      i = 0;
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      if ( (*((_DWORD *)Object + 629) & 0x4000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 1u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x8000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 2u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x20000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 4u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x40000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 8u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x100000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x10u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x200000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x20u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x400000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x40u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x800000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x80u;
      }
      if ( (*((_DWORD *)Object + 629) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x100u;
      }
      if ( *((int *)Object + 629) < 0 )
      {
        *(_DWORD *)(v6.QuadPart + 4) |= 0x200u;
      }
      goto LABEL_548;
    case 16:
      i = 0;
      RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)Object);
      *(_DWORD *)(v6.QuadPart + 4) = 0;
      v131 = RedirectionTrustPolicy - 1;
      if ( v131 )
      {
        if ( v131 != 1 )
        {
          goto LABEL_548;
        }
        v132 = *(_DWORD *)(v6.QuadPart + 4) | 2;
      }
      else
      {
        v132 = *(_DWORD *)(v6.QuadPart + 4) | 1;
      }
      *(_DWORD *)(v6.QuadPart + 4) = v132;
LABEL_548:
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
      }
      return i;
    default:
      i = STATUS_NOT_SUPPORTED;
      goto LABEL_548;
  }
}
