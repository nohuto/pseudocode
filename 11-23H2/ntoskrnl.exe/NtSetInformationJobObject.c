/*
 * XREFs of NtSetInformationJobObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     IoAllocateMiniCompletionPacket
 *     IopFreeMiniCompletionPacket
 *     KeAddGroupAffinityEx
 *     KeFirstGroupAffinityEx
 *     KeInitializeDpc
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveGroupCount
 *     KeQuerySchedulingGroupReadyTime
 *     KeResetEvent
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupCycleNotification
 *     KeSetSchedulingGroupRankBias
 *     KeSetSchedulingGroupWeights
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     memset
 *     ObCreateSiloRootDirectory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsChargeSharedPoolQuota
 *     PsInvokeWin32Callout
 *     PspAddProcessToWorkingSetChangeList
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateRateControl
 *     PspApplyWorkingSetLimits
 *     PspAssignSiloSystemRootPath
 *     PspBindProcessSessionToJob
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspDoesJobHierarchyPermitUILimits
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspFreezeJobTree
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobMemoryUsageNotificationViolations
 *     PspHardDereferenceSiloWorker
 *     PspIsContextAdmin
 *     PspJobIsAppSilo
 *     PspLockJobChain
 *     PspLockJobConditionally
 *     PspLockRootJobExclusive
 *     PspNotificationLimitRateControlToleranceField
 *     PspNotificationLimitRateControlToleranceIntervalField
 *     PspRateControlLimitFlag
 *     PspScheduleEnforcementWorker
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControl
 *     PspSetJobMemoryPartition
 *     PspSetJobSiloThreadImpersonationPolicy
 *     PspSetNetRateControl
 *     PspSetPagePriorityLimitJobTree
 *     PspUnlockJob
 *     PspUnlockJobChain
 *     PspUnlockJobConditionally
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PsReturnSharedPoolQuota
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SePrivilegeCheck
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 *     wcsnlen
 */

NTSTATUS NtSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  size_t v4; // r14
  __int64 v5; // r13
  unsigned int v7; // ecx
  bool v8; // zf
  KPROCESSOR_MODE v9; // al
  __m128i *v10; // rdi
  NTSTATUS result; // eax
  int v12; // edx
  __int64 v13; // rbx
  int v14; // esi
  int v15; // eax
  int v16; // r8d
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r11
  __int64 v20; // r10
  _QWORD *v21; // r14
  void *v22; // rdi
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rbx
  unsigned int v24; // ebx
  _ERESOURCE *v25; // rcx
  char v26; // bl
  unsigned int *v27; // r11
  struct _KTHREAD *v28; // rdx
  _EJOB *v29; // rcx
  int v30; // edx
  KPROCESSOR_MODE v31; // r14
  char v32; // al
  int v33; // ecx
  int v34; // eax
  char v35; // al
  int v36; // ecx
  __int64 v37; // rcx
  ULONG v38; // edi
  struct _SECURITY_SUBJECT_CONTEXT *Pool2; // rdi
  ULONG v40; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v41; // rcx
  BOOLEAN v42; // al
  int v43; // eax
  unsigned int v44; // edi
  char v45; // di
  unsigned __int16 Group; // ax
  __int64 v47; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v48; // rax
  _OWORD *v49; // rcx
  _OWORD *v50; // rax
  char v51; // bl
  char v52; // di
  char *v53; // rsi
  char *i; // rbx
  char *v55; // rcx
  unsigned int v56; // ecx
  unsigned int v57; // r14d
  unsigned __int16 v58; // cx
  __m128i v59; // xmm0
  unsigned __int16 epi16; // ax
  __int64 v61; // rax
  SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rdi
  BOOLEAN v63; // al
  PERESOURCE v64; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v66; // rax
  _OWORD *v67; // rdx
  _OWORD *v68; // rax
  __int64 v69; // r8
  __int64 v70; // rsi
  __int64 v71; // rdi
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // edx
  int v75; // eax
  __int32 v76; // ebx
  char v77; // bl
  bool v78; // cc
  int v79; // eax
  _QWORD *RateControl; // rax
  _QWORD *v81; // r8
  char *v82; // rsi
  __int16 v83; // dx
  __int64 v84; // rax
  __int64 *v85; // rcx
  _QWORD *v86; // rbx
  int v87; // ebx
  __int64 v88; // rcx
  int v89; // r8d
  _ERESOURCE *v90; // rbx
  signed __int8 v91; // cf
  BOOLEAN v92; // al
  int Silo; // eax
  BOOLEAN v94; // al
  unsigned __int64 v95; // rcx
  unsigned __int128 v96; // kr00_16
  int j; // edx
  int v98; // edx
  int v99; // edx
  int v100; // eax
  int v101; // edx
  int *v102; // r9
  int *v103; // r10
  int v104; // r8d
  struct _SECURITY_SUBJECT_CONTEXT **v105; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v106; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v107; // rdi
  int ClientToken; // esi
  int k; // edx
  _DWORD *v110; // rax
  __int64 v111; // r8
  int v112; // edx
  _DWORD *v113; // rax
  _DWORD *v114; // r8
  int v115; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v116; // rax
  __int64 v117; // r8
  int JobMemoryUsageNotificationViolations; // ebx
  unsigned __int16 v119; // cx
  unsigned int v120; // eax
  _WORD *v121; // rbx
  wchar_t *v122; // rbx
  ULONG v123; // edx
  char v124; // bl
  struct _KTHREAD *v125; // rdi
  __int64 v126; // rdx
  int v127; // edx
  int v128; // edx
  BOOLEAN v129; // al
  unsigned __int64 v130; // xmm0_8
  size_t v131; // rdi
  wchar_t *v132; // rax
  signed __int32 v133[8]; // [rsp+0h] [rbp-D08h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-CC8h]
  PVOID Context; // [rsp+48h] [rbp-CC0h] BYREF
  ULONG v136; // [rsp+50h] [rbp-CB8h]
  int v137; // [rsp+58h] [rbp-CB0h]
  __int16 v138; // [rsp+5Ch] [rbp-CACh] BYREF
  KPROCESSOR_MODE v139; // [rsp+5Eh] [rbp-CAAh]
  int v140; // [rsp+60h] [rbp-CA8h]
  _DWORD Size[3]; // [rsp+64h] [rbp-CA4h]
  unsigned __int16 v142; // [rsp+70h] [rbp-C98h]
  __int64 v143; // [rsp+78h] [rbp-C90h] BYREF
  PETHREAD Thread; // [rsp+80h] [rbp-C88h]
  PSECURITY_SUBJECT_CONTEXT v145; // [rsp+88h] [rbp-C80h]
  _IO_MINI_COMPLETION_PACKET_USER *v146; // [rsp+90h] [rbp-C78h] BYREF
  PVOID P; // [rsp+98h] [rbp-C70h]
  char v148; // [rsp+A0h] [rbp-C68h]
  unsigned __int8 v149; // [rsp+A1h] [rbp-C67h]
  __int8 v150; // [rsp+A2h] [rbp-C66h]
  unsigned __int32 v151; // [rsp+A4h] [rbp-C64h]
  int JobLimitInformationValidFlags; // [rsp+A8h] [rbp-C60h]
  __int64 v153; // [rsp+B0h] [rbp-C58h]
  _EJOB *v154; // [rsp+B8h] [rbp-C50h] BYREF
  unsigned int v155; // [rsp+C0h] [rbp-C48h] BYREF
  unsigned int v156; // [rsp+C4h] [rbp-C44h]
  PERESOURCE v157; // [rsp+C8h] [rbp-C40h]
  void *Src; // [rsp+D0h] [rbp-C38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-C30h] BYREF
  void *v160; // [rsp+F8h] [rbp-C10h]
  __int64 v161[2]; // [rsp+100h] [rbp-C08h] BYREF
  __int64 v162; // [rsp+110h] [rbp-BF8h] BYREF
  __int64 v163; // [rsp+118h] [rbp-BF0h] BYREF
  PVOID Object; // [rsp+120h] [rbp-BE8h] BYREF
  __m128i v165; // [rsp+128h] [rbp-BE0h] BYREF
  __int64 v166; // [rsp+138h] [rbp-BD0h] BYREF
  wchar_t *v167; // [rsp+140h] [rbp-BC8h]
  __m128i v168; // [rsp+148h] [rbp-BC0h] BYREF
  __int32 v169; // [rsp+158h] [rbp-BB0h]
  __int32 v170; // [rsp+15Ch] [rbp-BACh]
  __int64 v171; // [rsp+160h] [rbp-BA8h]
  __int64 v172; // [rsp+168h] [rbp-BA0h]
  unsigned __int8 *v173; // [rsp+170h] [rbp-B98h]
  unsigned int v174; // [rsp+178h] [rbp-B90h]
  int v175[4]; // [rsp+180h] [rbp-B88h]
  PVOID v176[2]; // [rsp+190h] [rbp-B78h]
  __int128 v177; // [rsp+1A0h] [rbp-B68h] BYREF
  __int128 v178; // [rsp+1B0h] [rbp-B58h]
  int v179; // [rsp+1C0h] [rbp-B48h]
  _QWORD *v180; // [rsp+1C8h] [rbp-B40h] BYREF
  int v181; // [rsp+1D0h] [rbp-B38h]
  int v182; // [rsp+1D4h] [rbp-B34h]
  __int64 v183; // [rsp+1D8h] [rbp-B30h]
  __m128i v184; // [rsp+1E0h] [rbp-B28h]
  __m128i v185; // [rsp+1F0h] [rbp-B18h]
  __int64 v186; // [rsp+200h] [rbp-B08h]
  __int64 v187; // [rsp+208h] [rbp-B00h]
  ULONG_PTR v188; // [rsp+210h] [rbp-AF8h]
  unsigned __int64 v189; // [rsp+218h] [rbp-AF0h]
  _BYTE v190[72]; // [rsp+220h] [rbp-AE8h] BYREF
  _QWORD v191[18]; // [rsp+270h] [rbp-A98h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+300h] [rbp-A08h] BYREF
  _OWORD v193[5]; // [rsp+320h] [rbp-9E8h] BYREF
  __m128i v194; // [rsp+370h] [rbp-998h] BYREF
  __int128 v195; // [rsp+380h] [rbp-988h] BYREF
  unsigned __int128 v196; // [rsp+390h] [rbp-978h]
  __int128 v197; // [rsp+3A0h] [rbp-968h]
  __int64 v198; // [rsp+3B0h] [rbp-958h]
  __int128 v199; // [rsp+3B8h] [rbp-950h] BYREF
  __int128 v200; // [rsp+3C8h] [rbp-940h]
  __int128 v201; // [rsp+3D8h] [rbp-930h]
  _QWORD v202[20]; // [rsp+3F0h] [rbp-918h] BYREF
  _QWORD v203[262]; // [rsp+490h] [rbp-878h] BYREF

  v4 = JobObjectInformationLength;
  Size[0] = JobObjectInformationLength;
  v5 = (int)JobObjectInformationClass;
  v153 = (__int64)JobHandle;
  v136 = JobObjectInformationClass;
  Src = JobObjectInformation;
  memset(&v203[1], 0, 0x100uLL);
  *(_OWORD *)v175 = 0LL;
  v172 = 0LL;
  v171 = 0LL;
  v163 = 0LL;
  v162 = 0LL;
  v138 = 0;
  v166 = 0LL;
  memset(v202, 0, 0x98uLL);
  v194 = 0LL;
  v165 = 0LL;
  memset(v190, 0, 0x44uLL);
  Object = 0LL;
  memset(v191, 0, sizeof(v191));
  Context = 0LL;
  v155 = 0;
  memset(&v203[34], 0, 0x718uLL);
  v177 = 0LL;
  v178 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(v160) = 0;
  memset(v193, 0, 0x48uLL);
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v143 = 0LL;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  v154 = 0LL;
  *(_OWORD *)v161 = 0LL;
  v146 = 0LL;
  v184 = 0LL;
  v185 = 0LL;
  LODWORD(v186) = 0;
  v168 = 0LL;
  *(_OWORD *)v176 = 0LL;
  if ( (unsigned int)(v5 - 1) > 0x30 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v5 )
  {
    case 9:
      if ( (_DWORD)v4 == 144 || (_DWORD)v4 == 152 )
      {
        goto LABEL_14;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0xC:
      v8 = (((_DWORD)v4 - 48) & 0xFFFFFFF7) == 0;
LABEL_13:
      if ( v8 )
      {
        goto LABEL_14;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0x1F:
      if ( (_DWORD)v4 == 48 || (_DWORD)v4 == 96 )
      {
        goto LABEL_14;
      }
      v8 = (_DWORD)v4 == 144;
      goto LABEL_13;
  }
  v7 = dword_140A7D1DC[v5];
  if ( (_DWORD)v4 != v7 && ((_DWORD)v5 != 11 && (_DWORD)v5 != 14 || (unsigned int)v4 < v7) )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_14:
  Thread = KeGetCurrentThread();
  v9 = Thread->PreviousMode;
  PreviousMode = v9;
  v139 = v9;
  if ( v9 )
  {
    v10 = (__m128i *)Src;
    if ( (_DWORD)v4 )
    {
      if ( ((dword_140A7D2AC[v5] - 1) & (unsigned int)Src) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)Src + v4 > 0x7FFFFFFF0000LL || (char *)Src + v4 < Src )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v9 = PreviousMode;
  }
  else
  {
    v10 = (__m128i *)Src;
  }
  if ( !JobHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v12 = 16;
  v13 = 2LL;
  if ( (_DWORD)v5 != 5 )
  {
    v12 = 2;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)JobHandle,
             v12,
             (__int64)PsJobType,
             v9,
             'yQsP',
             &Context,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v14 = 0;
    v137 = 0;
    LOBYTE(v140) = 0;
    v173 = &Thread->WaitBlockFill11[166];
    --Thread->SpecialApcDisable;
    if ( (int)v5 <= 25 )
    {
      if ( (_DWORD)v5 == 25 )
      {
        v21 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        KeResetEvent((PRKEVENT)v21);
LABEL_325:
        ExReleaseResourceLite((PERESOURCE)(v21 + 7));
        goto LABEL_326;
      }
      if ( (int)v5 <= 14 )
      {
        if ( (_DWORD)v5 == 14 )
        {
LABEL_205:
          v145 = 0LL;
          P = 0LL;
          v56 = 16;
          if ( (_DWORD)v5 != 14 )
          {
            v56 = 2;
          }
          Size[0] = v56;
          if ( (unsigned int)v4 % v56 )
          {
            v14 = -1073741820;
            goto LABEL_459;
          }
          v57 = (unsigned int)v4 / v56;
          v156 = v57;
          LODWORD(v203[0]) = 2097153;
          memset((char *)v203 + 4, 0, 0x104uLL);
          v58 = KeQueryActiveGroupCount() - 1;
          LOWORD(v140) = v58;
          while ( v57 )
          {
            if ( (_DWORD)v5 == 14 )
            {
              v59 = *v10;
              v165 = v59;
              epi16 = _mm_extract_epi16(v59, 4);
              v165.m128i_i16[4] = epi16;
              v142 = epi16;
              v153 = v59.m128i_i64[0];
            }
            else
            {
              v61 = v10->m128i_u16[0];
              v142 = v61;
              if ( (unsigned __int16)v61 > v58 )
              {
                goto LABEL_219;
              }
              v153 = qword_140D1EFF8[v61];
              epi16 = v142;
            }
            if ( epi16 > v58 || v203[epi16 + 1] || v153 != (v153 & qword_140D1EFF8[epi16]) )
            {
LABEL_219:
              v14 = -1073741811;
              v137 = -1073741811;
              break;
            }
            KeAddGroupAffinityEx((unsigned __int16 *)v203, v142, v153);
            v57 = --v156;
            v10 = (__m128i *)((char *)Src + Size[0]);
            Src = v10;
            v14 = v137;
            v58 = v140;
          }
          v21 = Context;
          if ( v14 < 0 )
          {
            goto LABEL_501;
          }
          v157 = (PERESOURCE)((char *)Context + 528);
          if ( *((_QWORD *)Context + 66) )
          {
            goto LABEL_225;
          }
          Pool2 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
          v145 = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_140;
          }
          P = (PVOID)PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x28uLL, 0LL);
          if ( P )
          {
            v21 = Context;
LABEL_225:
            SeCaptureSubjectContextEx(
              Thread,
              Thread->ApcState.Process,
              (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
            p_ImpersonationLevel = &SubjectContext.ImpersonationLevel;
            if ( PreviousMode )
            {
              RequiredPrivileges.PrivilegeCount = 1;
              RequiredPrivileges.Control = 1;
              RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
              RequiredPrivileges.Privilege[0].Attributes = 0;
              v63 = SePrivilegeCheck(
                      &RequiredPrivileges,
                      (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                      1);
              LODWORD(SubjectContext.ClientToken) ^= (LODWORD(SubjectContext.ClientToken) ^ v63) & 1;
            }
            else
            {
              LODWORD(SubjectContext.ClientToken) |= 1u;
            }
            *(_QWORD *)&Size[1] = v21 + 7;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v21 + 7), 1u);
            v14 = PspEnumJobsAndProcessesInJobHierarchy(
                    v21,
                    0LL,
                    0LL,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspSetAffinityLimitCallback,
                    (__int64)&SubjectContext,
                    1);
            v137 = v14;
            if ( v14 >= 0 )
            {
              v64 = v157;
              Flink = v157->SystemResourcesList.Flink;
              if ( v157->SystemResourcesList.Flink )
              {
                v177 = *(_OWORD *)&Flink->Blink;
                v178 = *(_OWORD *)&Flink[1].Blink;
                p_ImpersonationLevel = (SECURITY_IMPERSONATION_LEVEL *)&v177;
              }
              else
              {
                v157->SystemResourcesList.Flink = (struct _LIST_ENTRY *)v145;
                v21[67] = P;
                v145 = 0LL;
                p_ImpersonationLevel = 0LL;
              }
              v66 = (struct _SECURITY_SUBJECT_CONTEXT *)v64->SystemResourcesList.Flink;
              *v66 = SubjectContext;
              v66[1].ClientToken = v160;
              v161[0] = (__int64)v21;
              HIDWORD(v161[1]) = *((_DWORD *)v21 + 64);
              LODWORD(v161[1]) = -17;
              v67 = v21 + 33;
              v68 = v203;
              v69 = 2LL;
              do
              {
                *v67 = *v68;
                v67[1] = v68[1];
                v67[2] = v68[2];
                v67[3] = v68[3];
                v67[4] = v68[4];
                v67[5] = v68[5];
                v67[6] = v68[6];
                v67 += 8;
                *(v67 - 1) = v68[7];
                v68 += 8;
                --v69;
              }
              while ( v69 );
              *(_QWORD *)v67 = *(_QWORD *)v68;
              if ( (_DWORD)v5 == 14 && (unsigned int)KeIsEmptyAffinityEx((_WORD *)v21 + 132) )
              {
                *((_DWORD *)v21 + 64) &= ~0x10u;
                _InterlockedAnd((volatile signed __int32 *)v21 + 384, 0xFFFFFFFD);
              }
              else
              {
                *((_DWORD *)v21 + 64) |= 0x10u;
                _InterlockedOr((volatile signed __int32 *)v21 + 384, 2u);
              }
              v21 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPreCallback,
                0LL,
                (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobLimitsProcessCallback,
                (__int64)v161,
                5);
              v14 = v137;
            }
            ExReleaseResourceLite(*(PERESOURCE *)&Size[1]);
            if ( p_ImpersonationLevel )
            {
              SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)p_ImpersonationLevel);
            }
            if ( !v145 )
            {
              goto LABEL_501;
            }
            ExFreePoolWithTag(v145, 'aJsP');
            v55 = (char *)P;
            goto LABEL_243;
          }
LABEL_142:
          v40 = 1632269136;
          v41 = Pool2;
LABEL_143:
          ExFreePoolWithTag(v41, v40);
          v14 = -1073741670;
          goto LABEL_459;
        }
        if ( (_DWORD)v5 == 2 )
        {
          goto LABEL_86;
        }
        if ( (_DWORD)v5 != 4 )
        {
          if ( (_DWORD)v5 == 5 )
          {
            v184 = *v10;
            v185 = v10[1];
            v186 = v10[2].m128i_i64[0];
            v14 = (v184.m128i_i32[0] & 0xFFFFFFF0) != 0 ? -1073741811 : -1073741637;
LABEL_459:
            v21 = Context;
            goto LABEL_501;
          }
          if ( (_DWORD)v5 != 6 )
          {
            if ( (_DWORD)v5 != 7 )
            {
              if ( (_DWORD)v5 != 9 )
              {
                if ( (_DWORD)v5 != 11 )
                {
                  if ( (_DWORD)v5 == 12 )
                  {
                    goto LABEL_44;
                  }
LABEL_458:
                  v14 = -1073741821;
                  goto LABEL_459;
                }
                goto LABEL_205;
              }
LABEL_86:
              memmove(v202, v10, v4);
              if ( (unsigned int)v4 < 0x98 )
              {
                memset((char *)v202 + v4, 0, 152 - v4);
              }
              JobLimitInformationValidFlags = PspGetJobLimitInformationValidFlags(v5, v4);
              Size[0] = ~JobLimitInformationValidFlags;
              v30 = v202[2];
              if ( (~JobLimitInformationValidFlags & v202[2]) != 0 )
              {
                goto LABEL_473;
              }
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              v160 = 0LL;
              LODWORD(v203[66]) = v202[2];
              P = 0LL;
              *(_QWORD *)&Size[1] = 0LL;
              v145 = 0LL;
              HIDWORD(v203[66]) = (v202[2] & 8) != 0 ? LODWORD(v202[5]) : 0;
              if ( (v202[2] & 0x20) != 0 )
              {
                if ( LODWORD(v202[7]) > 6 )
                {
                  goto LABEL_473;
                }
                v31 = PreviousMode;
                if ( (unsigned int)(LODWORD(v202[7]) - 3) <= 1 )
                {
                  v32 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, v153, 2u, PreviousMode) & 1;
                  LOBYTE(v33) = 4 * v32;
                  v140 = v33;
                  if ( !v32 )
                  {
LABEL_93:
                    v14 = -1073741727;
                    goto LABEL_459;
                  }
                  v30 = v202[2];
                }
                BYTE5(v203[169]) = v202[7];
              }
              else
              {
                BYTE5(v203[169]) = 0;
                v31 = PreviousMode;
              }
              if ( (v30 & 0x80u) == 0 )
              {
                HIDWORD(v203[106]) = 5;
              }
              else
              {
                v34 = HIDWORD(v202[7]);
                if ( HIDWORD(v202[7]) >= 0xA )
                {
                  goto LABEL_473;
                }
                if ( HIDWORD(v202[7]) > 5 )
                {
                  v35 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, v153, 2u, v31) & 1;
                  LOBYTE(v36) = 4 * v35;
                  v140 = v36;
                  if ( !v35 )
                  {
                    goto LABEL_93;
                  }
                  v30 = v202[2];
                  v34 = HIDWORD(v202[7]);
                }
                HIDWORD(v203[106]) = v34;
              }
              if ( (v30 & 2) != 0 )
              {
                if ( !v202[0] )
                {
                  goto LABEL_473;
                }
                v203[62] = v202[0];
              }
              else
              {
                v203[62] = 0LL;
              }
              if ( (v30 & 4) != 0 )
              {
                if ( !v202[1] )
                {
                  goto LABEL_473;
                }
                v203[63] = v202[1];
              }
              if ( (v30 & 1) != 0 )
              {
                v37 = v202[3];
                if ( !v202[3] && !v202[4]
                  || v202[3] == -1LL && v202[4] == -1LL
                  || v202[3] > v202[4]
                  || v202[3] < 0x14000uLL )
                {
                  goto LABEL_473;
                }
                if ( v202[3] > (unsigned __int64)PspMinimumWorkingSet )
                {
                  if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, v31) )
                  {
                    goto LABEL_93;
                  }
                  v30 = v202[2];
                  v37 = v202[3];
                }
                v203[64] = v37;
                v203[65] = v202[4];
              }
              else
              {
                v203[64] = 0LL;
                v203[65] = 0LL;
              }
              if ( (v30 & 0x100) != 0 )
              {
                if ( v202[14] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v203[118] = v202[14] >> 12;
              }
              else
              {
                v203[118] = 0LL;
              }
              if ( (v30 & 0x200) != 0 )
              {
                if ( v202[15] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v203[119] = v202[15] >> 12;
              }
              else
              {
                v203[119] = 0LL;
              }
              if ( (v30 & 0x200000) != 0 )
              {
                if ( v202[18] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v203[120] = v202[18] >> 12;
              }
              else
              {
                v203[120] = 0LL;
              }
              LODWORD(v203[67]) = 2097153;
              memset((char *)&v203[67] + 4, 0, 0x104uLL);
              v38 = v203[66];
              v136 = v203[66];
              v21 = Context;
              if ( (v203[66] & 0x10) == 0 )
              {
                LOBYTE(v43) = v140;
                goto LABEL_150;
              }
              if ( (*((_DWORD *)Context + 384) & 2) == 0 && v202[6] )
              {
                if ( !*((_QWORD *)Context + 66) )
                {
                  Pool2 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
                  P = Pool2;
                  if ( !Pool2 )
                  {
                    goto LABEL_140;
                  }
                  *(_QWORD *)&Size[1] = PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x28uLL, 0LL);
                  if ( !*(_QWORD *)&Size[1] )
                  {
                    goto LABEL_142;
                  }
                  v21 = Context;
                  v136 = v203[66];
                  v14 = v137;
                }
                SeCaptureSubjectContextEx(
                  Thread,
                  Thread->ApcState.Process,
                  (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
                v145 = (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel;
                if ( PreviousMode )
                {
                  RequiredPrivileges.PrivilegeCount = 1;
                  RequiredPrivileges.Control = 1;
                  RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                  RequiredPrivileges.Privilege[0].Attributes = 0;
                  v42 = SePrivilegeCheck(
                          &RequiredPrivileges,
                          (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                          1);
                  LODWORD(SubjectContext.ClientToken) ^= (LODWORD(SubjectContext.ClientToken) ^ v42) & 1;
                }
                else
                {
                  LODWORD(SubjectContext.ClientToken) |= 1u;
                }
                v43 = v140;
                LOBYTE(v43) = v140 | 2;
                v140 = v43;
                v38 = v136;
LABEL_150:
                PreviousMode = v43;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v21 + 7), 1u);
                if ( (v38 & 4) == 0 )
                {
                  if ( (v38 & 0x40) != 0 )
                  {
                    v38 |= v21[32] & 4;
                    v203[63] = v21[29];
                  }
                  else
                  {
                    v203[63] = 0LL;
                  }
                }
                v44 = v38 & 0xFFFFFFBF;
                LODWORD(v203[66]) = v44;
                if ( (PreviousMode & 2) == 0 )
                {
                  if ( (v44 & 0x4000) != 0 && (v21[192] & 2) == 0 )
                  {
                    goto LABEL_156;
                  }
LABEL_174:
                  if ( (v21[32] & 1) != 0 && (v203[66] & 1) == 0 )
                  {
                    _InterlockedOr(v133, 0);
                    if ( (qword_140D0C4D0 & 1) != 0 )
                    {
                      ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)&qword_140D0C4D0);
                    }
                    v14 = v137;
                    v21 = Context;
                  }
                  v161[0] = (__int64)v21;
                  HIDWORD(v161[1]) = *((_DWORD *)v21 + 64);
                  v21[30] = v203[64];
                  v21[31] = v203[65];
                  *((_DWORD *)v21 + 65) = HIDWORD(v203[66]);
                  if ( (PreviousMode & 2) != 0 )
                  {
                    v49 = v21 + 33;
                    v50 = &v203[67];
                    do
                    {
                      *v49 = *v50;
                      v49[1] = v50[1];
                      v49[2] = v50[2];
                      v49[3] = v50[3];
                      v49[4] = v50[4];
                      v49[5] = v50[5];
                      v49[6] = v50[6];
                      v49 += 8;
                      *(v49 - 1) = v50[7];
                      v50 += 8;
                      --v13;
                    }
                    while ( v13 );
                    *(_QWORD *)v49 = *(_QWORD *)v50;
                  }
                  *((_BYTE *)v21 + 1085) = BYTE5(v203[169]);
                  *((_DWORD *)v21 + 145) = HIDWORD(v203[106]);
                  v21[28] = v203[62];
                  v21[29] = v203[63];
                  if ( (_DWORD)v5 == 9 )
                  {
                    ExAcquirePushLockExclusiveEx(v21 + 156, 0);
                    *((_DWORD *)v21 + 64) = LODWORD(v203[66]) | v21[32] & Size[0];
                    v21[84] = v203[118];
                    v21[85] = v203[119];
                    v21[86] = v203[120];
                    PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
                  }
                  else
                  {
                    *((_DWORD *)v21 + 64) = LODWORD(v203[66]) | v21[32] & Size[0];
                  }
                  LODWORD(v161[1]) = ~(*((_DWORD *)v21 + 64) | HIDWORD(v161[1]));
                  if ( (v202[2] & 4) != 0 )
                  {
                    PspEnumJobsAndProcessesInJobHierarchy(
                      v21,
                      0LL,
                      0LL,
                      (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobTimeLimitCallback,
                      (__int64)(v21 + 29),
                      1);
                    v21[23] = 0LL;
                    v21[24] = 0LL;
                    KeResetEvent((PRKEVENT)v21);
                  }
                  if ( (v21[32] & 6) != 0 )
                  {
                    _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                    v21 = Context;
                    v14 = v137;
                  }
                  v51 = v161[1];
                  PspEnumJobsAndProcessesInJobHierarchy(
                    v21,
                    (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPreCallback,
                    (unsigned int (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPostCallback,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobLimitsProcessCallback,
                    (__int64)v161,
                    5);
                  v45 = PreviousMode | 1;
                  if ( (v51 & 1) != 0 )
                  {
                    v45 = PreviousMode;
                  }
                  goto LABEL_192;
                }
                if ( (v21[192] & 2) != 0 )
                {
LABEL_156:
                  v14 = -1073741811;
                  v137 = -1073741811;
LABEL_157:
                  v45 = v140;
LABEL_192:
                  v52 = v45 & 1;
                  if ( v52 )
                  {
                    ExAcquirePushLockExclusiveEx(&qword_140D0C4D0, 0);
                    _InterlockedOr((volatile signed __int32 *)v21 + 384, 0x100u);
                    v21 = Context;
                    v53 = (char *)Context + 40;
                    for ( i = (char *)*((_QWORD *)Context + 5); i != v53; i = *(char **)i )
                    {
                      if ( (*((_DWORD *)i - 90) & 1) == 0 )
                      {
                        PspAddProcessToWorkingSetChangeList((_KPROCESS *)(i - 1480));
                      }
                    }
                    v14 = v137;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v21 + 7));
                  if ( v52 )
                  {
                    PspApplyWorkingSetLimits((__int64)v21);
                  }
                  if ( v145 )
                  {
                    SeReleaseSubjectContext(v145);
                  }
                  if ( !P )
                  {
                    goto LABEL_501;
                  }
                  ExFreePoolWithTag(P, 'aJsP');
                  v55 = *(char **)&Size[1];
LABEL_243:
                  PsReturnSharedPoolQuota(v55, 0x28uLL, 0LL);
                  goto LABEL_501;
                }
                if ( (v21[32] & 0x10) != 0 )
                {
                  KeFirstGroupAffinityEx((_GROUP_AFFINITY *)&v165, (_WORD *)v21 + 132);
                  Group = v165.m128i_u16[4];
                }
                else
                {
                  Group = KeGetCurrentPrcb()->Group;
                  v165.m128i_i16[4] = Group;
                }
                if ( v202[6] != (qword_140D1EFF8[Group] & v202[6]) )
                {
                  v21 = Context;
                  goto LABEL_156;
                }
                if ( LOWORD(v203[67]) <= (unsigned int)v165.m128i_i16[4] )
                {
                  if ( WORD1(v203[67]) <= (unsigned int)v165.m128i_i16[4] )
                  {
LABEL_167:
                    v21 = Context;
                    v14 = PspEnumJobsAndProcessesInJobHierarchy(
                            Context,
                            0LL,
                            0LL,
                            (__int64 (__fastcall *)(_QWORD *, __int64))PspSetAffinityLimitCallback,
                            (__int64)&SubjectContext,
                            1);
                    v137 = v14;
                    if ( v14 < 0 )
                    {
                      goto LABEL_157;
                    }
                    v47 = v21[66];
                    if ( v47 )
                    {
                      v177 = *(_OWORD *)(v47 + 8);
                      v178 = *(_OWORD *)(v47 + 24);
                      v145 = (PSECURITY_SUBJECT_CONTEXT)&v177;
                    }
                    else
                    {
                      v21[66] = P;
                      v21[67] = *(_QWORD *)&Size[1];
                      P = 0LL;
                      v145 = 0LL;
                    }
                    v48 = (struct _SECURITY_SUBJECT_CONTEXT *)v21[66];
                    *v48 = SubjectContext;
                    v48[1].ClientToken = v160;
                    goto LABEL_174;
                  }
                  LOWORD(v203[67]) = v165.m128i_i16[4] + 1;
                }
                v203[v165.m128i_u16[4] + 68] |= v202[6];
                goto LABEL_167;
              }
LABEL_353:
              v14 = -1073741811;
              goto LABEL_501;
            }
            v146 = 0LL;
            *(__m128i *)v175 = *v10;
            if ( !*(_QWORD *)&v175[2] )
            {
              v21 = Context;
              ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
              if ( v21 )
              {
                ExAcquirePushLockExclusiveEx(v21 + 156, 0);
              }
              v22 = (void *)v21[69];
              v21[69] = 0LL;
              PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
              ExReleaseResourceLite((PERESOURCE)(v21 + 7));
              if ( v22 )
              {
                ObfDereferenceObjectWithTag(v22, 'bJsP');
              }
              goto LABEL_501;
            }
            v14 = ObpReferenceObjectByHandleWithTag(
                    *(ULONG_PTR *)&v175[2],
                    2,
                    (__int64)IoCompletionObjectType,
                    PreviousMode,
                    'bJsP',
                    &Object,
                    0LL,
                    0LL);
            v21 = Context;
            if ( v14 >= 0 )
            {
              if ( *((_QWORD *)Context + 152) )
              {
                MiniCompletionPacket = 0LL;
              }
              else
              {
                MiniCompletionPacket = IoAllocateMiniCompletionPacket(
                                         (PIO_MINI_PACKET_CALLBACK_ROUTINE)PspNotificationPacketCallback,
                                         Context);
                v146 = MiniCompletionPacket;
                if ( !MiniCompletionPacket )
                {
                  v14 = -1073741670;
                  goto LABEL_68;
                }
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v21 + 7), 1u);
              if ( v21[69] || (v21[32] & 0x2000) != 0 && (v21[192] & 1) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(v21 + 7));
                ObfDereferenceObjectWithTag(Object, 'bJsP');
                v14 = -1073741811;
                MiniCompletionPacket = v146;
              }
              else
              {
                if ( v21[152] )
                {
                  MiniCompletionPacket = v146;
                }
                else
                {
                  v21[152] = MiniCompletionPacket;
                  MiniCompletionPacket = 0LL;
                }
                ExAcquirePushLockExclusiveEx(v21 + 156, 0);
                v21[70] = *(_QWORD *)v175;
                v21[69] = Object;
                v21[71] = 0LL;
                PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
                if ( (v21[136] & 0x40) != 0 )
                {
                  PspEnumJobsAndProcessesInJobHierarchy(
                    v21,
                    0LL,
                    0LL,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspAssociateCompletionPortCallback,
                    (__int64)v21,
                    1);
                }
                ExReleaseResourceLite((PERESOURCE)(v21 + 7));
              }
              goto LABEL_68;
            }
            MiniCompletionPacket = 0LL;
LABEL_68:
            if ( MiniCompletionPacket )
            {
              MiniCompletionPacket->MiniPacketCallback = 0LL;
              IopFreeMiniCompletionPacket((ULONG_PTR)MiniCompletionPacket);
            }
            goto LABEL_501;
          }
          v174 = v10->m128i_i32[0];
          v24 = v174;
          v21 = Context;
          if ( v174 > 1 )
          {
            goto LABEL_353;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
          *((_DWORD *)v21 + 137) = v24;
          goto LABEL_72;
        }
        v151 = v10->m128i_i32[0];
        v21 = Context;
        if ( (v151 & 0xFFFFFE00) != 0 )
        {
          goto LABEL_353;
        }
        v26 = 8;
        PspLockJobChain((PESILO)Context, Thread, 0);
        if ( PspDoesJobHierarchyPermitUILimits(v21, 0) )
        {
          if ( *((_DWORD *)v21 + 144) == -2 )
          {
            v14 = -1073741790;
          }
          else
          {
            v21 = Context;
            PspBindProcessSessionToJob((__int64)Context, (__int64)KeGetCurrentThread()->ApcState.Process);
            v155 = *v27;
            if ( v155 > 0xFFFFFFFD )
            {
              goto LABEL_83;
            }
            if ( *((_DWORD *)v21 + 136) == v151 )
            {
              goto LABEL_83;
            }
            v182 = 0;
            PspUnlockJobChain((PESILO)v21, Thread, 1);
            v26 = 0;
            v180 = v21;
            v181 = 0;
            v183 = v151;
            v14 = PsInvokeWin32Callout(6, (__int64)&v180, 1, &v155);
            v137 = v14;
            if ( v14 >= 0 )
            {
LABEL_83:
              *((_DWORD *)v21 + 136) = v151;
              _InterlockedOr((volatile signed __int32 *)v21 + 384, 0x10u);
              v21 = Context;
              v14 = v137;
            }
          }
        }
        else
        {
          v14 = -1073741637;
        }
        v28 = Thread;
        v29 = (_EJOB *)v21;
        if ( v26 == 8 )
        {
LABEL_85:
          PspUnlockJobChain(v29, v28, 0);
          goto LABEL_501;
        }
LABEL_450:
        PspUnlockJob((__int64)v29, v28);
        goto LABEL_501;
      }
      if ( (_DWORD)v5 != 15 )
      {
        if ( (_DWORD)v5 != 16 )
        {
          if ( (_DWORD)v5 == 18 )
          {
            v194 = *v10;
            if ( v194.m128i_i32[0]
              && (v194.m128i_i32[0] & 0xFFFFFFF0) == 0
              && ((v194.m128i_i8[0] & 1) != 0 || (v194.m128i_i8[0] & 8) == 0) )
            {
              v21 = Context;
              v14 = PspFreezeJobTree((__int64)Context, (__int64)&v194);
              if ( v14 >= 0 )
              {
                v10->m128i_i32[0] = v194.m128i_i32[0];
              }
              goto LABEL_501;
            }
            goto LABEL_473;
          }
          if ( (_DWORD)v5 != 21 )
          {
            switch ( (_DWORD)v5 )
            {
              case 0x16:
                LOBYTE(v138) = v10->m128i_i8[0];
                v21 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v21[192] & 0x20) == 0 )
                {
                  goto LABEL_252;
                }
                v73 = v21[153];
                v74 = *(_DWORD *)(v73 + 40);
                if ( (v74 & 0x40) != 0 )
                {
                  goto LABEL_252;
                }
                if ( (v74 & 0x21) != 0 )
                {
                  v14 = -1073741637;
                  goto LABEL_72;
                }
                if ( ((v74 >> 3) & 1) == ((_BYTE)v138 != 0) )
                {
                  goto LABEL_252;
                }
                *(_DWORD *)(v73 + 40) = ((_BYTE)v138 != 0 ? 8 : 0) | v74 & 0xFFFFFFF7;
                KeSetSchedulingGroupRankBias(v21[153] + 128LL, v138);
                PspEnumJobsAndProcessesInJobHierarchy(
                  v21,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(_QWORD *, __int64))PspSetProcessCacheIsolationCallback,
                  (__int64)&v138,
                  1);
                break;
              case 0x17:
                if ( v10->m128i_i8[0] != 1 )
                {
                  v14 = -1073741811;
                  v137 = -1073741811;
                  v21 = Context;
                  goto LABEL_501;
                }
                v21 = Context;
                PspEnumJobsAndProcessesInJobHierarchy(
                  Context,
                  0LL,
                  (unsigned int (__fastcall *)(__int64, __int64))PspEnableTimerVirtualization,
                  (__int64 (__fastcall *)(_QWORD *, __int64))PspEnableProcessTimerVirtualization,
                  0LL,
                  0);
                goto LABEL_326;
              case 0x18:
                v70 = v10->m128i_i64[0];
                v187 = v10->m128i_i64[0];
                v21 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v21[192] & 0x20) == 0 )
                {
LABEL_252:
                  v14 = -1073741811;
LABEL_72:
                  v25 = (_ERESOURCE *)(v21 + 7);
LABEL_73:
                  ExReleaseResourceLite(v25);
                  goto LABEL_501;
                }
                v71 = v21[153];
                v72 = *(_DWORD *)(v71 + 40);
                if ( (v72 & 0x10) == 0 )
                {
                  *(_DWORD *)(v71 + 40) = v72 | 0x10;
                  KeInitializeDpc((PRKDPC)(v71 + 48), (PKDEFERRED_ROUTINE)PspJobCycleTimeNotificationDpcRoutine, v21);
                }
                KeSetSchedulingGroupCycleNotification(v71 + 128, v71 + 48, v70);
                break;
              default:
                goto LABEL_458;
            }
            v14 = 0;
            goto LABEL_72;
          }
          v148 = v10->m128i_i8[0];
          v21 = Context;
          v75 = PspSetBackgroundJobTree((char *)Context, v148);
LABEL_267:
          v14 = v75;
          if ( v75 < 0 )
          {
            goto LABEL_501;
          }
          goto LABEL_326;
        }
        v170 = v10->m128i_i32[0];
        v76 = v170;
        v21 = Context;
        if ( (v170 & 0xFFFFC001) != 0 )
        {
          goto LABEL_353;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( v21 )
        {
          ExAcquirePushLockExclusiveEx(v21 + 156, 0);
        }
        *((_DWORD *)v21 + 272) = v76;
        PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
        goto LABEL_325;
      }
      memmove(&v162, v10, v4);
      v77 = v162;
      if ( (v162 & 0xFFFFFFE0) != 0 )
      {
        goto LABEL_473;
      }
      LODWORD(v143) = HIDWORD(v162);
      Size[0] = v162 & 1;
      if ( (v162 & 1) != 0 )
      {
        if ( (v162 & 2) != 0 )
        {
          if ( (v162 & 0x10) != 0 )
          {
            goto LABEL_473;
          }
          v78 = (unsigned int)(HIDWORD(v162) - 1) <= 8;
        }
        else if ( (v162 & 0x10) != 0 )
        {
          if ( (v162 & 4) != 0 || !WORD2(v162) || WORD2(v162) > HIWORD(v162) )
          {
            goto LABEL_473;
          }
          v78 = HIWORD(v162) <= 0x2710u;
        }
        else
        {
          v78 = (unsigned int)(HIDWORD(v162) - 1) <= 0x270F;
        }
        if ( !v78 )
        {
          goto LABEL_473;
        }
      }
      v21 = Context;
      PspLockJobChain((PESILO)Context, Thread, 0);
      v79 = *((_DWORD *)v21 + 384);
      if ( Size[0] )
      {
        if ( (v79 & 0x20) == 0 )
        {
          RateControl = PspAllocateRateControl(2);
          v81 = RateControl;
          if ( !RateControl )
          {
            v14 = -1073741670;
            goto LABEL_323;
          }
          v21[153] = RateControl;
LABEL_299:
          v82 = (char *)(v21 + 153);
          *(_QWORD *)&Size[1] = v21 + 153;
          *(_DWORD *)(v21[153] + 40LL) = 0;
          v83 = WORD2(v162);
          *(_DWORD *)(v21[153] + 44LL) = HIDWORD(v162);
          if ( Size[0] )
          {
            if ( (v77 & 4) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v82 + 40LL) |= 1u;
              WORD1(v143) = v83;
            }
            if ( (v77 & 2) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v82 + 40LL) |= 4u;
              HIDWORD(v143) = 0;
            }
            else
            {
              HIDWORD(v143) = 1;
              if ( (v77 & 0x14) == 0 )
              {
                WORD1(v143) = 10000;
              }
            }
            if ( (v77 & 8) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v82 + 40LL) |= 2u;
            }
            if ( (v77 & 0x10) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v82 + 40LL) |= 0x20u;
            }
            v84 = *(_QWORD *)v82;
            v85 = (__int64 *)(*(_QWORD *)v82 + 128LL);
            if ( *(_QWORD **)v82 == v81 )
            {
              *v85 = v143;
              v14 = PspAddSchedulingGroupToJobChain(v21[161], (__int64)v21);
              v137 = v14;
              if ( v14 < 0 )
              {
                v86 = *(_QWORD **)&Size[1];
                if ( **(_QWORD **)&Size[1] )
                {
                  PspFreeRateControl(**(char ****)&Size[1], 2);
                  *v86 = 0LL;
                }
                goto LABEL_323;
              }
              _InterlockedOr((volatile signed __int32 *)v21 + 384, 0x20u);
              v21 = Context;
              v82 = *(char **)&Size[1];
            }
            else
            {
              v146 = (_IO_MINI_COMPLETION_PACKET_USER *)(*(_QWORD *)v82 + 128LL);
              if ( (*(_DWORD *)(v84 + 40) & 4) != 0 )
              {
                KeSetSchedulingGroupWeights(1u, (__int64)&v146, (__int64)&v143);
              }
              else
              {
                KeSetSchedulingGroupCpuRates((__int64)v85, (unsigned __int16 **)&v146, &v143);
              }
            }
            v163 = *(_QWORD *)(*(_QWORD *)v82 + 40LL);
          }
          else
          {
            v143 = 0x327102710LL;
            *(_DWORD *)(*(_QWORD *)v82 + 40LL) |= 0x40u;
            v87 = v143;
            *(_DWORD *)(*(_QWORD *)v82 + 44LL) = v143;
            v146 = (_IO_MINI_COMPLETION_PACKET_USER *)(*(_QWORD *)v82 + 128LL);
            HIBYTE(v138) = (HIDWORD(v146->ListEntry.Flink) & 4) != 0;
            v21[155] += KeQuerySchedulingGroupReadyTime((__int64)v146);
            KeSetSchedulingGroupCpuRates(v88, (unsigned __int16 **)&v146, &v143);
            HIDWORD(v163) = v87;
            if ( HIBYTE(v138) )
            {
              HIBYTE(v138) = 0;
              PspEnumJobsAndProcessesInJobHierarchy(
                v21,
                0LL,
                0LL,
                (__int64 (__fastcall *)(_QWORD *, __int64))PspSetProcessCacheIsolationCallback,
                (__int64)&v138 + 1,
                1);
            }
          }
          v14 = 0;
          if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
          {
            EtwTraceJobSetQuery((__int64)v21, 15LL, (__int64)&v163, 0LL, 0, 0x725u);
          }
LABEL_323:
          v28 = Thread;
          v29 = (_EJOB *)v21;
          goto LABEL_85;
        }
      }
      else if ( (v79 & 0x20) == 0 )
      {
        v14 = -1073741811;
        goto LABEL_323;
      }
      v81 = 0LL;
      goto LABEL_299;
    }
    if ( (int)v5 > 42 )
    {
      if ( (_DWORD)v5 == 43 )
      {
        v189 = v10->m128i_i64[0];
        v21 = Context;
        Silo = PspSetJobMemoryPartition((_EJOB *)Context, PreviousMode, v189);
        goto LABEL_500;
      }
      if ( (_DWORD)v5 == 44 )
      {
        v21 = Context;
        v90 = (_ERESOURCE *)((char *)Context + 56);
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( *((int *)v21 + 384) >= 0 )
        {
          *((__m128i *)v21 + 92) = *v10;
          _InterlockedOr((volatile signed __int32 *)v21 + 384, 0x80000000);
          ExReleaseResourceLite(v90);
          v14 = 0;
          goto LABEL_459;
        }
        v14 = -1073741791;
LABEL_497:
        v25 = v90;
        goto LABEL_73;
      }
      if ( (_DWORD)v5 != 45 )
      {
        if ( (_DWORD)v5 == 46 )
        {
          v166 = v10->m128i_i64[0];
          v21 = Context;
          v75 = PspSetEnergyTrackingStateJobTree((char *)Context, &v166);
          goto LABEL_267;
        }
        if ( (_DWORD)v5 != 47 )
        {
          if ( (_DWORD)v5 == 48 )
          {
            v172 = v10->m128i_i64[0];
            if ( (v172 & 0xFFFFFFFE) != 0 || HIDWORD(v172) >= 5 )
            {
              goto LABEL_473;
            }
            v21 = Context;
            v128 = HIDWORD(v172);
            if ( (v172 & 1) == 0 )
            {
              v128 = 5;
            }
            PspSetIoPriorityLimitJobTree((char *)Context, v128);
          }
          else
          {
            if ( (_DWORD)v5 != 49 )
            {
              goto LABEL_458;
            }
            v171 = v10->m128i_i64[0];
            if ( (v171 & 0xFFFFFFFE) != 0 || HIDWORD(v171) >= 8 )
            {
              goto LABEL_473;
            }
            v21 = Context;
            if ( (v171 & 1) != 0 )
            {
              if ( !HIDWORD(v171) )
              {
                goto LABEL_353;
              }
              v127 = HIDWORD(v171);
            }
            else
            {
              v127 = 8;
            }
            PspSetPagePriorityLimitJobTree((char *)Context, v127);
          }
LABEL_326:
          v14 = 0;
          goto LABEL_501;
        }
        v150 = v10->m128i_i8[0];
        if ( v150 != 1 )
        {
          goto LABEL_473;
        }
        v129 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
        v21 = Context;
        if ( v129 )
        {
          if ( (*((_DWORD *)Context + 384) & 0x40000000) == 0 )
          {
            goto LABEL_353;
          }
          v14 = PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 2) == 0 ? 0xC0000022 : 0;
LABEL_501:
          v8 = (*(_WORD *)v173)++ == 0xFFFF;
          if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)Thread->ApcState.ApcListHead[0].Flink != &Thread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( v14 )
          {
            if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
            {
              EtwTraceJobSetQuery((__int64)v21, (unsigned int)v5, 0LL, 0LL, v14, 0x727u);
            }
          }
          ObfDereferenceObjectWithTag(v21, 'yQsP');
          return v14;
        }
        goto LABEL_349;
      }
      v21 = Context;
      if ( (*((_DWORD *)Context + 384) & 0x40000000) == 0 )
      {
        goto LABEL_351;
      }
      v167 = 0LL;
      v168 = *v10;
      v130 = _mm_srli_si128(v168, 8).m128i_u64[0];
      if ( !v130 || (unsigned __int16)(v168.m128i_i16[0] - 1) > 0x206u || (v168.m128i_i8[0] & 1) != 0 )
      {
        v14 = -1073741811;
        v137 = -1073741811;
        goto LABEL_501;
      }
      if ( PreviousMode == 1 )
      {
        if ( (v130 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v130 + v168.m128i_u16[0] > 0x7FFFFFFF0000LL || v130 + v168.m128i_u16[0] < v130 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      v131 = v168.m128i_u16[0];
      v132 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v168.m128i_u16[0], 'rSsP');
      v122 = v132;
      v167 = v132;
      if ( !v132 )
      {
        v14 = -1073741670;
        v137 = -1073741670;
        goto LABEL_501;
      }
      memmove(v132, (const void *)v130, v131);
      if ( wcsnlen(v122, v131 >> 1) == v131 >> 1 )
      {
        v168.m128i_i64[1] = (__int64)v122;
        v14 = PspAssignSiloSystemRootPath((PESILO)v21, (unsigned __int16 *)&v168);
      }
      else
      {
        v14 = -1073741811;
      }
      if ( !v122 )
      {
        goto LABEL_501;
      }
      v123 = 1918071632;
LABEL_439:
      ExFreePoolWithTag(v122, v123);
      goto LABEL_501;
    }
    if ( (_DWORD)v5 == 42 )
    {
      v124 = 0;
      *(__m128i *)v190 = *v10;
      *(__m128i *)&v190[16] = v10[1];
      *(__m128i *)&v190[32] = v10[2];
      *(__m128i *)&v190[48] = v10[3];
      *(_QWORD *)&v190[64] = v10[4].m128i_i64[0];
      v21 = Context;
      if ( (*(_DWORD *)v190 & 0xFFFFFFFC) != 0 || (v190[0] & 3) == 0 )
      {
        v14 = -1073741811;
      }
      else
      {
        v124 = 8;
        v125 = Thread;
        PspLockRootJobExclusive((__int64)Context, Thread, &v154);
        PspLockJobConditionally((__int64)v21, &v154);
        LOBYTE(v126) = v190[0] & 1;
        v14 = PspSetJobIoAttribution(v21, v126, 1, 1u);
        if ( v14 >= 0 )
        {
          PspUnlockJobConditionally((__int64)v21, &v154);
          PspUnlockJob((__int64)v154, v125);
          v124 = 0;
        }
      }
      if ( v124 != 8 )
      {
        goto LABEL_501;
      }
      PspUnlockJobConditionally((__int64)v21, &v154);
      v28 = Thread;
      v29 = v154;
      goto LABEL_450;
    }
    if ( (_DWORD)v5 == 27 )
    {
      v21 = Context;
      if ( Context )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)Context + 156, 0);
      }
      v21[88] = 0LL;
      v21[87] = 0LL;
      PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
      goto LABEL_326;
    }
    if ( (_DWORD)v5 != 31 )
    {
      switch ( (_DWORD)v5 )
      {
        case ' ':
          v21 = Context;
          Silo = PspSetNetRateControl(v10, Size[0], Context);
          break;
        case '!':
LABEL_44:
          if ( (_DWORD)v4 == 48 )
          {
            memmove(&v199, v10, v4);
            v16 = DWORD2(v201);
            v19 = *((_QWORD *)&v199 + 1);
            v20 = v199;
            v193[0] = v199;
            v17 = *((_QWORD *)&v200 + 1);
            v18 = v200;
            v193[1] = v200;
            LODWORD(v193[2]) = v201;
            *(_QWORD *)((char *)&v193[2] + 4) = *(_QWORD *)((char *)&v201 + 4);
            v15 = 459268;
            JobLimitInformationValidFlags = 459268;
          }
          else
          {
            if ( (_DWORD)v4 == 56 )
            {
              memmove(&v195, v10, v4);
              v16 = v198;
              DWORD2(v193[2]) = v198;
              v19 = *((_QWORD *)&v195 + 1);
              v20 = v195;
              v193[0] = v195;
              v95 = *((_QWORD *)&v196 + 1);
              v96 = v196;
              *(_QWORD *)&v193[3] = v96 >> 64;
              v18 = v96;
              *(_QWORD *)&v193[1] = v196;
              v17 = v197;
              *(_OWORD *)((char *)&v193[1] + 8) = v197;
              v15 = 2589188;
              JobLimitInformationValidFlags = 2589188;
              goto LABEL_359;
            }
            memmove(v193, v10, v4);
            v15 = 2064900;
            JobLimitInformationValidFlags = 2064900;
            v16 = DWORD2(v193[2]);
            v17 = *((_QWORD *)&v193[1] + 1);
            v18 = *(_QWORD *)&v193[1];
            v19 = *((_QWORD *)&v193[0] + 1);
            v20 = *(_QWORD *)&v193[0];
          }
          v95 = *(_QWORD *)&v193[3];
LABEL_359:
          if ( (~v15 & v16) == 0 )
          {
            if ( (v16 & 0x8000) != 0 )
            {
              if ( v95 < 0x1000 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              v95 = 0LL;
              *(_QWORD *)&v193[3] = 0LL;
            }
            if ( (v16 & 0x200) != 0 )
            {
              if ( v17 < 0x1000 || v17 < v95 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *((_QWORD *)&v193[1] + 1) = 0LL;
            }
            if ( (v16 & 4) != 0 )
            {
              if ( !v18 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *(_QWORD *)&v193[1] = 0LL;
            }
            if ( (v16 & 0x10000) != 0 )
            {
              if ( !v20 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *(_QWORD *)&v193[0] = 0LL;
            }
            if ( (v16 & 0x20000) != 0 )
            {
              if ( !v19 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *((_QWORD *)&v193[0] + 1) = 0LL;
            }
            for ( j = 0; j < 3; j = v101 + 1 )
            {
              PspNotificationLimitRateControlToleranceField((__int64)v193, j);
              PspNotificationLimitRateControlToleranceIntervalField((__int64)v193, v98);
              v100 = PspRateControlLimitFlag(v99);
              if ( (v100 & v104) != 0 )
              {
                if ( !*v102 || *v102 > 3 || !*v103 || *v103 > 3 )
                {
                  goto LABEL_473;
                }
              }
              else
              {
                *v102 = 0;
                *v103 = 0;
              }
            }
            v21 = Context;
            v105 = (struct _SECURITY_SUBJECT_CONTEXT **)((char *)Context + 1200);
            if ( *((_QWORD *)Context + 150) )
            {
              v106 = 0LL;
              *(_QWORD *)&Size[1] = 0LL;
              goto LABEL_396;
            }
            v106 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'bJsP');
            if ( v106 )
            {
              *(_QWORD *)&Size[1] = PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x88uLL, 0LL);
              v41 = v106;
              if ( !*(_QWORD *)&Size[1] )
              {
                v40 = 1649046352;
                goto LABEL_143;
              }
              memset(v106, 0, 0x88uLL);
              v21 = Context;
LABEL_396:
              v157 = (PERESOURCE)(v21 + 7);
              ExAcquireResourceExclusiveLite((PERESOURCE)(v21 + 7), 1u);
              if ( *v105 )
              {
                if ( v106 )
                {
                  ExFreePoolWithTag(v106, 'bJsP');
                  PsReturnSharedPoolQuota(*(char **)&Size[1], 0x88uLL, 0LL);
                }
              }
              else
              {
                *v105 = v106;
                v21[151] = *(_QWORD *)&Size[1];
              }
              v107 = *v105;
              ClientToken = (int)(*v105)->ClientToken;
              *(_OWORD *)&v107->ImpersonationLevel = v193[0];
              v107->ProcessAuditId = *(PVOID *)&v193[1];
              for ( k = 0; k < 3; k = v115 + 1 )
              {
                v110 = (_DWORD *)PspNotificationLimitRateControlToleranceField((__int64)v193, k);
                *(_DWORD *)(v111 - 12) = *v110;
                v113 = (_DWORD *)PspNotificationLimitRateControlToleranceIntervalField((__int64)v193, v112);
                *v114 = *v113;
              }
              *(_QWORD *)&Size[1] = v21 + 156;
              ExAcquirePushLockExclusiveEx(v21 + 156, 0);
              v107[1].ClientToken = (PACCESS_TOKEN)(*(_QWORD *)&v193[3] >> 12);
              *(_QWORD *)&v107[1].ImpersonationLevel = *((_QWORD *)&v193[1] + 1) >> 12;
              LODWORD((*v105)->ClientToken) = DWORD2(v193[2]);
              PspUnlockJobMemoryLimitsExclusive((__int64)v21, 0LL, 0LL);
              if ( ((__int64)(*v105)->ClientToken & 0xFFFF7DFF) != 0 )
              {
                _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                v21 = Context;
              }
              if ( ClientToken )
              {
                v116 = *v105;
                if ( LODWORD((*v105)->ClientToken) )
                {
LABEL_409:
                  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
                  {
                    EtwTraceJobSetQuery((__int64)v21, (unsigned int)v5, (__int64)v193, 0LL, 0, 0x725u);
                  }
                  ExReleaseResourceLite(v157);
                  ExAcquirePushLockSharedEx(*(PULONG_PTR *)&Size[1], 0);
                  v117 = v21[194];
                  v21 = Context;
                  JobMemoryUsageNotificationViolations = PspGetJobMemoryUsageNotificationViolations(
                                                           (__int64)Context,
                                                           *((_QWORD *)Context + 149),
                                                           *((_QWORD *)Context + 149) + v117,
                                                           33280);
                  PspUnlockJobMemoryLimitsShared((PEJOB)v21, 0LL);
                  if ( JobMemoryUsageNotificationViolations )
                  {
                    PspScheduleEnforcementWorker(v21[162]);
                    v21 = Context;
                  }
                  goto LABEL_326;
                }
              }
              else
              {
                v116 = *v105;
                if ( !LODWORD((*v105)->ClientToken) )
                {
                  goto LABEL_409;
                }
              }
              PspEnumJobsAndProcessesInJobHierarchy(
                v21,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobNotificationCountCallback,
                0LL,
                0LL,
                (__int64)v116,
                5);
              goto LABEL_409;
            }
LABEL_140:
            v14 = -1073741670;
            goto LABEL_501;
          }
LABEL_473:
          v14 = -1073741811;
          goto LABEL_459;
        case '#':
          v21 = Context;
          Silo = PspCreateSilo((__int64)Context);
          break;
        case '%':
          v94 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v21 = Context;
          if ( !v94 )
          {
            goto LABEL_349;
          }
          if ( (*((_DWORD *)Context + 384) & 0x40000000) == 0 )
          {
            goto LABEL_351;
          }
          if ( !PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
          {
            goto LABEL_353;
          }
          v179 = v10->m128i_i32[0];
          Silo = ObCreateSiloRootDirectory((PESILO)v21, v179);
          break;
        case '(':
          v92 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v21 = Context;
          if ( v92 )
          {
            if ( (*((_DWORD *)Context + 384) & 0x40000000) != 0 )
            {
              if ( !PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                goto LABEL_353;
              }
              v188 = v10->m128i_i64[0];
              v149 = v10->m128i_u8[8];
              Silo = PspConvertSiloToServerSilo((struct _LIST_ENTRY *)v21, PreviousMode, v188, v149);
              break;
            }
LABEL_351:
            v14 = -1073740535;
            goto LABEL_501;
          }
LABEL_349:
          v14 = -1073741727;
          goto LABEL_501;
        case ')':
          v169 = v10->m128i_i32[0];
          v21 = Context;
          if ( !PspJobIsAppSilo((__int64)Context) || v89 != 2 )
          {
            goto LABEL_353;
          }
          v90 = (_ERESOURCE *)(v21 + 7);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v21 + 7), 1u);
          if ( *((_DWORD *)v21 + 360) )
          {
            v14 = -1073740529;
          }
          else
          {
            v91 = _interlockedbittestandset((volatile signed __int32 *)v21 + 384, 0x1Du);
            v21 = Context;
            if ( v91 )
            {
              v14 = 255;
            }
            else
            {
              PspHardDereferenceSiloWorker((__int64)Context);
              v14 = 0;
            }
          }
          goto LABEL_497;
        default:
          goto LABEL_458;
      }
LABEL_500:
      v14 = Silo;
      goto LABEL_501;
    }
    memmove(v191, v10, v4);
    if ( v191[3] )
    {
      v119 = v191[5];
      if ( !LOWORD(v191[5]) )
      {
        goto LABEL_427;
      }
      if ( (v191[3] & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v191[3] + (unsigned __int64)LOWORD(v191[5]) > 0x7FFFFFFF0000LL
        || v191[3] + (unsigned __int64)LOWORD(v191[5]) < v191[3] )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
        v119 = v191[5];
      }
      if ( !v119 || (v119 & 1) != 0 )
      {
LABEL_427:
        v14 = -1073741811;
        v137 = -1073741811;
        v21 = Context;
        goto LABEL_437;
      }
      v120 = 32;
      if ( PreviousMode == 1 )
      {
        v120 = 257;
      }
      v176[1] = ExAllocatePool2((POOL_FLAGS)v120, v119 + 2LL, 'bJsP');
      if ( !v176[1] )
      {
        v14 = -1073741801;
        v137 = -1073741801;
        v21 = Context;
        goto LABEL_437;
      }
      v121 = v176[1];
      memmove(v176[1], (const void *)v191[3], LOWORD(v191[5]));
      v121[(unsigned __int64)LOWORD(v191[5]) >> 1] = 0;
      v191[3] = v121;
    }
    if ( (v191[4] & 0xFFFFFFF000000000uLL) != 0 )
    {
      v14 = -1073741811;
    }
    else
    {
      if ( !v191[7] && !v191[2] && !v191[10] || PspIsContextAdmin() )
      {
        v21 = Context;
        v14 = PspSetJobIoRateControl((unsigned __int64)Context, (__int64)v191);
        goto LABEL_437;
      }
      v14 = -1073741790;
    }
    v21 = Context;
LABEL_437:
    v122 = (wchar_t *)v176[1];
    if ( !v176[1] )
    {
      goto LABEL_501;
    }
    v123 = 0;
    goto LABEL_439;
  }
  return result;
}
