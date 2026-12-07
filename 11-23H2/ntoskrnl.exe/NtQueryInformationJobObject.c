/*
 * XREFs of NtQueryInformationJobObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeIsSingleGroupAffinityEx
 *     memmove
 *     memset
 *     MmQueryApiSetSchema
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObGetSiloRootDirectoryPath
 *     ObpReferenceObjectByHandleWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetJobServerSilo
 *     PsGetParentSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PspAllocateAndQueryNotificationChannel
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobSilo
 *     PspIsSiloInServerSilo
 *     PspLimitViolationRateControlToleranceLimitField
 *     PspLockJobExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspNotificationLimitRateControlToleranceField
 *     PspNotificationLimitRateControlToleranceIntervalField
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspQueryJobIoAttribution
 *     PspQueryRateControlHistory
 *     PspRateControlLimitFlag
 *     PspUnlockJob
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 */

NTSTATUS NtQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  __int64 v5; // rbx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  ULONG v10; // r14d
  int v11; // r12d
  bool v12; // zf
  struct _KTHREAD *CurrentThread; // r9
  char PreviousMode; // al
  int v15; // eax
  NTSTATUS result; // eax
  __int64 v17; // rcx
  _EJOB *v18; // rcx
  PEJOB v19; // rdi
  bool *p_ContainerTelemetryId; // r15
  NTSTATUS JobIoAttribution; // ebx
  PULONG v22; // r12
  PVOID v23; // r13
  ULONG v24; // r13d
  int v25; // r14d
  unsigned __int16 Count; // r9
  $B38C3B1372D6E954799962D5DD404846 *v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // r8
  unsigned int JobFlags; // ecx
  struct _JOB_CPU_RATE_CONTROL *CpuRateControl; // rax
  int v33; // r9d
  unsigned int v34; // edx
  int v35; // ecx
  int v36; // eax
  ULONG v37; // ebx
  __int64 v38; // rax
  _OWORD *v39; // rcx
  int *v40; // rdx
  _KAFFINITY_EX *p_Affinity; // rcx
  _OWORD *v42; // rdx
  int v43; // r14d
  _BYTE *v44; // rdx
  _QWORD *v45; // r8
  unsigned __int16 v46; // cx
  unsigned __int16 v47; // ax
  unsigned int v48; // eax
  PESILO ParentSilo; // rbx
  struct _JOB_NOTIFICATION_INFORMATION *NotificationInfo; // rax
  struct _JOB_NOTIFICATION_INFORMATION *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  int i; // edx
  _DWORD *v58; // rax
  int v59; // edx
  int *v60; // r8
  _BYTE *v61; // r9
  int v62; // ecx
  int j; // edx
  int v64; // edx
  int v65; // r15d
  char *v66; // rbx
  int v67; // eax
  _DWORD *v68; // rdx
  __int64 v69; // r8
  int v70; // edx
  _QWORD *v71; // rcx
  struct _JOB_NOTIFICATION_INFORMATION *v72; // rax
  __int64 v73; // rbx
  struct _JOB_NOTIFICATION_INFORMATION *v74; // rcx
  int k; // edx
  _DWORD *v76; // rax
  __int64 v77; // r8
  int v78; // edx
  _DWORD *v79; // rax
  _DWORD *v80; // r8
  int v81; // edx
  struct _JOB_NET_RATE_CONTROL *NetRateControl; // rcx
  int v83; // edx
  int v84; // eax
  _EJOB *JobSilo; // rax
  unsigned __int16 Length; // dx
  int v87; // r13d
  int v88; // r13d
  int v89; // r13d
  int v90; // r13d
  int v91; // r13d
  int v92; // r13d
  int v93; // r13d
  int v94; // r13d
  unsigned int PagePriorityLimit; // ecx
  int v96; // eax
  unsigned int IoPriorityLimit; // ecx
  int v98; // eax
  void *PartitionObject; // rdx
  char v100; // al
  PESILO v101; // rax
  const void **ServerSiloGlobals; // rax
  size_t v103; // r8
  PESILO v104; // rbx
  _ESERVERSILO_GLOBALS *v105; // rcx
  char v106; // [rsp+40h] [rbp-9D8h]
  int v108; // [rsp+58h] [rbp-9C0h] BYREF
  char v109; // [rsp+5Ch] [rbp-9BCh] BYREF
  bool v110; // [rsp+5Dh] [rbp-9BBh] BYREF
  bool v111; // [rsp+5Eh] [rbp-9BAh] BYREF
  char v112; // [rsp+5Fh] [rbp-9B9h]
  struct _KTHREAD *v113; // [rsp+60h] [rbp-9B8h]
  ULONG v114; // [rsp+68h] [rbp-9B0h]
  int v115; // [rsp+6Ch] [rbp-9ACh] BYREF
  ULONG v116; // [rsp+70h] [rbp-9A8h] BYREF
  PEJOB Job; // [rsp+78h] [rbp-9A0h] BYREF
  PESILO ServerSilo; // [rsp+80h] [rbp-998h] BYREF
  size_t Size; // [rsp+88h] [rbp-990h]
  int v120[2]; // [rsp+90h] [rbp-988h]
  PULONG v121; // [rsp+98h] [rbp-980h] BYREF
  unsigned int EndOfJobTimeAction; // [rsp+A0h] [rbp-978h] BYREF
  unsigned int UIRestrictionsClass; // [rsp+A4h] [rbp-974h] BYREF
  unsigned int CompletionFilter; // [rsp+A8h] [rbp-970h] BYREF
  int v125; // [rsp+ACh] [rbp-96Ch] BYREF
  PVOID v126; // [rsp+B0h] [rbp-968h]
  unsigned __int64 v127; // [rsp+B8h] [rbp-960h] BYREF
  unsigned __int64 v128; // [rsp+C0h] [rbp-958h] BYREF
  int v129; // [rsp+C8h] [rbp-950h] BYREF
  __int64 v130; // [rsp+D0h] [rbp-948h] BYREF
  unsigned __int64 CompletionCount; // [rsp+D8h] [rbp-940h] BYREF
  volatile unsigned __int64 SharedCommitCharge; // [rsp+E0h] [rbp-938h] BYREF
  _JOBOBJECT_ENERGY_TRACKING_STATE v133; // [rsp+E8h] [rbp-930h] BYREF
  UNICODE_STRING Destination; // [rsp+F0h] [rbp-928h] BYREF
  __int128 v135; // [rsp+100h] [rbp-918h] BYREF
  __int128 v136; // [rsp+110h] [rbp-908h]
  _QWORD v137[14]; // [rsp+120h] [rbp-8F8h] BYREF
  __int128 v138; // [rsp+190h] [rbp-888h] BYREF
  __int128 v139; // [rsp+1A0h] [rbp-878h] BYREF
  __int128 v140; // [rsp+1B0h] [rbp-868h] BYREF
  _OWORD v141[5]; // [rsp+1C0h] [rbp-858h] BYREF
  __int128 v142; // [rsp+210h] [rbp-808h] BYREF
  __int128 v143; // [rsp+220h] [rbp-7F8h]
  __int128 v144; // [rsp+230h] [rbp-7E8h]
  __int128 v145; // [rsp+240h] [rbp-7D8h] BYREF
  __int128 v146; // [rsp+250h] [rbp-7C8h]
  __int128 v147; // [rsp+260h] [rbp-7B8h]
  __int64 v148; // [rsp+270h] [rbp-7A8h]
  _BYTE v149[40]; // [rsp+278h] [rbp-7A0h] BYREF
  _GUID ContainerId; // [rsp+2A0h] [rbp-778h] BYREF
  _GUID v151; // [rsp+2B0h] [rbp-768h]
  unsigned int JobId; // [rsp+2C0h] [rbp-758h]
  _GUID ContainerTelemetryId; // [rsp+2C8h] [rbp-750h] BYREF
  _QWORD v154[10]; // [rsp+2E0h] [rbp-738h] BYREF
  _QWORD v155[12]; // [rsp+330h] [rbp-6E8h] BYREF
  _QWORD v156[20]; // [rsp+390h] [rbp-688h] BYREF
  _BYTE v157[80]; // [rsp+430h] [rbp-5E8h] BYREF
  _OWORD v158[4]; // [rsp+480h] [rbp-598h] BYREF
  _WORD v159[136]; // [rsp+4C0h] [rbp-558h] BYREF
  _QWORD v160[56]; // [rsp+5D0h] [rbp-448h] BYREF
  _BYTE v161[512]; // [rsp+790h] [rbp-288h] BYREF
  _WORD Src[2]; // [rsp+990h] [rbp-88h] BYREF
  int v163; // [rsp+994h] [rbp-84h]
  __int64 v164; // [rsp+9B0h] [rbp-68h]

  v5 = JobObjectInformationLength;
  v114 = JobObjectInformationLength;
  v7 = (int)JobObjectInformationClass;
  *(_QWORD *)v120 = JobHandle;
  v126 = JobObjectInformation;
  v121 = ReturnLength;
  memset(v160, 0, sizeof(v160));
  memset(v159, 0, 0x108uLL);
  v110 = 0;
  v128 = 0LL;
  v127 = 0LL;
  UIRestrictionsClass = 0;
  CompletionCount = 0LL;
  CompletionFilter = 0;
  ContainerId = 0LL;
  v151 = 0LL;
  JobId = 0;
  ContainerTelemetryId = 0LL;
  v130 = 0LL;
  EndOfJobTimeAction = 0;
  v133.Value = 0LL;
  memset(v156, 0, 0x98uLL);
  v138 = 0LL;
  LOWORD(v115) = 0;
  memset(v157, 0, 0x44uLL);
  Job = 0LL;
  v129 = 0;
  memset(v137, 0, 0x68uLL);
  memset(v154, 0, sizeof(v154));
  memset(v155, 0, 0x58uLL);
  memset(v149, 0, sizeof(v149));
  v140 = 0LL;
  memset(v141, 0, 0x48uLL);
  v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v125 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  v163 = 0;
  SharedCommitCharge = 0LL;
  memset(v158, 0, sizeof(v158));
  v139 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  ServerSilo = 0LL;
  v109 = 0;
  v111 = 0;
  if ( (unsigned int)(v7 - 1) > 0x30 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v7 )
  {
    case 9:
      if ( (_DWORD)v5 == 144 || (_DWORD)v5 == 152 )
      {
        goto LABEL_20;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0xC:
      v15 = v5 - 48;
      goto LABEL_33;
    case 0xD:
      v15 = v5 - 80;
LABEL_33:
      v12 = (v15 & 0xFFFFFFF7) == 0;
      goto LABEL_19;
    case 0x13:
      if ( (_DWORD)v5 == 432 )
      {
        goto LABEL_20;
      }
      v12 = (_DWORD)v5 == 448;
      goto LABEL_19;
    case 0x14:
      if ( (_DWORD)v5 == 40 )
      {
        goto LABEL_20;
      }
      v12 = (_DWORD)v5 == 64;
      goto LABEL_19;
    case 0x1C:
      if ( (_DWORD)v5 == 16 )
      {
        goto LABEL_20;
      }
      v12 = (_DWORD)v5 == 40;
      goto LABEL_19;
    case 0x1E:
      if ( (_DWORD)v5 == 16 )
      {
        goto LABEL_20;
      }
      v12 = (_DWORD)v5 == 36;
LABEL_19:
      if ( !v12 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
LABEL_20:
      v108 = v5;
      v10 = v5;
      goto LABEL_21;
    case 0x2B:
      if ( (_DWORD)v5 == 1 )
      {
        v11 = 1;
        v10 = 1;
        v108 = 1;
        goto LABEL_22;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
  }
  v10 = dword_140A7D1DC[v7];
  v108 = v10;
  if ( (_DWORD)v5 != v10 )
  {
    if ( (unsigned int)v7 <= 0x25 )
    {
      v8 = 0x2080004828LL;
      if ( _bittest64((const __int64 *)&v8, v7) )
      {
        if ( (unsigned int)v5 >= v10 )
        {
          goto LABEL_20;
        }
      }
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_21:
  v11 = 1;
LABEL_22:
  LODWORD(Size) = v10;
  CurrentThread = KeGetCurrentThread();
  v113 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v112 = PreviousMode;
  if ( PreviousMode )
  {
    if ( (_DWORD)v5 )
    {
      if ( ((dword_140A7D2AC[v7] - 1) & (unsigned int)JobObjectInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = (unsigned __int64)JobObjectInformation + v5;
      v17 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)JobObjectInformation + v5 > 0x7FFFFFFF0000LL || v8 < (unsigned __int64)JobObjectInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v17 = (__int64)ReturnLength;
      }
      *(_DWORD *)v17 = *(_DWORD *)v17;
    }
    PreviousMode = v112;
  }
  if ( *(_QWORD *)v120 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               *(ULONG_PTR *)v120,
               4,
               (__int64)PsJobType,
               PreviousMode,
               'yQsP',
               &Job,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v19 = Job;
    goto LABEL_52;
  }
  v18 = (_EJOB *)CurrentThread->ApcState.Process[1].Affinity.StaticBitmap[16];
  Job = v18;
  v19 = v18;
  if ( v18 )
  {
    ObfReferenceObjectWithTag(v18, 'yQsP');
LABEL_52:
    CurrentThread = v113;
    goto LABEL_53;
  }
  if ( (((_DWORD)v7 - 31) & 0xFFFFFFF7) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
LABEL_53:
  v116 = v10;
  v106 = 0;
  p_ContainerTelemetryId = 0LL;
  JobIoAttribution = 0;
  if ( (int)v7 > 21 )
  {
    if ( (int)v7 > 37 )
    {
      v87 = v7 - 38;
      if ( v87 )
      {
        v88 = v87 - 1;
        if ( !v88 )
        {
          if ( v19 )
          {
            PsGetJobServerSilo(v19, &ServerSilo);
            v101 = ServerSilo;
          }
          else
          {
            v101 = (PESILO)PdcCreateWatchdogAroundClientCall(v18, v8, v9, CurrentThread);
          }
          ServerSiloGlobals = (const void **)PsGetServerSiloGlobals((__int64)v101);
          v23 = JobObjectInformation;
          memmove(JobObjectInformation, ServerSiloGlobals[165], v103);
          v106 = 1;
          v22 = ReturnLength;
          goto LABEL_259;
        }
        v89 = v88 - 3;
        if ( !v89 )
        {
          memset(v157, 0, 0x48uLL);
          PspLockJobShared((__int64)v19, (__int64)v113);
          JobIoAttribution = PspQueryJobIoAttribution((__int64)v19, (__int64)v157);
          PspUnlockJob((__int64)v19, (__int64)v113);
          p_ContainerTelemetryId = v157;
          goto LABEL_257;
        }
        v90 = v89 - 1;
        if ( !v90 )
        {
          JobIoAttribution = 0;
          PartitionObject = v19->PartitionObject;
          if ( PartitionObject )
          {
            v100 = v109;
            if ( PartitionObject != (void *)-1LL )
            {
              v100 = 1;
            }
            v109 = v100;
          }
          p_ContainerTelemetryId = (bool *)&v109;
          goto LABEL_257;
        }
        v91 = v90 - 1;
        if ( !v91 )
        {
          ContainerTelemetryId = v19->ContainerTelemetryId;
          p_ContainerTelemetryId = (bool *)&ContainerTelemetryId;
          goto LABEL_256;
        }
        v92 = v91 - 2;
        if ( !v92 )
        {
          PspLockJobShared((__int64)v19, (__int64)CurrentThread);
          v133.Value = (unsigned __int64)v19->EnergyTrackingState;
          PspUnlockJob((__int64)v19, (__int64)v113);
          p_ContainerTelemetryId = (bool *)&v133;
          goto LABEL_256;
        }
        v93 = v92 - 1;
        if ( !v93 )
        {
          v111 = (v19->JobFlags2 & 2) != 0;
          p_ContainerTelemetryId = &v111;
          goto LABEL_256;
        }
        v94 = v93 - 1;
        if ( !v94 )
        {
          PspLockJobShared((__int64)v19, (__int64)CurrentThread);
          IoPriorityLimit = v19->IoPriorityLimit;
          v98 = v128;
          if ( IoPriorityLimit < 5 )
          {
            v98 = 1;
          }
          v128 = __PAIR64__(IoPriorityLimit, v98);
          PspUnlockJob((__int64)v19, (__int64)v113);
          p_ContainerTelemetryId = (bool *)&v128;
          goto LABEL_256;
        }
        if ( v94 == 1 )
        {
          PspLockJobShared((__int64)v19, (__int64)CurrentThread);
          PagePriorityLimit = v19->PagePriorityLimit;
          v96 = v127;
          if ( PagePriorityLimit < 8 )
          {
            v96 = 1;
          }
          v127 = __PAIR64__(PagePriorityLimit, v96);
          PspUnlockJob((__int64)v19, (__int64)v113);
          p_ContainerTelemetryId = (bool *)&v127;
          goto LABEL_256;
        }
        goto LABEL_231;
      }
      PsGetJobServerSilo(v19, &ServerSilo);
      v104 = ServerSilo;
      if ( !PsIsHostSilo(ServerSilo) )
      {
        v105 = v104->ServerSiloGlobals;
        *(_QWORD *)((char *)&v135 + 4) = *(_QWORD *)&v105->State;
        BYTE12(v135) = v105->IsDownlevelContainer;
        if ( v112 )
        {
          v136 = 0LL;
        }
        else
        {
          ServerSilo = 0LL;
          MmQueryApiSetSchema(&ServerSilo, &v121);
          *(_QWORD *)&v136 = *((_QWORD *)PsGetServerSiloGlobals((__int64)v104) + 130);
          *((_QWORD *)&v136 + 1) = *(_QWORD *)&ServerSilo->Event.Header.Lock;
        }
        LODWORD(v135) = PsGetServerSiloServiceSessionId(v104);
        p_ContainerTelemetryId = (bool *)&v135;
        goto LABEL_256;
      }
    }
    else
    {
      switch ( (_DWORD)v7 )
      {
        case 0x25:
          JobSilo = (_EJOB *)PspGetJobSilo((__int64)v19);
          if ( JobSilo )
          {
            Destination.Buffer = 0LL;
            JobIoAttribution = ObGetSiloRootDirectoryPath(JobSilo, &Destination);
            if ( JobIoAttribution >= 0 )
            {
              v106 = 1;
              Length = Destination.Length;
              v10 = Destination.Length + 16;
              v108 = v10;
              if ( v10 > v114 )
              {
                JobIoAttribution = STATUS_BUFFER_TOO_SMALL;
                v23 = JobObjectInformation;
                v22 = ReturnLength;
              }
              else
              {
                v23 = JobObjectInformation;
                *(_WORD *)JobObjectInformation = Destination.Length;
                *((_WORD *)JobObjectInformation + 1) = Length;
                *((_QWORD *)JobObjectInformation + 1) = (char *)JobObjectInformation + 16;
                memmove((char *)JobObjectInformation + 16, Destination.Buffer, Length);
                v22 = ReturnLength;
                if ( ReturnLength )
                {
                  *ReturnLength = v10;
                }
              }
              ExFreePoolWithTag(Destination.Buffer, 0);
              goto LABEL_259;
            }
            goto LABEL_257;
          }
          break;
        case 0x1A:
          v23 = JobObjectInformation;
          JobIoAttribution = PspQueryJobHierarchyInterferenceCount(v19, JobObjectInformation);
          if ( JobIoAttribution < 0 )
          {
            v84 = 0;
          }
          else
          {
            v106 = 1;
            v84 = 8;
          }
          v116 = v84;
          goto LABEL_73;
        case 0x1C:
          *(_OWORD *)&v149[24] = 0LL;
          PspLockJobMemoryLimitsShared((__int64)v19, (__int64)CurrentThread);
          *(_QWORD *)&v149[8] = v19->PeakJobMemoryUsed << 12;
          *(_QWORD *)v149 = v19->CurrentJobMemoryUsed << 12;
          *(_QWORD *)&v149[16] = v19->SharedCommitCharge << 12;
          v19 = Job;
          PspUnlockJobMemoryLimitsShared((__int64)Job, (__int64)v113);
          p_ContainerTelemetryId = v149;
          goto LABEL_256;
        case 0x1D:
          SharedCommitCharge = v19->SharedCommitCharge;
          p_ContainerTelemetryId = (bool *)&SharedCommitCharge;
          v19 = Job;
          goto LABEL_256;
        case 0x1E:
          ContainerId = v19->ContainerId;
          if ( v114 == 36 )
          {
            v151 = v19->ContainerTelemetryId;
            JobId = v19->JobId;
          }
          p_ContainerTelemetryId = (bool *)&ContainerId;
          goto LABEL_256;
        case 0x1F:
          JobIoAttribution = STATUS_NOT_IMPLEMENTED;
          goto LABEL_257;
        case 0x20:
          PspLockJobShared((__int64)v19, (__int64)CurrentThread);
          NetRateControl = v19->NetRateControl;
          if ( NetRateControl )
          {
            DWORD2(v140) = 1;
            v83 = *((_DWORD *)NetRateControl + 12);
            if ( (v83 & 1) != 0 )
            {
              v11 = 3;
              DWORD2(v140) = 3;
              *(_QWORD *)&v140 = *((_QWORD *)NetRateControl + 5);
            }
            if ( (v83 & 2) != 0 )
            {
              DWORD2(v140) = v11 | 4;
              BYTE12(v140) = *((_BYTE *)NetRateControl + 64);
            }
          }
          PspUnlockJob((__int64)v19, (__int64)v113);
          p_ContainerTelemetryId = (bool *)&v140;
          goto LABEL_256;
        case 0x21:
          goto LABEL_190;
        case 0x22:
          goto LABEL_149;
        case 0x24:
          if ( (v19->JobFlags & 0x40000000) != 0 )
          {
            LODWORD(v139) = v19->JobId;
            ParentSilo = PsGetParentSilo(v19);
            if ( PsIsHostSilo(ParentSilo) )
            {
              DWORD1(v139) = 0;
            }
            else
            {
              DWORD1(v139) = ParentSilo->JobId;
            }
            DWORD2(v139) = v19->ShadowActiveProcessCount;
            BYTE12(v139) = PspIsSiloInServerSilo(v19);
            p_ContainerTelemetryId = (bool *)&v139;
            goto LABEL_256;
          }
          break;
        default:
LABEL_231:
          JobIoAttribution = STATUS_INVALID_INFO_CLASS;
          goto LABEL_257;
      }
    }
    JobIoAttribution = STATUS_JOB_NO_CONTAINER;
    goto LABEL_257;
  }
  if ( (_DWORD)v7 == 21 )
  {
    v110 = (v19->JobFlags & 0x400) != 0;
    p_ContainerTelemetryId = &v110;
    goto LABEL_256;
  }
  if ( (int)v7 > 11 )
  {
    if ( (_DWORD)v7 != 12 )
    {
      if ( (_DWORD)v7 != 13 )
      {
        if ( (_DWORD)v7 != 14 )
        {
          switch ( (_DWORD)v7 )
          {
            case 0xF:
              PspLockJobShared((__int64)v19, (__int64)CurrentThread);
              CpuRateControl = v19->CpuRateControl;
              if ( CpuRateControl )
              {
                v33 = *((_DWORD *)CpuRateControl + 10);
                if ( (v33 & 0x40) == 0 )
                {
                  HIDWORD(v130) = *((_DWORD *)CpuRateControl + 11);
                  v34 = ((v33 & 4 | 2u) >> 1) | 4;
                  if ( (v33 & 1) == 0 )
                  {
                    v34 = (v33 & 4 | 2u) >> 1;
                  }
                  v35 = v34 | 8;
                  if ( (v33 & 2) == 0 )
                  {
                    v35 = v34;
                  }
                  v36 = v35 | 0x10;
                  if ( (v33 & 0x20) == 0 )
                  {
                    v36 = v35;
                  }
                  LODWORD(v130) = v36;
                }
              }
              PspUnlockJob((__int64)v19, (__int64)v113);
              p_ContainerTelemetryId = (bool *)&v130;
              goto LABEL_256;
            case 0x10:
              CompletionFilter = v19->CompletionFilter;
              p_ContainerTelemetryId = (bool *)&CompletionFilter;
              goto LABEL_256;
            case 0x11:
              CompletionCount = v19->CompletionCount;
              p_ContainerTelemetryId = (bool *)&CompletionCount;
              goto LABEL_256;
            case 0x12:
              WORD3(v138) = 0;
              PspLockJobShared((__int64)v19, (__int64)CurrentThread);
              JobFlags = v19->JobFlags;
              BYTE4(v138) = (JobFlags & 0x200) != 0;
              BYTE5(v138) = (JobFlags & 0x80000) != 0;
              LODWORD(v138) = ((unsigned __int8)~(unsigned __int8)v19->JobFlags2 ^ 7) & 8 ^ 7;
              *((_QWORD *)&v138 + 1) = v19->WakeFilter;
              PspUnlockJob((__int64)v19, (__int64)v113);
              p_ContainerTelemetryId = (bool *)&v138;
              goto LABEL_256;
          }
          if ( (_DWORD)v7 != 19 )
          {
            JobIoAttribution = PspAllocateAndQueryNotificationChannel((__int64)CurrentThread, (__int64)v19, v158);
            v23 = JobObjectInformation;
            v22 = ReturnLength;
            if ( JobIoAttribution >= 0 )
            {
              p_ContainerTelemetryId = (bool *)v158;
              JobIoAttribution = 0;
            }
            goto LABEL_259;
          }
          goto LABEL_102;
        }
        if ( ReturnLength )
        {
          v37 = v114;
          if ( (v114 & 0xF) == 0 )
          {
            PspLockJobShared((__int64)v19, (__int64)CurrentThread);
            v38 = 2LL;
            if ( (v19->LimitFlags & 0x10) != 0 )
            {
              p_Affinity = &v19->Affinity;
              v42 = v159;
              do
              {
                *v42 = *(_OWORD *)&p_Affinity->Count;
                v42[1] = *(_OWORD *)&p_Affinity->StaticBitmap[1];
                v42[2] = *(_OWORD *)&p_Affinity->StaticBitmap[3];
                v42[3] = *(_OWORD *)&p_Affinity->StaticBitmap[5];
                v42[4] = *(_OWORD *)&p_Affinity->StaticBitmap[7];
                v42[5] = *(_OWORD *)&p_Affinity->StaticBitmap[9];
                v42[6] = *(_OWORD *)&p_Affinity->StaticBitmap[11];
                v42 += 8;
                *(v42 - 1) = *(_OWORD *)&p_Affinity->StaticBitmap[13];
                p_Affinity = (_KAFFINITY_EX *)((char *)p_Affinity + 128);
                --v38;
              }
              while ( v38 );
              *(_QWORD *)v42 = *(_QWORD *)&p_Affinity->Count;
            }
            else
            {
              v39 = v159;
              v40 = KeActiveProcessors;
              do
              {
                *v39 = *(_OWORD *)v40;
                v39[1] = *((_OWORD *)v40 + 1);
                v39[2] = *((_OWORD *)v40 + 2);
                v39[3] = *((_OWORD *)v40 + 3);
                v39[4] = *((_OWORD *)v40 + 4);
                v39[5] = *((_OWORD *)v40 + 5);
                v39[6] = *((_OWORD *)v40 + 6);
                v39 += 8;
                *(v39 - 1) = *((_OWORD *)v40 + 7);
                v40 += 32;
                --v38;
              }
              while ( v38 );
              *(_QWORD *)v39 = *(_QWORD *)v40;
            }
            PspUnlockJob((__int64)v19, (__int64)v113);
            v43 = v159[0];
            memset(v161, 0, 16LL * v159[0]);
            if ( (_WORD)v43 )
            {
              v44 = v161;
              v45 = &v159[4];
              v46 = 0;
              v47 = v115;
              do
              {
                *((_WORD *)v44 + 4) = v47;
                *(_QWORD *)v44 = *v45;
                v47 = ++v46;
                ++v45;
                v44 += 16;
              }
              while ( v46 < (unsigned __int16)v43 );
            }
            v48 = 16 * v43;
            v116 = v48;
            v10 = 16 * v43;
            if ( v37 < v48 )
            {
              v10 = v37;
            }
            v108 = v10;
            JobIoAttribution = v37 < v48 ? 0xC0000023 : 0;
            v106 = 1;
            v23 = JobObjectInformation;
            memmove(JobObjectInformation, v161, v10);
            v22 = ReturnLength;
            goto LABEL_259;
          }
        }
        goto LABEL_91;
      }
LABEL_149:
      LOWORD(v108) = 0;
      BYTE2(v108) = 0;
      PspQueryJobHierarchyAccountingInformation((char *)v19, (__int64)v160);
      v137[1] = v160[9];
      v137[3] = v160[10];
      v137[5] = v160[0];
      PspLockJobExclusive((__int64)v19, (__int64)v113);
      if ( (v19->JobFlags & 0x4008) != 0x4008 )
      {
        _InterlockedAnd((volatile signed __int32 *)&v19->1536, 0xFFFFFFFB);
        v19 = Job;
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)&v19->MemoryLimitsLock, 0);
      v137[7] = v19->CurrentJobMemoryUsed << 12;
      PspUnlockJobMemoryLimitsShared((__int64)v19, 0LL);
      NotificationInfo = v19->NotificationInfo;
      if ( NotificationInfo )
      {
        LODWORD(v137[0]) = *(_DWORD *)NotificationInfo;
        HIDWORD(v137[0]) = *((_DWORD *)v19->NotificationInfo + 1);
        v51 = v19->NotificationInfo;
        v52 = *((_QWORD *)v51 + 9);
        if ( !v52 )
        {
          v52 = *((_QWORD *)v51 + 1);
        }
        v137[2] = v52;
        v53 = *((_QWORD *)v51 + 10);
        if ( !v53 )
        {
          v53 = *((_QWORD *)v51 + 2);
        }
        v137[4] = v53;
        v54 = *((_QWORD *)v51 + 11);
        if ( !v54 )
        {
          v54 = *((_QWORD *)v51 + 3);
        }
        v137[6] = v54;
        v55 = *((_QWORD *)v51 + 12);
        if ( !v55 )
        {
          v55 = *((_QWORD *)v51 + 4);
        }
        v137[10] = v55 << 12;
        v56 = *((_QWORD *)v51 + 13);
        if ( !v56 )
        {
          v56 = *((_QWORD *)v51 + 5);
        }
        v137[8] = v56 << 12;
        for ( i = 0; i < 3; i = v59 + 1 )
        {
          v58 = (_DWORD *)PspLimitViolationRateControlToleranceLimitField((__int64)v137, i);
          v62 = v60[16];
          if ( v62 )
          {
            *v61 = 1;
          }
          else
          {
            v62 = *v60;
          }
          *v58 = v62;
        }
      }
      else
      {
        v137[0] = 0LL;
        v137[2] = 0LL;
        v137[4] = 0LL;
        v137[6] = 0LL;
        v137[10] = 0LL;
        v137[8] = 0LL;
        for ( j = 0; j < 3; j = v64 + 1 )
        {
          *(_DWORD *)PspLimitViolationRateControlToleranceLimitField((__int64)v137, j) = 0;
        }
      }
      v65 = 0;
      v66 = (char *)&v108;
      ServerSilo = (PESILO)60;
      do
      {
        if ( v19->NotificationInfo && (v67 = PspRateControlLimitFlag(v65), (v67 & *v68) != 0) )
        {
          v70 = *(_DWORD *)((char *)v68 + v69);
        }
        else
        {
          v70 = 1;
        }
        v115 = v70;
        PspQueryRateControlHistory((__int64)v19, v70, *v66, &v125, v65);
        if ( v65 )
        {
          if ( v65 == 1 )
          {
            v71 = &v137[11];
          }
          else
          {
            v71 = &v137[9];
          }
        }
        else
        {
          v71 = &v137[12];
        }
        *(_DWORD *)v71 = v125;
        ++v65;
        ServerSilo = (PESILO)((char *)ServerSilo + 4);
        ++v66;
      }
      while ( v65 < 3 );
      v72 = v19->NotificationInfo;
      v73 = (__int64)v113;
      if ( v72 )
      {
        *((_DWORD *)v72 + 1) = 0;
        memset((char *)v19->NotificationInfo + 72, 0, 0x40uLL);
      }
      PspUnlockJob((__int64)v19, v73);
      if ( v114 == 88 )
      {
        v155[1] = v137[1];
        v155[2] = v137[2];
        v155[3] = v137[3];
        v155[4] = v137[4];
        v155[5] = v137[5];
        v155[6] = v137[6];
        v155[7] = v137[7];
        v155[8] = v137[10];
        v155[9] = v137[8];
        v155[10] = v137[9];
        v155[0] = v137[0] & 0x27820400278204LL;
        p_ContainerTelemetryId = (bool *)v155;
      }
      else if ( v114 == 80 )
      {
        v154[1] = v137[1];
        v154[2] = v137[2];
        v154[3] = v137[3];
        v154[4] = v137[4];
        v154[5] = v137[5];
        v154[6] = v137[6];
        v154[7] = v137[7];
        v154[8] = v137[8];
        v154[9] = v137[9];
        v154[0] = v137[0] & 0x7020400070204LL;
        p_ContainerTelemetryId = (bool *)v154;
      }
      else
      {
        p_ContainerTelemetryId = (bool *)v137;
      }
      JobIoAttribution = 0;
      if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
      {
        EtwTraceJobSetQuery((__int64)v19, (unsigned int)v7, (__int64)v137, (__int64)&v115, 0, 0x726u);
      }
      goto LABEL_257;
    }
LABEL_190:
    PspLockJobShared((__int64)v19, (__int64)CurrentThread);
    v74 = v19->NotificationInfo;
    if ( v74 )
    {
      DWORD2(v141[2]) = *(_DWORD *)v74;
      v141[0] = *(_OWORD *)((char *)v74 + 8);
      *(_QWORD *)&v141[1] = *((_QWORD *)v74 + 3);
      *(_QWORD *)&v141[3] = *((_QWORD *)v74 + 4) << 12;
      *((_QWORD *)&v141[1] + 1) = *((_QWORD *)v74 + 5) << 12;
      for ( k = 0; k < 3; k = v81 + 1 )
      {
        v76 = (_DWORD *)PspNotificationLimitRateControlToleranceField((__int64)v141, k);
        *v76 = *(_DWORD *)(v77 - 12);
        v79 = (_DWORD *)PspNotificationLimitRateControlToleranceIntervalField((__int64)v141, v78);
        *v79 = *v80;
      }
    }
    PspUnlockJob((__int64)v19, (__int64)v113);
    if ( v114 == 48 )
    {
      v142 = v141[0];
      v143 = v141[1];
      *(_QWORD *)&v144 = *(_QWORD *)&v141[2];
      *((_QWORD *)&v144 + 1) = DWORD2(v141[2]) & 0x70204LL;
      p_ContainerTelemetryId = (bool *)&v142;
    }
    else if ( v114 == 56 )
    {
      v145 = v141[0];
      *(_QWORD *)&v146 = *(_QWORD *)&v141[1];
      *((_QWORD *)&v146 + 1) = *(_QWORD *)&v141[3];
      v147 = *(_OWORD *)((char *)&v141[1] + 8);
      v148 = DWORD2(v141[2]) & 0x278204LL;
      p_ContainerTelemetryId = (bool *)&v145;
    }
    else
    {
      p_ContainerTelemetryId = (bool *)v141;
    }
    goto LABEL_256;
  }
  switch ( (_DWORD)v7 )
  {
    case 0xB:
      if ( ReturnLength )
      {
        v24 = v114;
        if ( (v114 & 1) == 0 )
        {
          PspLockJobShared((__int64)v19, (__int64)CurrentThread);
          v25 = 0;
          Count = v19->Affinity.Count;
          if ( Count )
          {
            v27 = &v19->Affinity.8;
            v28 = 0;
            v29 = 0;
            v30 = v115;
            do
            {
              if ( v27->Bitmap[0] )
              {
                Src[v25++] = v30;
                v28 = v29;
              }
              v30 = ++v28;
              v27 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v27 + 8);
              v29 = v28;
            }
            while ( v28 < Count );
          }
          PspUnlockJob((__int64)v19, (__int64)v113);
          v10 = 2 * v25;
          v116 = v10;
          v106 = 1;
          JobIoAttribution = v24 < v10 ? 0xC0000023 : 0;
          if ( v10 > v24 )
          {
            v10 = Size;
          }
          LODWORD(Size) = v10;
          v23 = JobObjectInformation;
          memmove(JobObjectInformation, Src, v10);
          v22 = ReturnLength;
          goto LABEL_259;
        }
      }
LABEL_91:
      JobIoAttribution = STATUS_INVALID_PARAMETER;
LABEL_257:
      v22 = ReturnLength;
      goto LABEL_258;
    case 1:
      goto LABEL_102;
    case 2:
      goto LABEL_74;
  }
  if ( (_DWORD)v7 != 3 )
  {
    switch ( (_DWORD)v7 )
    {
      case 4:
        PspLockJobShared((__int64)v19, (__int64)CurrentThread);
        UIRestrictionsClass = v19->UIRestrictionsClass;
        PspUnlockJob((__int64)v19, (__int64)v113);
        p_ContainerTelemetryId = (bool *)&UIRestrictionsClass;
        goto LABEL_256;
      case 5:
        v164 = 0LL;
        v106 = 1;
        *(_OWORD *)JobObjectInformation = 0LL;
        *((_OWORD *)JobObjectInformation + 1) = 0LL;
        *((_QWORD *)JobObjectInformation + 4) = v164;
        v22 = ReturnLength;
LABEL_258:
        v23 = JobObjectInformation;
        goto LABEL_259;
      case 6:
        EndOfJobTimeAction = v19->EndOfJobTimeAction;
        p_ContainerTelemetryId = (bool *)&EndOfJobTimeAction;
        goto LABEL_256;
    }
    if ( (_DWORD)v7 != 8 )
    {
      if ( (_DWORD)v7 != 9 )
      {
        if ( (_DWORD)v7 == 10 )
        {
          --CurrentThread->SpecialApcDisable;
          ExAcquirePushLockSharedEx(&PspJobListLock, 0);
          PspUnlockJobListShared((__int64)v113);
          p_ContainerTelemetryId = (bool *)&v129;
LABEL_256:
          JobIoAttribution = 0;
          goto LABEL_257;
        }
        goto LABEL_231;
      }
LABEL_74:
      PspLockJobShared((__int64)v19, (__int64)CurrentThread);
      v156[3] = v19->MinimumWorkingSetSize;
      v156[4] = v19->MaximumWorkingSetSize;
      LODWORD(v156[5]) = v19->ActiveProcessLimit;
      LODWORD(v156[7]) = v19->PriorityClass;
      HIDWORD(v156[7]) = v19->SchedulingClass;
      if ( (unsigned int)KeIsSingleGroupAffinityEx(&v19->Affinity.Count, (unsigned __int16 *)&v115) )
      {
        v156[6] = v19->Affinity.Bitmap[(unsigned __int16)v115];
      }
      else
      {
        v156[6] = 0LL;
      }
      v156[0] = v19->PerProcessUserTimeLimit.QuadPart;
      v156[1] = v19->PerJobUserTimeLimit.QuadPart;
      LODWORD(v156[2]) = (PspGetJobLimitInformationValidFlags(v7, v114) | 0x7FFF) & v19->LimitFlags;
      if ( (_DWORD)v7 == 9 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)&v19->MemoryLimitsLock, 0);
        v156[14] = v19->ProcessMemoryLimit << 12;
        v156[15] = v19->JobMemoryLimit << 12;
        v156[17] = v19->PeakJobMemoryUsed << 12;
        v156[18] = v19->JobTotalMemoryLimit << 12;
        PspUnlockJobMemoryLimitsShared((__int64)v19, 0LL);
        PspUnlockJob((__int64)v19, (__int64)v113);
        v156[16] = v19->PeakProcessMemoryUsed << 12;
      }
      else
      {
        PspUnlockJob((__int64)v19, (__int64)v113);
      }
      p_ContainerTelemetryId = (bool *)v156;
      goto LABEL_256;
    }
LABEL_102:
    PspQueryJobHierarchyAccountingInformation((char *)v19, (__int64)v160);
    p_ContainerTelemetryId = (bool *)v160;
    goto LABEL_256;
  }
  v116 = 0;
  v23 = JobObjectInformation;
  JobIoAttribution = PspQueryJobHierarchyProcessIdList(v19, JobObjectInformation, v114, &v116);
  v106 = 1;
LABEL_73:
  v22 = ReturnLength;
LABEL_259:
  if ( v19 )
  {
    ObfDereferenceObjectWithTag(v19, 'yQsP');
  }
  if ( JobIoAttribution >= 0 && !v106 )
  {
    memmove(v23, p_ContainerTelemetryId, v10);
  }
  if ( v22 )
  {
    *v22 = v116;
  }
  return JobIoAttribution;
}
