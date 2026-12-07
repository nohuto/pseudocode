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
  __int64 v14; // rdx
  int v15; // esi
  int v16; // eax
  int v17; // r8d
  unsigned __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r11
  __int64 v21; // r10
  _QWORD *v22; // r14
  void *v23; // rdi
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rbx
  unsigned int v25; // ebx
  _ERESOURCE *v26; // rcx
  char v27; // bl
  unsigned int *v28; // r11
  PETHREAD v29; // rdx
  __int64 v30; // rcx
  int v31; // edx
  KPROCESSOR_MODE v32; // r14
  char v33; // al
  int v34; // ecx
  int v35; // eax
  char v36; // al
  int v37; // ecx
  __int64 v38; // rcx
  ULONG v39; // edi
  struct _SECURITY_SUBJECT_CONTEXT *Pool2; // rdi
  ULONG v41; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v42; // rcx
  BOOLEAN v43; // al
  int v44; // eax
  unsigned int v45; // edi
  char v46; // di
  unsigned __int16 Group; // ax
  __int64 v48; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v49; // rax
  _OWORD *v50; // rcx
  _OWORD *v51; // rax
  char v52; // bl
  char v53; // di
  char *v54; // rsi
  char *i; // rbx
  char *v56; // rcx
  unsigned int v57; // ecx
  unsigned int v58; // r14d
  unsigned __int16 v59; // cx
  __m128i v60; // xmm0
  unsigned __int16 epi16; // ax
  __int64 v62; // rax
  SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rdi
  BOOLEAN v64; // al
  PERESOURCE v65; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v67; // rax
  _OWORD *v68; // rdx
  _OWORD *v69; // rax
  __int64 v70; // r8
  __int64 v71; // rsi
  __int64 v72; // rdi
  int v73; // eax
  __int64 v74; // r9
  unsigned int v75; // edx
  int v76; // eax
  int v77; // ebx
  char v78; // bl
  bool v79; // cc
  int v80; // eax
  _QWORD *RateControl; // rax
  _QWORD *v82; // r8
  char *v83; // rsi
  __int16 v84; // dx
  __int64 v85; // rax
  __int64 *v86; // rcx
  _QWORD *v87; // rbx
  int v88; // ebx
  __int64 v89; // rcx
  int v90; // r8d
  _ERESOURCE *v91; // rbx
  signed __int8 v92; // cf
  BOOLEAN v93; // al
  int Silo; // eax
  BOOLEAN v95; // al
  unsigned __int64 v96; // rcx
  unsigned __int128 v97; // kr00_16
  int j; // edx
  int v99; // edx
  int v100; // edx
  int v101; // eax
  int v102; // edx
  int *v103; // r9
  int *v104; // r10
  int v105; // r8d
  int **v106; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v107; // rdi
  int *v108; // rdi
  int v109; // esi
  int k; // edx
  _DWORD *v111; // rax
  __int64 v112; // r8
  int v113; // edx
  _DWORD *v114; // rax
  _DWORD *v115; // r8
  int v116; // edx
  int *v117; // rax
  __int64 v118; // r8
  int JobMemoryUsageNotificationViolations; // ebx
  unsigned __int16 v120; // cx
  unsigned int v121; // eax
  _WORD *v122; // rbx
  wchar_t *v123; // rbx
  ULONG v124; // edx
  char v125; // bl
  PETHREAD v126; // rdi
  __int64 v127; // rdx
  int v128; // edx
  int v129; // edx
  BOOLEAN v130; // al
  unsigned __int64 v131; // xmm0_8
  size_t v132; // rdi
  wchar_t *v133; // rax
  signed __int32 v134[8]; // [rsp+0h] [rbp-D08h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-CC8h]
  PVOID Context; // [rsp+48h] [rbp-CC0h] BYREF
  ULONG v137; // [rsp+50h] [rbp-CB8h]
  int v138; // [rsp+58h] [rbp-CB0h]
  __int16 v139; // [rsp+5Ch] [rbp-CACh] BYREF
  KPROCESSOR_MODE v140; // [rsp+5Eh] [rbp-CAAh]
  int v141; // [rsp+60h] [rbp-CA8h]
  _DWORD Size[3]; // [rsp+64h] [rbp-CA4h]
  unsigned __int16 v143; // [rsp+70h] [rbp-C98h]
  __int64 v144; // [rsp+78h] [rbp-C90h] BYREF
  PETHREAD Thread; // [rsp+80h] [rbp-C88h]
  PSECURITY_SUBJECT_CONTEXT v146; // [rsp+88h] [rbp-C80h]
  _IO_MINI_COMPLETION_PACKET_USER *v147; // [rsp+90h] [rbp-C78h] BYREF
  PVOID P; // [rsp+98h] [rbp-C70h]
  char v149; // [rsp+A0h] [rbp-C68h]
  unsigned __int8 v150; // [rsp+A1h] [rbp-C67h]
  __int8 v151; // [rsp+A2h] [rbp-C66h]
  unsigned int v152; // [rsp+A4h] [rbp-C64h]
  int JobLimitInformationValidFlags; // [rsp+A8h] [rbp-C60h]
  __int64 v154; // [rsp+B0h] [rbp-C58h]
  __int64 v155; // [rsp+B8h] [rbp-C50h] BYREF
  unsigned int v156; // [rsp+C0h] [rbp-C48h] BYREF
  unsigned int v157; // [rsp+C4h] [rbp-C44h]
  PERESOURCE v158; // [rsp+C8h] [rbp-C40h]
  void *Src; // [rsp+D0h] [rbp-C38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-C30h] BYREF
  void *v161; // [rsp+F8h] [rbp-C10h]
  __int64 v162[2]; // [rsp+100h] [rbp-C08h] BYREF
  __int64 v163; // [rsp+110h] [rbp-BF8h] BYREF
  __int64 v164; // [rsp+118h] [rbp-BF0h] BYREF
  PVOID Object; // [rsp+120h] [rbp-BE8h] BYREF
  __m128i v166; // [rsp+128h] [rbp-BE0h] BYREF
  __int64 v167; // [rsp+138h] [rbp-BD0h] BYREF
  wchar_t *v168; // [rsp+140h] [rbp-BC8h]
  __m128i v169; // [rsp+148h] [rbp-BC0h] BYREF
  __int32 v170; // [rsp+158h] [rbp-BB0h]
  __int32 v171; // [rsp+15Ch] [rbp-BACh]
  __int64 v172; // [rsp+160h] [rbp-BA8h]
  __int64 v173; // [rsp+168h] [rbp-BA0h]
  unsigned __int8 *v174; // [rsp+170h] [rbp-B98h]
  unsigned int v175; // [rsp+178h] [rbp-B90h]
  int v176[4]; // [rsp+180h] [rbp-B88h]
  PVOID v177[2]; // [rsp+190h] [rbp-B78h]
  __int128 v178; // [rsp+1A0h] [rbp-B68h] BYREF
  __int128 v179; // [rsp+1B0h] [rbp-B58h]
  int v180; // [rsp+1C0h] [rbp-B48h]
  _QWORD *v181; // [rsp+1C8h] [rbp-B40h] BYREF
  int v182; // [rsp+1D0h] [rbp-B38h]
  int v183; // [rsp+1D4h] [rbp-B34h]
  __int64 v184; // [rsp+1D8h] [rbp-B30h]
  __m128i v185; // [rsp+1E0h] [rbp-B28h]
  __m128i v186; // [rsp+1F0h] [rbp-B18h]
  __int64 v187; // [rsp+200h] [rbp-B08h]
  __int64 v188; // [rsp+208h] [rbp-B00h]
  ULONG_PTR v189; // [rsp+210h] [rbp-AF8h]
  unsigned __int64 v190; // [rsp+218h] [rbp-AF0h]
  _BYTE v191[72]; // [rsp+220h] [rbp-AE8h] BYREF
  _QWORD v192[18]; // [rsp+270h] [rbp-A98h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+300h] [rbp-A08h] BYREF
  _OWORD v194[5]; // [rsp+320h] [rbp-9E8h] BYREF
  __m128i v195; // [rsp+370h] [rbp-998h] BYREF
  __int128 v196; // [rsp+380h] [rbp-988h] BYREF
  unsigned __int128 v197; // [rsp+390h] [rbp-978h]
  __int128 v198; // [rsp+3A0h] [rbp-968h]
  __int64 v199; // [rsp+3B0h] [rbp-958h]
  __int128 v200; // [rsp+3B8h] [rbp-950h] BYREF
  __int128 v201; // [rsp+3C8h] [rbp-940h]
  __int128 v202; // [rsp+3D8h] [rbp-930h]
  _QWORD v203[20]; // [rsp+3F0h] [rbp-918h] BYREF
  _QWORD v204[262]; // [rsp+490h] [rbp-878h] BYREF

  v4 = JobObjectInformationLength;
  Size[0] = JobObjectInformationLength;
  v5 = (int)JobObjectInformationClass;
  v154 = (__int64)JobHandle;
  v137 = JobObjectInformationClass;
  Src = JobObjectInformation;
  memset(&v204[1], 0, 0x100uLL);
  *(_OWORD *)v176 = 0LL;
  v173 = 0LL;
  v172 = 0LL;
  v164 = 0LL;
  v163 = 0LL;
  v139 = 0;
  v167 = 0LL;
  memset(v203, 0, 0x98uLL);
  v195 = 0LL;
  v166 = 0LL;
  memset(v191, 0, 0x44uLL);
  Object = 0LL;
  memset(v192, 0, sizeof(v192));
  Context = 0LL;
  v156 = 0;
  memset(&v204[34], 0, 0x718uLL);
  v178 = 0LL;
  v179 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(v161) = 0;
  memset(v194, 0, 0x48uLL);
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v144 = 0LL;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  v155 = 0LL;
  *(_OWORD *)v162 = 0LL;
  v147 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  LODWORD(v187) = 0;
  v169 = 0LL;
  *(_OWORD *)v177 = 0LL;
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
  v140 = v9;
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
    v15 = 0;
    v138 = 0;
    LOBYTE(v141) = 0;
    v174 = &Thread->WaitBlockFill11[166];
    --Thread->SpecialApcDisable;
    if ( (int)v5 <= 25 )
    {
      if ( (_DWORD)v5 == 25 )
      {
        v22 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        KeResetEvent((PRKEVENT)v22);
LABEL_325:
        ExReleaseResourceLite((PERESOURCE)(v22 + 7));
        goto LABEL_326;
      }
      if ( (int)v5 <= 14 )
      {
        if ( (_DWORD)v5 == 14 )
        {
LABEL_205:
          v146 = 0LL;
          P = 0LL;
          v57 = 16;
          if ( (_DWORD)v5 != 14 )
          {
            v57 = 2;
          }
          Size[0] = v57;
          if ( (unsigned int)v4 % v57 )
          {
            v15 = -1073741820;
            goto LABEL_459;
          }
          v58 = (unsigned int)v4 / v57;
          v157 = v58;
          LODWORD(v204[0]) = 2097153;
          memset((char *)v204 + 4, 0, 0x104uLL);
          v59 = KeQueryActiveGroupCount() - 1;
          LOWORD(v141) = v59;
          while ( v58 )
          {
            if ( (_DWORD)v5 == 14 )
            {
              v60 = *v10;
              v166 = v60;
              epi16 = _mm_extract_epi16(v60, 4);
              v166.m128i_i16[4] = epi16;
              v143 = epi16;
              v154 = v60.m128i_i64[0];
            }
            else
            {
              v62 = v10->m128i_u16[0];
              v143 = v62;
              if ( (unsigned __int16)v62 > v59 )
              {
                goto LABEL_219;
              }
              v154 = qword_140D1EFF8[v62];
              epi16 = v143;
            }
            if ( epi16 > v59 || v204[epi16 + 1] || v154 != (v154 & qword_140D1EFF8[epi16]) )
            {
LABEL_219:
              v15 = -1073741811;
              v138 = -1073741811;
              break;
            }
            KeAddGroupAffinityEx((unsigned __int16 *)v204, v143, v154);
            v58 = --v157;
            v10 = (__m128i *)((char *)Src + Size[0]);
            Src = v10;
            v15 = v138;
            v59 = v141;
          }
          v22 = Context;
          if ( v15 < 0 )
          {
            goto LABEL_501;
          }
          v158 = (PERESOURCE)((char *)Context + 528);
          if ( *((_QWORD *)Context + 66) )
          {
            goto LABEL_225;
          }
          Pool2 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
          v146 = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_140;
          }
          P = (PVOID)PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x28uLL, 0LL);
          if ( P )
          {
            v22 = Context;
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
              v64 = SePrivilegeCheck(
                      &RequiredPrivileges,
                      (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                      1);
              LODWORD(SubjectContext.ClientToken) ^= (LODWORD(SubjectContext.ClientToken) ^ v64) & 1;
            }
            else
            {
              LODWORD(SubjectContext.ClientToken) |= 1u;
            }
            *(_QWORD *)&Size[1] = v22 + 7;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
            v15 = PspEnumJobsAndProcessesInJobHierarchy(
                    v22,
                    0LL,
                    0LL,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspSetAffinityLimitCallback,
                    (__int64)&SubjectContext,
                    1);
            v138 = v15;
            if ( v15 >= 0 )
            {
              v65 = v158;
              Flink = v158->SystemResourcesList.Flink;
              if ( v158->SystemResourcesList.Flink )
              {
                v178 = *(_OWORD *)&Flink->Blink;
                v179 = *(_OWORD *)&Flink[1].Blink;
                p_ImpersonationLevel = (SECURITY_IMPERSONATION_LEVEL *)&v178;
              }
              else
              {
                v158->SystemResourcesList.Flink = (struct _LIST_ENTRY *)v146;
                v22[67] = P;
                v146 = 0LL;
                p_ImpersonationLevel = 0LL;
              }
              v67 = (struct _SECURITY_SUBJECT_CONTEXT *)v65->SystemResourcesList.Flink;
              *v67 = SubjectContext;
              v67[1].ClientToken = v161;
              v162[0] = (__int64)v22;
              HIDWORD(v162[1]) = *((_DWORD *)v22 + 64);
              LODWORD(v162[1]) = -17;
              v68 = v22 + 33;
              v69 = v204;
              v70 = 2LL;
              do
              {
                *v68 = *v69;
                v68[1] = v69[1];
                v68[2] = v69[2];
                v68[3] = v69[3];
                v68[4] = v69[4];
                v68[5] = v69[5];
                v68[6] = v69[6];
                v68 += 8;
                *(v68 - 1) = v69[7];
                v69 += 8;
                --v70;
              }
              while ( v70 );
              *(_QWORD *)v68 = *(_QWORD *)v69;
              if ( (_DWORD)v5 == 14 && (unsigned int)KeIsEmptyAffinityEx((_WORD *)v22 + 132) )
              {
                *((_DWORD *)v22 + 64) &= ~0x10u;
                _InterlockedAnd((volatile signed __int32 *)v22 + 384, 0xFFFFFFFD);
              }
              else
              {
                *((_DWORD *)v22 + 64) |= 0x10u;
                _InterlockedOr((volatile signed __int32 *)v22 + 384, 2u);
              }
              v22 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPreCallback,
                0LL,
                (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobLimitsProcessCallback,
                (__int64)v162,
                5);
              v15 = v138;
            }
            ExReleaseResourceLite(*(PERESOURCE *)&Size[1]);
            if ( p_ImpersonationLevel )
            {
              SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)p_ImpersonationLevel);
            }
            if ( !v146 )
            {
              goto LABEL_501;
            }
            ExFreePoolWithTag(v146, 'aJsP');
            v56 = (char *)P;
            goto LABEL_243;
          }
LABEL_142:
          v41 = 1632269136;
          v42 = Pool2;
LABEL_143:
          ExFreePoolWithTag(v42, v41);
          v15 = -1073741670;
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
            v185 = *v10;
            v186 = v10[1];
            v187 = v10[2].m128i_i64[0];
            v15 = (v185.m128i_i32[0] & 0xFFFFFFF0) != 0 ? -1073741811 : -1073741637;
LABEL_459:
            v22 = Context;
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
                  v15 = -1073741821;
                  goto LABEL_459;
                }
                goto LABEL_205;
              }
LABEL_86:
              memmove(v203, v10, v4);
              if ( (unsigned int)v4 < 0x98 )
              {
                memset((char *)v203 + v4, 0, 152 - v4);
              }
              JobLimitInformationValidFlags = PspGetJobLimitInformationValidFlags(v5, v4);
              Size[0] = ~JobLimitInformationValidFlags;
              v31 = v203[2];
              if ( (~JobLimitInformationValidFlags & v203[2]) != 0 )
              {
                goto LABEL_473;
              }
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              v161 = 0LL;
              LODWORD(v204[66]) = v203[2];
              P = 0LL;
              *(_QWORD *)&Size[1] = 0LL;
              v146 = 0LL;
              HIDWORD(v204[66]) = (v203[2] & 8) != 0 ? LODWORD(v203[5]) : 0;
              if ( (v203[2] & 0x20) != 0 )
              {
                if ( LODWORD(v203[7]) > 6 )
                {
                  goto LABEL_473;
                }
                v32 = PreviousMode;
                if ( (unsigned int)(LODWORD(v203[7]) - 3) <= 1 )
                {
                  v33 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, v154, 2u, PreviousMode) & 1;
                  LOBYTE(v34) = 4 * v33;
                  v141 = v34;
                  if ( !v33 )
                  {
LABEL_93:
                    v15 = -1073741727;
                    goto LABEL_459;
                  }
                  v31 = v203[2];
                }
                BYTE5(v204[169]) = v203[7];
              }
              else
              {
                BYTE5(v204[169]) = 0;
                v32 = PreviousMode;
              }
              if ( (v31 & 0x80u) == 0 )
              {
                HIDWORD(v204[106]) = 5;
              }
              else
              {
                v35 = HIDWORD(v203[7]);
                if ( HIDWORD(v203[7]) >= 0xA )
                {
                  goto LABEL_473;
                }
                if ( HIDWORD(v203[7]) > 5 )
                {
                  v36 = SeCheckPrivilegedObject(SeIncreaseBasePriorityPrivilege, v154, 2u, v32) & 1;
                  LOBYTE(v37) = 4 * v36;
                  v141 = v37;
                  if ( !v36 )
                  {
                    goto LABEL_93;
                  }
                  v31 = v203[2];
                  v35 = HIDWORD(v203[7]);
                }
                HIDWORD(v204[106]) = v35;
              }
              if ( (v31 & 2) != 0 )
              {
                if ( !v203[0] )
                {
                  goto LABEL_473;
                }
                v204[62] = v203[0];
              }
              else
              {
                v204[62] = 0LL;
              }
              if ( (v31 & 4) != 0 )
              {
                if ( !v203[1] )
                {
                  goto LABEL_473;
                }
                v204[63] = v203[1];
              }
              if ( (v31 & 1) != 0 )
              {
                v38 = v203[3];
                if ( !v203[3] && !v203[4]
                  || v203[3] == -1LL && v203[4] == -1LL
                  || v203[3] > v203[4]
                  || v203[3] < 0x14000uLL )
                {
                  goto LABEL_473;
                }
                if ( v203[3] > (unsigned __int64)PspMinimumWorkingSet )
                {
                  if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, v32) )
                  {
                    goto LABEL_93;
                  }
                  v31 = v203[2];
                  v38 = v203[3];
                }
                v204[64] = v38;
                v204[65] = v203[4];
              }
              else
              {
                v204[64] = 0LL;
                v204[65] = 0LL;
              }
              if ( (v31 & 0x100) != 0 )
              {
                if ( v203[14] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v204[118] = v203[14] >> 12;
              }
              else
              {
                v204[118] = 0LL;
              }
              if ( (v31 & 0x200) != 0 )
              {
                if ( v203[15] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v204[119] = v203[15] >> 12;
              }
              else
              {
                v204[119] = 0LL;
              }
              if ( (v31 & 0x200000) != 0 )
              {
                if ( v203[18] < 0x1000uLL )
                {
                  goto LABEL_473;
                }
                v204[120] = v203[18] >> 12;
              }
              else
              {
                v204[120] = 0LL;
              }
              LODWORD(v204[67]) = 2097153;
              memset((char *)&v204[67] + 4, 0, 0x104uLL);
              v39 = v204[66];
              v137 = v204[66];
              v22 = Context;
              if ( (v204[66] & 0x10) == 0 )
              {
                LOBYTE(v44) = v141;
                goto LABEL_150;
              }
              if ( (*((_DWORD *)Context + 384) & 2) == 0 && v203[6] )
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
                  v22 = Context;
                  v137 = v204[66];
                  v15 = v138;
                }
                SeCaptureSubjectContextEx(
                  Thread,
                  Thread->ApcState.Process,
                  (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
                v146 = (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel;
                if ( PreviousMode )
                {
                  RequiredPrivileges.PrivilegeCount = 1;
                  RequiredPrivileges.Control = 1;
                  RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                  RequiredPrivileges.Privilege[0].Attributes = 0;
                  v43 = SePrivilegeCheck(
                          &RequiredPrivileges,
                          (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                          1);
                  LODWORD(SubjectContext.ClientToken) ^= (LODWORD(SubjectContext.ClientToken) ^ v43) & 1;
                }
                else
                {
                  LODWORD(SubjectContext.ClientToken) |= 1u;
                }
                v44 = v141;
                LOBYTE(v44) = v141 | 2;
                v141 = v44;
                v39 = v137;
LABEL_150:
                PreviousMode = v44;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
                if ( (v39 & 4) == 0 )
                {
                  if ( (v39 & 0x40) != 0 )
                  {
                    v39 |= v22[32] & 4;
                    v204[63] = v22[29];
                  }
                  else
                  {
                    v204[63] = 0LL;
                  }
                }
                v45 = v39 & 0xFFFFFFBF;
                LODWORD(v204[66]) = v45;
                if ( (PreviousMode & 2) == 0 )
                {
                  if ( (v45 & 0x4000) != 0 && (v22[192] & 2) == 0 )
                  {
                    goto LABEL_156;
                  }
LABEL_174:
                  if ( (v22[32] & 1) != 0 && (v204[66] & 1) == 0 )
                  {
                    _InterlockedOr(v134, 0);
                    if ( (qword_140D0C4D0 & 1) != 0 )
                    {
                      ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)&qword_140D0C4D0);
                    }
                    v15 = v138;
                    v22 = Context;
                  }
                  v162[0] = (__int64)v22;
                  HIDWORD(v162[1]) = *((_DWORD *)v22 + 64);
                  v22[30] = v204[64];
                  v22[31] = v204[65];
                  *((_DWORD *)v22 + 65) = HIDWORD(v204[66]);
                  if ( (PreviousMode & 2) != 0 )
                  {
                    v50 = v22 + 33;
                    v51 = &v204[67];
                    do
                    {
                      *v50 = *v51;
                      v50[1] = v51[1];
                      v50[2] = v51[2];
                      v50[3] = v51[3];
                      v50[4] = v51[4];
                      v50[5] = v51[5];
                      v50[6] = v51[6];
                      v50 += 8;
                      *(v50 - 1) = v51[7];
                      v51 += 8;
                      --v13;
                    }
                    while ( v13 );
                    *(_QWORD *)v50 = *(_QWORD *)v51;
                  }
                  *((_BYTE *)v22 + 1085) = BYTE5(v204[169]);
                  *((_DWORD *)v22 + 145) = HIDWORD(v204[106]);
                  v22[28] = v204[62];
                  v22[29] = v204[63];
                  if ( (_DWORD)v5 == 9 )
                  {
                    ExAcquirePushLockExclusiveEx(v22 + 156, 0);
                    *((_DWORD *)v22 + 64) = LODWORD(v204[66]) | v22[32] & Size[0];
                    v22[84] = v204[118];
                    v22[85] = v204[119];
                    v22[86] = v204[120];
                    PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
                  }
                  else
                  {
                    *((_DWORD *)v22 + 64) = LODWORD(v204[66]) | v22[32] & Size[0];
                  }
                  LODWORD(v162[1]) = ~(*((_DWORD *)v22 + 64) | HIDWORD(v162[1]));
                  if ( (v203[2] & 4) != 0 )
                  {
                    PspEnumJobsAndProcessesInJobHierarchy(
                      v22,
                      0LL,
                      0LL,
                      (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobTimeLimitCallback,
                      (__int64)(v22 + 29),
                      1);
                    v22[23] = 0LL;
                    v22[24] = 0LL;
                    KeResetEvent((PRKEVENT)v22);
                  }
                  if ( (v22[32] & 6) != 0 )
                  {
                    _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                    v22 = Context;
                    v15 = v138;
                  }
                  v52 = v162[1];
                  PspEnumJobsAndProcessesInJobHierarchy(
                    v22,
                    (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPreCallback,
                    (unsigned int (__fastcall *)(__int64, __int64))PspSetJobLimitsJobPostCallback,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobLimitsProcessCallback,
                    (__int64)v162,
                    5);
                  v46 = PreviousMode | 1;
                  if ( (v52 & 1) != 0 )
                  {
                    v46 = PreviousMode;
                  }
                  goto LABEL_192;
                }
                if ( (v22[192] & 2) != 0 )
                {
LABEL_156:
                  v15 = -1073741811;
                  v138 = -1073741811;
LABEL_157:
                  v46 = v141;
LABEL_192:
                  v53 = v46 & 1;
                  if ( v53 )
                  {
                    ExAcquirePushLockExclusiveEx(&qword_140D0C4D0, 0);
                    _InterlockedOr((volatile signed __int32 *)v22 + 384, 0x100u);
                    v22 = Context;
                    v54 = (char *)Context + 40;
                    for ( i = (char *)*((_QWORD *)Context + 5); i != v54; i = *(char **)i )
                    {
                      if ( (*((_DWORD *)i - 90) & 1) == 0 )
                      {
                        PspAddProcessToWorkingSetChangeList((_KPROCESS *)(i - 1480));
                      }
                    }
                    v15 = v138;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                  if ( v53 )
                  {
                    PspApplyWorkingSetLimits((__int64)v22);
                  }
                  if ( v146 )
                  {
                    SeReleaseSubjectContext(v146);
                  }
                  if ( !P )
                  {
                    goto LABEL_501;
                  }
                  ExFreePoolWithTag(P, 'aJsP');
                  v56 = *(char **)&Size[1];
LABEL_243:
                  PsReturnSharedPoolQuota(v56, 0x28uLL, 0LL);
                  goto LABEL_501;
                }
                if ( (v22[32] & 0x10) != 0 )
                {
                  KeFirstGroupAffinityEx((__int64)&v166, (_WORD *)v22 + 132);
                  Group = v166.m128i_u16[4];
                }
                else
                {
                  Group = KeGetCurrentPrcb()->Group;
                  v166.m128i_i16[4] = Group;
                }
                if ( v203[6] != (qword_140D1EFF8[Group] & v203[6]) )
                {
                  v22 = Context;
                  goto LABEL_156;
                }
                if ( LOWORD(v204[67]) <= (unsigned int)v166.m128i_i16[4] )
                {
                  if ( WORD1(v204[67]) <= (unsigned int)v166.m128i_i16[4] )
                  {
LABEL_167:
                    v22 = Context;
                    v15 = PspEnumJobsAndProcessesInJobHierarchy(
                            Context,
                            0LL,
                            0LL,
                            (__int64 (__fastcall *)(_QWORD *, __int64))PspSetAffinityLimitCallback,
                            (__int64)&SubjectContext,
                            1);
                    v138 = v15;
                    if ( v15 < 0 )
                    {
                      goto LABEL_157;
                    }
                    v48 = v22[66];
                    if ( v48 )
                    {
                      v178 = *(_OWORD *)(v48 + 8);
                      v179 = *(_OWORD *)(v48 + 24);
                      v146 = (PSECURITY_SUBJECT_CONTEXT)&v178;
                    }
                    else
                    {
                      v22[66] = P;
                      v22[67] = *(_QWORD *)&Size[1];
                      P = 0LL;
                      v146 = 0LL;
                    }
                    v49 = (struct _SECURITY_SUBJECT_CONTEXT *)v22[66];
                    *v49 = SubjectContext;
                    v49[1].ClientToken = v161;
                    goto LABEL_174;
                  }
                  LOWORD(v204[67]) = v166.m128i_i16[4] + 1;
                }
                v204[v166.m128i_u16[4] + 68] |= v203[6];
                goto LABEL_167;
              }
LABEL_353:
              v15 = -1073741811;
              goto LABEL_501;
            }
            v147 = 0LL;
            *(__m128i *)v176 = *v10;
            if ( !*(_QWORD *)&v176[2] )
            {
              v22 = Context;
              ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
              if ( v22 )
              {
                ExAcquirePushLockExclusiveEx(v22 + 156, 0);
              }
              v23 = (void *)v22[69];
              v22[69] = 0LL;
              PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
              ExReleaseResourceLite((PERESOURCE)(v22 + 7));
              if ( v23 )
              {
                ObfDereferenceObjectWithTag(v23, 'bJsP');
              }
              goto LABEL_501;
            }
            v15 = ObpReferenceObjectByHandleWithTag(
                    *(ULONG_PTR *)&v176[2],
                    2,
                    (__int64)IoCompletionObjectType,
                    PreviousMode,
                    'bJsP',
                    &Object,
                    0LL,
                    0LL);
            v22 = Context;
            if ( v15 >= 0 )
            {
              if ( *((_QWORD *)Context + 152) )
              {
                MiniCompletionPacket = 0LL;
              }
              else
              {
                MiniCompletionPacket = IoAllocateMiniCompletionPacket(PspNotificationPacketCallback, Context);
                v147 = MiniCompletionPacket;
                if ( !MiniCompletionPacket )
                {
                  v15 = -1073741670;
                  goto LABEL_68;
                }
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
              if ( v22[69] || (v22[32] & 0x2000) != 0 && (v22[192] & 1) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                ObfDereferenceObjectWithTag(Object, 'bJsP');
                v15 = -1073741811;
                MiniCompletionPacket = v147;
              }
              else
              {
                if ( v22[152] )
                {
                  MiniCompletionPacket = v147;
                }
                else
                {
                  v22[152] = MiniCompletionPacket;
                  MiniCompletionPacket = 0LL;
                }
                ExAcquirePushLockExclusiveEx(v22 + 156, 0);
                v22[70] = *(_QWORD *)v176;
                v22[69] = Object;
                v22[71] = 0LL;
                PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
                if ( (v22[136] & 0x40) != 0 )
                {
                  PspEnumJobsAndProcessesInJobHierarchy(
                    v22,
                    0LL,
                    0LL,
                    (__int64 (__fastcall *)(_QWORD *, __int64))PspAssociateCompletionPortCallback,
                    (__int64)v22,
                    1);
                }
                ExReleaseResourceLite((PERESOURCE)(v22 + 7));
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
          v175 = v10->m128i_i32[0];
          v25 = v175;
          v22 = Context;
          if ( v175 > 1 )
          {
            goto LABEL_353;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
          *((_DWORD *)v22 + 137) = v25;
          goto LABEL_72;
        }
        v152 = v10->m128i_i32[0];
        v22 = Context;
        if ( (v152 & 0xFFFFFE00) != 0 )
        {
          goto LABEL_353;
        }
        v27 = 8;
        PspLockJobChain((__int64)Context, (__int64)Thread, 0);
        if ( PspDoesJobHierarchyPermitUILimits(v22, 0) )
        {
          if ( *((_DWORD *)v22 + 144) == -2 )
          {
            v15 = -1073741790;
          }
          else
          {
            v22 = Context;
            PspBindProcessSessionToJob((__int64)Context, (__int64)KeGetCurrentThread()->ApcState.Process);
            v156 = *v28;
            if ( v156 > 0xFFFFFFFD )
            {
              goto LABEL_83;
            }
            if ( *((_DWORD *)v22 + 136) == v152 )
            {
              goto LABEL_83;
            }
            v183 = 0;
            PspUnlockJobChain((__int64)v22, (__int64)Thread, 1);
            v27 = 0;
            v181 = v22;
            v182 = 0;
            v184 = v152;
            v15 = PsInvokeWin32Callout(6, (__int64)&v181, 1, &v156);
            v138 = v15;
            if ( v15 >= 0 )
            {
LABEL_83:
              *((_DWORD *)v22 + 136) = v152;
              _InterlockedOr((volatile signed __int32 *)v22 + 384, 0x10u);
              v22 = Context;
              v15 = v138;
            }
          }
        }
        else
        {
          v15 = -1073741637;
        }
        v29 = Thread;
        v30 = (__int64)v22;
        if ( v27 == 8 )
        {
LABEL_85:
          PspUnlockJobChain(v30, (__int64)v29, 0);
          goto LABEL_501;
        }
LABEL_450:
        PspUnlockJob(v30, (__int64)v29);
        goto LABEL_501;
      }
      if ( (_DWORD)v5 != 15 )
      {
        if ( (_DWORD)v5 != 16 )
        {
          if ( (_DWORD)v5 == 18 )
          {
            v195 = *v10;
            if ( v195.m128i_i32[0]
              && (v195.m128i_i32[0] & 0xFFFFFFF0) == 0
              && ((v195.m128i_i8[0] & 1) != 0 || (v195.m128i_i8[0] & 8) == 0) )
            {
              v22 = Context;
              v15 = PspFreezeJobTree((__int64)Context, (__int64)&v195);
              if ( v15 >= 0 )
              {
                v10->m128i_i32[0] = v195.m128i_i32[0];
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
                LOBYTE(v139) = v10->m128i_i8[0];
                v22 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v22[192] & 0x20) == 0 )
                {
                  goto LABEL_252;
                }
                v74 = v22[153];
                v75 = *(_DWORD *)(v74 + 40);
                if ( (v75 & 0x40) != 0 )
                {
                  goto LABEL_252;
                }
                if ( (v75 & 0x21) != 0 )
                {
                  v15 = -1073741637;
                  goto LABEL_72;
                }
                if ( ((v75 >> 3) & 1) == ((_BYTE)v139 != 0) )
                {
                  goto LABEL_252;
                }
                *(_DWORD *)(v74 + 40) = ((_BYTE)v139 != 0 ? 8 : 0) | v75 & 0xFFFFFFF7;
                KeSetSchedulingGroupRankBias(v22[153] + 128LL, v139);
                PspEnumJobsAndProcessesInJobHierarchy(
                  v22,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(_QWORD *, __int64))PspSetProcessCacheIsolationCallback,
                  (__int64)&v139,
                  1);
                break;
              case 0x17:
                if ( v10->m128i_i8[0] != 1 )
                {
                  v15 = -1073741811;
                  v138 = -1073741811;
                  v22 = Context;
                  goto LABEL_501;
                }
                v22 = Context;
                PspEnumJobsAndProcessesInJobHierarchy(
                  Context,
                  0LL,
                  (unsigned int (__fastcall *)(__int64, __int64))PspEnableTimerVirtualization,
                  (__int64 (__fastcall *)(_QWORD *, __int64))PspEnableProcessTimerVirtualization,
                  0LL,
                  0);
                goto LABEL_326;
              case 0x18:
                v71 = v10->m128i_i64[0];
                v188 = v10->m128i_i64[0];
                v22 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v22[192] & 0x20) == 0 )
                {
LABEL_252:
                  v15 = -1073741811;
LABEL_72:
                  v26 = (_ERESOURCE *)(v22 + 7);
LABEL_73:
                  ExReleaseResourceLite(v26);
                  goto LABEL_501;
                }
                v72 = v22[153];
                v73 = *(_DWORD *)(v72 + 40);
                if ( (v73 & 0x10) == 0 )
                {
                  *(_DWORD *)(v72 + 40) = v73 | 0x10;
                  KeInitializeDpc((PRKDPC)(v72 + 48), (PKDEFERRED_ROUTINE)PspJobCycleTimeNotificationDpcRoutine, v22);
                }
                KeSetSchedulingGroupCycleNotification(v72 + 128, v72 + 48, v71);
                break;
              default:
                goto LABEL_458;
            }
            v15 = 0;
            goto LABEL_72;
          }
          v149 = v10->m128i_i8[0];
          v22 = Context;
          v76 = PspSetBackgroundJobTree((char *)Context, v149);
LABEL_267:
          v15 = v76;
          if ( v76 < 0 )
          {
            goto LABEL_501;
          }
          goto LABEL_326;
        }
        v171 = v10->m128i_i32[0];
        v77 = v171;
        v22 = Context;
        if ( (v171 & 0xFFFFC001) != 0 )
        {
          goto LABEL_353;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( v22 )
        {
          ExAcquirePushLockExclusiveEx(v22 + 156, 0);
        }
        *((_DWORD *)v22 + 272) = v77;
        PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
        goto LABEL_325;
      }
      memmove(&v163, v10, v4);
      v78 = v163;
      if ( (v163 & 0xFFFFFFE0) != 0 )
      {
        goto LABEL_473;
      }
      LODWORD(v144) = HIDWORD(v163);
      Size[0] = v163 & 1;
      if ( (v163 & 1) != 0 )
      {
        if ( (v163 & 2) != 0 )
        {
          if ( (v163 & 0x10) != 0 )
          {
            goto LABEL_473;
          }
          v79 = (unsigned int)(HIDWORD(v163) - 1) <= 8;
        }
        else if ( (v163 & 0x10) != 0 )
        {
          if ( (v163 & 4) != 0 || !WORD2(v163) || WORD2(v163) > HIWORD(v163) )
          {
            goto LABEL_473;
          }
          v79 = HIWORD(v163) <= 0x2710u;
        }
        else
        {
          v79 = (unsigned int)(HIDWORD(v163) - 1) <= 0x270F;
        }
        if ( !v79 )
        {
          goto LABEL_473;
        }
      }
      v22 = Context;
      PspLockJobChain((__int64)Context, (__int64)Thread, 0);
      v80 = *((_DWORD *)v22 + 384);
      if ( Size[0] )
      {
        if ( (v80 & 0x20) == 0 )
        {
          RateControl = PspAllocateRateControl(2);
          v82 = RateControl;
          if ( !RateControl )
          {
            v15 = -1073741670;
            goto LABEL_323;
          }
          v22[153] = RateControl;
LABEL_299:
          v83 = (char *)(v22 + 153);
          *(_QWORD *)&Size[1] = v22 + 153;
          *(_DWORD *)(v22[153] + 40LL) = 0;
          v84 = WORD2(v163);
          *(_DWORD *)(v22[153] + 44LL) = HIDWORD(v163);
          if ( Size[0] )
          {
            if ( (v78 & 4) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v83 + 40LL) |= 1u;
              WORD1(v144) = v84;
            }
            if ( (v78 & 2) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v83 + 40LL) |= 4u;
              HIDWORD(v144) = 0;
            }
            else
            {
              HIDWORD(v144) = 1;
              if ( (v78 & 0x14) == 0 )
              {
                WORD1(v144) = 10000;
              }
            }
            if ( (v78 & 8) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v83 + 40LL) |= 2u;
            }
            if ( (v78 & 0x10) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)v83 + 40LL) |= 0x20u;
            }
            v85 = *(_QWORD *)v83;
            v86 = (__int64 *)(*(_QWORD *)v83 + 128LL);
            if ( *(_QWORD **)v83 == v82 )
            {
              *v86 = v144;
              v15 = PspAddSchedulingGroupToJobChain(v22[161], (__int64)v22);
              v138 = v15;
              if ( v15 < 0 )
              {
                v87 = *(_QWORD **)&Size[1];
                if ( **(_QWORD **)&Size[1] )
                {
                  PspFreeRateControl(**(char ****)&Size[1], 2);
                  *v87 = 0LL;
                }
                goto LABEL_323;
              }
              _InterlockedOr((volatile signed __int32 *)v22 + 384, 0x20u);
              v22 = Context;
              v83 = *(char **)&Size[1];
            }
            else
            {
              v147 = (_IO_MINI_COMPLETION_PACKET_USER *)(*(_QWORD *)v83 + 128LL);
              if ( (*(_DWORD *)(v85 + 40) & 4) != 0 )
              {
                KeSetSchedulingGroupWeights(1u, (__int64)&v147, (__int64)&v144);
              }
              else
              {
                KeSetSchedulingGroupCpuRates((__int64)v86, (unsigned __int16 **)&v147, &v144);
              }
            }
            v164 = *(_QWORD *)(*(_QWORD *)v83 + 40LL);
          }
          else
          {
            v144 = 0x327102710LL;
            *(_DWORD *)(*(_QWORD *)v83 + 40LL) |= 0x40u;
            v88 = v144;
            *(_DWORD *)(*(_QWORD *)v83 + 44LL) = v144;
            v147 = (_IO_MINI_COMPLETION_PACKET_USER *)(*(_QWORD *)v83 + 128LL);
            HIBYTE(v139) = (HIDWORD(v147->ListEntry.Flink) & 4) != 0;
            v22[155] += KeQuerySchedulingGroupReadyTime((__int64)v147);
            KeSetSchedulingGroupCpuRates(v89, (unsigned __int16 **)&v147, &v144);
            HIDWORD(v164) = v88;
            if ( HIBYTE(v139) )
            {
              HIBYTE(v139) = 0;
              PspEnumJobsAndProcessesInJobHierarchy(
                v22,
                0LL,
                0LL,
                (__int64 (__fastcall *)(_QWORD *, __int64))PspSetProcessCacheIsolationCallback,
                (__int64)&v139 + 1,
                1);
            }
          }
          v15 = 0;
          if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
          {
            EtwTraceJobSetQuery((__int64)v22, 15LL, (__int64)&v164, 0LL, 0, 0x725u);
          }
LABEL_323:
          v29 = Thread;
          v30 = (__int64)v22;
          goto LABEL_85;
        }
      }
      else if ( (v80 & 0x20) == 0 )
      {
        v15 = -1073741811;
        goto LABEL_323;
      }
      v82 = 0LL;
      goto LABEL_299;
    }
    if ( (int)v5 > 42 )
    {
      if ( (_DWORD)v5 == 43 )
      {
        v190 = v10->m128i_i64[0];
        v22 = Context;
        Silo = PspSetJobMemoryPartition((_EJOB *)Context, PreviousMode, v190);
        goto LABEL_500;
      }
      if ( (_DWORD)v5 == 44 )
      {
        v22 = Context;
        v91 = (_ERESOURCE *)((char *)Context + 56);
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( *((int *)v22 + 384) >= 0 )
        {
          *((__m128i *)v22 + 92) = *v10;
          _InterlockedOr((volatile signed __int32 *)v22 + 384, 0x80000000);
          ExReleaseResourceLite(v91);
          v15 = 0;
          goto LABEL_459;
        }
        v15 = -1073741791;
LABEL_497:
        v26 = v91;
        goto LABEL_73;
      }
      if ( (_DWORD)v5 != 45 )
      {
        if ( (_DWORD)v5 == 46 )
        {
          v167 = v10->m128i_i64[0];
          v22 = Context;
          v76 = PspSetEnergyTrackingStateJobTree((char *)Context, &v167);
          goto LABEL_267;
        }
        if ( (_DWORD)v5 != 47 )
        {
          if ( (_DWORD)v5 == 48 )
          {
            v173 = v10->m128i_i64[0];
            if ( (v173 & 0xFFFFFFFE) != 0 || HIDWORD(v173) >= 5 )
            {
              goto LABEL_473;
            }
            v22 = Context;
            v129 = HIDWORD(v173);
            if ( (v173 & 1) == 0 )
            {
              v129 = 5;
            }
            PspSetIoPriorityLimitJobTree((char *)Context, v129);
          }
          else
          {
            if ( (_DWORD)v5 != 49 )
            {
              goto LABEL_458;
            }
            v172 = v10->m128i_i64[0];
            if ( (v172 & 0xFFFFFFFE) != 0 || HIDWORD(v172) >= 8 )
            {
              goto LABEL_473;
            }
            v22 = Context;
            if ( (v172 & 1) != 0 )
            {
              if ( !HIDWORD(v172) )
              {
                goto LABEL_353;
              }
              v128 = HIDWORD(v172);
            }
            else
            {
              v128 = 8;
            }
            PspSetPagePriorityLimitJobTree((char *)Context, v128);
          }
LABEL_326:
          v15 = 0;
          goto LABEL_501;
        }
        v151 = v10->m128i_i8[0];
        if ( v151 != 1 )
        {
          goto LABEL_473;
        }
        v130 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
        v22 = Context;
        if ( v130 )
        {
          if ( (*((_DWORD *)Context + 384) & 0x40000000) == 0 )
          {
            goto LABEL_353;
          }
          v15 = PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 2) == 0 ? 0xC0000022 : 0;
LABEL_501:
          v8 = (*(_WORD *)v174)++ == 0xFFFF;
          if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)Thread->ApcState.ApcListHead[0].Flink != &Thread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( v15 )
          {
            if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
            {
              EtwTraceJobSetQuery((__int64)v22, (unsigned int)v5, 0LL, 0LL, v15, 0x727u);
            }
          }
          ObfDereferenceObjectWithTag(v22, 'yQsP');
          return v15;
        }
        goto LABEL_349;
      }
      v22 = Context;
      if ( (*((_DWORD *)Context + 384) & 0x40000000) == 0 )
      {
        goto LABEL_351;
      }
      v168 = 0LL;
      v169 = *v10;
      v131 = _mm_srli_si128(v169, 8).m128i_u64[0];
      if ( !v131 || (unsigned __int16)(v169.m128i_i16[0] - 1) > 0x206u || (v169.m128i_i8[0] & 1) != 0 )
      {
        v15 = -1073741811;
        v138 = -1073741811;
        goto LABEL_501;
      }
      if ( PreviousMode == 1 )
      {
        if ( (v131 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v131 + v169.m128i_u16[0] > 0x7FFFFFFF0000LL || v131 + v169.m128i_u16[0] < v131 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      v132 = v169.m128i_u16[0];
      v133 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v169.m128i_u16[0], 'rSsP');
      v123 = v133;
      v168 = v133;
      if ( !v133 )
      {
        v15 = -1073741670;
        v138 = -1073741670;
        goto LABEL_501;
      }
      memmove(v133, (const void *)v131, v132);
      if ( wcsnlen(v123, v132 >> 1) == v132 >> 1 )
      {
        v169.m128i_i64[1] = (__int64)v123;
        v15 = PspAssignSiloSystemRootPath((PESILO)v22, (unsigned __int16 *)&v169);
      }
      else
      {
        v15 = -1073741811;
      }
      if ( !v123 )
      {
        goto LABEL_501;
      }
      v124 = 1918071632;
LABEL_439:
      ExFreePoolWithTag(v123, v124);
      goto LABEL_501;
    }
    if ( (_DWORD)v5 == 42 )
    {
      v125 = 0;
      *(__m128i *)v191 = *v10;
      *(__m128i *)&v191[16] = v10[1];
      *(__m128i *)&v191[32] = v10[2];
      *(__m128i *)&v191[48] = v10[3];
      *(_QWORD *)&v191[64] = v10[4].m128i_i64[0];
      v22 = Context;
      if ( (*(_DWORD *)v191 & 0xFFFFFFFC) != 0 || (v191[0] & 3) == 0 )
      {
        v15 = -1073741811;
      }
      else
      {
        v125 = 8;
        v126 = Thread;
        PspLockRootJobExclusive((__int64)Context, (__int64)Thread, &v155);
        PspLockJobConditionally((__int64)v22, &v155);
        LOBYTE(v127) = v191[0] & 1;
        v15 = PspSetJobIoAttribution(v22, v127, 1, 1u);
        if ( v15 >= 0 )
        {
          PspUnlockJobConditionally((__int64)v22, &v155);
          PspUnlockJob(v155, (__int64)v126);
          v125 = 0;
        }
      }
      if ( v125 != 8 )
      {
        goto LABEL_501;
      }
      PspUnlockJobConditionally((__int64)v22, &v155);
      v29 = Thread;
      v30 = v155;
      goto LABEL_450;
    }
    if ( (_DWORD)v5 == 27 )
    {
      v22 = Context;
      if ( Context )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)Context + 156, 0);
      }
      v22[88] = 0LL;
      v22[87] = 0LL;
      PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
      goto LABEL_326;
    }
    if ( (_DWORD)v5 != 31 )
    {
      switch ( (_DWORD)v5 )
      {
        case ' ':
          v22 = Context;
          Silo = PspSetNetRateControl(v10, Size[0], Context);
          break;
        case '!':
LABEL_44:
          if ( (_DWORD)v4 == 48 )
          {
            memmove(&v200, v10, v4);
            v17 = DWORD2(v202);
            v20 = *((_QWORD *)&v200 + 1);
            v21 = v200;
            v194[0] = v200;
            v18 = *((_QWORD *)&v201 + 1);
            v19 = v201;
            v194[1] = v201;
            LODWORD(v194[2]) = v202;
            *(_QWORD *)((char *)&v194[2] + 4) = *(_QWORD *)((char *)&v202 + 4);
            v16 = 459268;
            JobLimitInformationValidFlags = 459268;
          }
          else
          {
            if ( (_DWORD)v4 == 56 )
            {
              memmove(&v196, v10, v4);
              v17 = v199;
              DWORD2(v194[2]) = v199;
              v20 = *((_QWORD *)&v196 + 1);
              v21 = v196;
              v194[0] = v196;
              v96 = *((_QWORD *)&v197 + 1);
              v97 = v197;
              *(_QWORD *)&v194[3] = v97 >> 64;
              v19 = v97;
              *(_QWORD *)&v194[1] = v197;
              v18 = v198;
              *(_OWORD *)((char *)&v194[1] + 8) = v198;
              v16 = 2589188;
              JobLimitInformationValidFlags = 2589188;
              goto LABEL_359;
            }
            memmove(v194, v10, v4);
            v16 = 2064900;
            JobLimitInformationValidFlags = 2064900;
            v17 = DWORD2(v194[2]);
            v18 = *((_QWORD *)&v194[1] + 1);
            v19 = *(_QWORD *)&v194[1];
            v20 = *((_QWORD *)&v194[0] + 1);
            v21 = *(_QWORD *)&v194[0];
          }
          v96 = *(_QWORD *)&v194[3];
LABEL_359:
          if ( (~v16 & v17) == 0 )
          {
            if ( (v17 & 0x8000) != 0 )
            {
              if ( v96 < 0x1000 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              v96 = 0LL;
              *(_QWORD *)&v194[3] = 0LL;
            }
            if ( (v17 & 0x200) != 0 )
            {
              if ( v18 < 0x1000 || v18 < v96 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *((_QWORD *)&v194[1] + 1) = 0LL;
            }
            if ( (v17 & 4) != 0 )
            {
              if ( !v19 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *(_QWORD *)&v194[1] = 0LL;
            }
            if ( (v17 & 0x10000) != 0 )
            {
              if ( !v21 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *(_QWORD *)&v194[0] = 0LL;
            }
            if ( (v17 & 0x20000) != 0 )
            {
              if ( !v20 )
              {
                goto LABEL_473;
              }
            }
            else
            {
              *((_QWORD *)&v194[0] + 1) = 0LL;
            }
            for ( j = 0; j < 3; j = v102 + 1 )
            {
              PspNotificationLimitRateControlToleranceField((__int64)v194, j);
              PspNotificationLimitRateControlToleranceIntervalField((__int64)v194, v99);
              v101 = PspRateControlLimitFlag(v100);
              if ( (v101 & v105) != 0 )
              {
                if ( !*v103 || *v103 > 3 || !*v104 || *v104 > 3 )
                {
                  goto LABEL_473;
                }
              }
              else
              {
                *v103 = 0;
                *v104 = 0;
              }
            }
            v22 = Context;
            v106 = (int **)((char *)Context + 1200);
            if ( *((_QWORD *)Context + 150) )
            {
              v107 = 0LL;
              *(_QWORD *)&Size[1] = 0LL;
              goto LABEL_396;
            }
            v107 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'bJsP');
            if ( v107 )
            {
              *(_QWORD *)&Size[1] = PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x88uLL, 0LL);
              v42 = v107;
              if ( !*(_QWORD *)&Size[1] )
              {
                v41 = 1649046352;
                goto LABEL_143;
              }
              memset(v107, 0, 0x88uLL);
              v22 = Context;
LABEL_396:
              v158 = (PERESOURCE)(v22 + 7);
              ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
              if ( *v106 )
              {
                if ( v107 )
                {
                  ExFreePoolWithTag(v107, 'bJsP');
                  PsReturnSharedPoolQuota(*(char **)&Size[1], 0x88uLL, 0LL);
                }
              }
              else
              {
                *v106 = (int *)v107;
                v22[151] = *(_QWORD *)&Size[1];
              }
              v108 = *v106;
              v109 = **v106;
              *(_OWORD *)(v108 + 2) = v194[0];
              *((_QWORD *)v108 + 3) = *(_QWORD *)&v194[1];
              for ( k = 0; k < 3; k = v116 + 1 )
              {
                v111 = (_DWORD *)PspNotificationLimitRateControlToleranceField((__int64)v194, k);
                *(_DWORD *)(v112 - 12) = *v111;
                v114 = (_DWORD *)PspNotificationLimitRateControlToleranceIntervalField((__int64)v194, v113);
                *v115 = *v114;
              }
              *(_QWORD *)&Size[1] = v22 + 156;
              ExAcquirePushLockExclusiveEx(v22 + 156, 0);
              *((_QWORD *)v108 + 4) = *(_QWORD *)&v194[3] >> 12;
              *((_QWORD *)v108 + 5) = *((_QWORD *)&v194[1] + 1) >> 12;
              **v106 = DWORD2(v194[2]);
              PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
              if ( (**v106 & 0xFFFF7DFF) != 0 )
              {
                _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                v22 = Context;
              }
              if ( v109 )
              {
                v117 = *v106;
                if ( **v106 )
                {
LABEL_409:
                  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
                  {
                    EtwTraceJobSetQuery((__int64)v22, (unsigned int)v5, (__int64)v194, 0LL, 0, 0x725u);
                  }
                  ExReleaseResourceLite(v158);
                  ExAcquirePushLockSharedEx(*(PULONG_PTR *)&Size[1], 0);
                  v118 = v22[194];
                  v22 = Context;
                  JobMemoryUsageNotificationViolations = PspGetJobMemoryUsageNotificationViolations(
                                                           (__int64)Context,
                                                           *((_QWORD *)Context + 149),
                                                           *((_QWORD *)Context + 149) + v118,
                                                           33280);
                  PspUnlockJobMemoryLimitsShared((__int64)v22, 0LL);
                  if ( JobMemoryUsageNotificationViolations )
                  {
                    PspScheduleEnforcementWorker(v22[162]);
                    v22 = Context;
                  }
                  goto LABEL_326;
                }
              }
              else
              {
                v117 = *v106;
                if ( !**v106 )
                {
                  goto LABEL_409;
                }
              }
              PspEnumJobsAndProcessesInJobHierarchy(
                v22,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobNotificationCountCallback,
                0LL,
                0LL,
                (__int64)v117,
                5);
              goto LABEL_409;
            }
LABEL_140:
            v15 = -1073741670;
            goto LABEL_501;
          }
LABEL_473:
          v15 = -1073741811;
          goto LABEL_459;
        case '#':
          v22 = Context;
          Silo = PspCreateSilo((__int64)Context);
          break;
        case '%':
          v95 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v22 = Context;
          if ( !v95 )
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
          v180 = v10->m128i_i32[0];
          Silo = ObCreateSiloRootDirectory((PESILO)v22, v180);
          break;
        case '(':
          v93 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v22 = Context;
          if ( v93 )
          {
            if ( (*((_DWORD *)Context + 384) & 0x40000000) != 0 )
            {
              if ( !PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                goto LABEL_353;
              }
              v189 = v10->m128i_i64[0];
              v150 = v10->m128i_u8[8];
              Silo = PspConvertSiloToServerSilo((struct _LIST_ENTRY *)v22, PreviousMode, v189, v150);
              break;
            }
LABEL_351:
            v15 = -1073740535;
            goto LABEL_501;
          }
LABEL_349:
          v15 = -1073741727;
          goto LABEL_501;
        case ')':
          v170 = v10->m128i_i32[0];
          v22 = Context;
          if ( !PspJobIsAppSilo((__int64)Context, v14) || v90 != 2 )
          {
            goto LABEL_353;
          }
          v91 = (_ERESOURCE *)(v22 + 7);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
          if ( *((_DWORD *)v22 + 360) )
          {
            v15 = -1073740529;
          }
          else
          {
            v92 = _interlockedbittestandset((volatile signed __int32 *)v22 + 384, 0x1Du);
            v22 = Context;
            if ( v92 )
            {
              v15 = 255;
            }
            else
            {
              PspHardDereferenceSiloWorker((__int64)Context);
              v15 = 0;
            }
          }
          goto LABEL_497;
        default:
          goto LABEL_458;
      }
LABEL_500:
      v15 = Silo;
      goto LABEL_501;
    }
    memmove(v192, v10, v4);
    if ( v192[3] )
    {
      v120 = v192[5];
      if ( !LOWORD(v192[5]) )
      {
        goto LABEL_427;
      }
      if ( (v192[3] & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v192[3] + (unsigned __int64)LOWORD(v192[5]) > 0x7FFFFFFF0000LL
        || v192[3] + (unsigned __int64)LOWORD(v192[5]) < v192[3] )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
        v120 = v192[5];
      }
      if ( !v120 || (v120 & 1) != 0 )
      {
LABEL_427:
        v15 = -1073741811;
        v138 = -1073741811;
        v22 = Context;
        goto LABEL_437;
      }
      v121 = 32;
      if ( PreviousMode == 1 )
      {
        v121 = 257;
      }
      v177[1] = ExAllocatePool2((POOL_FLAGS)v121, v120 + 2LL, 'bJsP');
      if ( !v177[1] )
      {
        v15 = -1073741801;
        v138 = -1073741801;
        v22 = Context;
        goto LABEL_437;
      }
      v122 = v177[1];
      memmove(v177[1], (const void *)v192[3], LOWORD(v192[5]));
      v122[(unsigned __int64)LOWORD(v192[5]) >> 1] = 0;
      v192[3] = v122;
    }
    if ( (v192[4] & 0xFFFFFFF000000000uLL) != 0 )
    {
      v15 = -1073741811;
    }
    else
    {
      if ( !v192[7] && !v192[2] && !v192[10] || PspIsContextAdmin() )
      {
        v22 = Context;
        v15 = PspSetJobIoRateControl((unsigned __int64)Context, (__int64)v192);
        goto LABEL_437;
      }
      v15 = -1073741790;
    }
    v22 = Context;
LABEL_437:
    v123 = (wchar_t *)v177[1];
    if ( !v177[1] )
    {
      goto LABEL_501;
    }
    v124 = 0;
    goto LABEL_439;
  }
  return result;
}
