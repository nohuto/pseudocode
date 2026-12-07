/*
 * XREFs of KiCommitRescheduleContextEntry
 * Callers:
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiCommitRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiRemoveBoostThread
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnProcessor
 *     KiSetPriorityThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiEnterDeferredReadyState
 *     KiIsThreadRankNonZero
 *     KiSetProcessorIdle
 *     KiSetSchedulerAssistPriority
 */

char __fastcall KiCommitRescheduleContextEntry(__int64 a1, struct _KPRCB *a2, char a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v6; // rbp
  char v7; // r9
  struct _KPRCB *v8; // rdi
  char v9; // r11
  struct _KPRCB *v10; // r8
  __int64 NextThread; // rcx
  int v13; // ebp
  int v14; // r13d
  __int64 v15; // r10
  _KTHREAD *CurrentThread; // rcx
  _KTHREAD *SmtIsolationThread; // r15
  char v18; // dl
  unsigned __int8 v19; // bl
  char v20; // bl
  unsigned __int8 v21; // al
  volatile signed __int32 *v22; // rcx
  _KPRIORITY_STATE *v23; // rbx
  _BYTE *v24; // rcx
  _KTHREAD *v25; // rax
  _KTHREAD **p_IdleThread; // r15
  char v28; // al
  char v29; // al
  unsigned __int8 IdleState; // bl
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 CoreProcessorSet; // rax
  _KSCHEDULER_SUBNODE *v33; // rbx
  _KSCHEDULER_SUBNODE *v34; // rdx
  __int64 v35; // r10
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned __int64 v38; // r8
  _KSCHEDULER_SUBNODE *v39; // rdx
  unsigned __int8 v40; // bl
  _BYTE *v41; // rcx
  _KSCHEDULER_SUBNODE *v42; // rbx
  unsigned __int8 v43; // r9
  __int64 v44; // rax
  unsigned __int64 GroupModuleProcessorSet; // rcx
  unsigned __int8 *v46; // r15
  __int64 v47; // rbx
  char v48; // cl
  unsigned __int8 v49; // al
  volatile signed __int32 *v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rcx
  _KSCHEDULER_SUBNODE *v53; // rdx
  unsigned __int8 v54; // bl
  _BYTE *v55; // rcx
  _KSCHEDULER_SUBNODE *v56; // rbx
  __int64 v57; // rax
  char v58; // cl
  __int64 v59; // r8
  unsigned __int8 *PriorityState; // rbx
  bool IsThreadRankNonZero; // al
  char v62; // cl
  unsigned __int8 v63; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  int v65; // edx
  _KPRIORITY_STATE *v66; // r8
  unsigned int v67; // edx
  char v68; // al
  char v69; // al
  char v70; // cl
  int v71; // edx
  unsigned int v72; // edx
  char v73; // al
  char v74; // al
  char v75; // cl
  __int64 v76; // rcx
  char v77; // bl
  bool v78; // al
  char v79; // dl
  char v80; // al
  unsigned __int8 v81; // al
  __int64 v82; // rbx
  volatile signed __int32 *v83; // rcx
  int v84; // edx
  _KPRIORITY_STATE *v85; // rax
  unsigned int v86; // edx
  char v87; // al
  char v88; // al
  char v89; // cl
  bool v90; // cf
  _BYTE *v91; // rcx
  _KTHREAD *IdleThread; // rax
  int v93; // edx
  unsigned int v94; // edx
  char v95; // al
  char v96; // al
  char v97; // cl
  char v98; // al
  char v99; // [rsp+20h] [rbp-78h]
  char v100; // [rsp+20h] [rbp-78h]
  unsigned __int8 *v101; // [rsp+28h] [rbp-70h]
  unsigned __int64 v102; // [rsp+28h] [rbp-70h]
  unsigned __int64 v103; // [rsp+28h] [rbp-70h]
  unsigned __int8 *v104; // [rsp+28h] [rbp-70h]
  unsigned __int8 GroupIndex; // [rsp+30h] [rbp-68h]
  __int64 v106; // [rsp+38h] [rbp-60h] BYREF
  int v107; // [rsp+40h] [rbp-58h] BYREF
  int v108; // [rsp+44h] [rbp-54h] BYREF
  unsigned __int64 v109; // [rsp+48h] [rbp-50h]
  __int64 v110; // [rsp+50h] [rbp-48h]
  char v111; // [rsp+A0h] [rbp+8h]
  char v112; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v113; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v114; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 0;
  v8 = *(struct _KPRCB **)a1;
  v9 = a3;
  v106 = v6;
  v10 = a2;
  if ( v4 == -1 )
  {
    return 0;
  }
  if ( v4 == -2 )
  {
    PriorityState = (unsigned __int8 *)v8->PriorityState;
    if ( (*(_BYTE *)(v6 + 2) & 4) == 0
      || (IsThreadRankNonZero = KiIsThreadRankNonZero(v6, v8), v62 = 1, !IsThreadRankNonZero) )
    {
      v62 = *(_BYTE *)(v6 + 195);
    }
    v63 = v62 & 0x7F | ((unsigned __int8)(*(_DWORD *)(v6 + 120) >> 1) << 7);
    *PriorityState = v63;
    SchedulerAssist = (volatile signed __int32 *)v8->SchedulerAssist;
    if ( SchedulerAssist )
    {
      if ( (_KTHREAD *)v6 == v8->IdleThread )
      {
        v65 = KiVpThreadSystemWorkPriority;
      }
      else
      {
        v65 = v63 & 0x7F;
      }
      KiSetSchedulerAssistPriority(SchedulerAssist, v65, 0);
    }
    v66 = v8->PriorityState;
    if ( KeHeteroSystem )
    {
      v67 = *(_DWORD *)(v6 + 80);
      v68 = (*(_BYTE *)(v6 + 512) ^ v66[64].AllFields) & 7 ^ v66[64].AllFields;
      v69 = (v68 ^ (8 * *(_BYTE *)(v6 + 516))) & 0x38 ^ v68;
      if ( v67 <= *(_DWORD *)(v6 + 84) )
      {
        v67 = *(_DWORD *)(v6 + 84);
      }
      v70 = 64;
      if ( v67 < KiDynamicHeteroCpuPolicyExpectedCycles )
      {
        v70 = 0;
      }
      v66[64].AllFields = v70 | v69 & 0xBF;
    }
    return 0;
  }
  NextThread = (__int64)v8->NextThread;
  v13 = 0;
  v14 = 0;
  v15 = 1LL;
  if ( NextThread )
  {
    if ( *(_UNKNOWN **)(NextThread + 544) == &KiInitialProcess )
    {
      v13 = (_KTHREAD *)NextThread == v8->IdleThread;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 34) & 2) == 0 )
      {
        *(_BYTE *)(NextThread + 565) = 1;
      }
      if ( (*(_BYTE *)(a1 + 34) & 1) == 0 )
      {
        KiEnterDeferredReadyState(NextThread);
        v52 += 27;
        *v52 = *a4;
        *a4 = v52;
      }
    }
  }
  else
  {
    CurrentThread = v8->CurrentThread;
    if ( (!CurrentThread || CurrentThread->Process != (_KPROCESS *)&KiInitialProcess)
      && CurrentThread->WaitBlockFill6[68] == 2
      && (*(_BYTE *)(a1 + 34) & 2) == 0 )
    {
      CurrentThread->Preempted = 1;
    }
    v14 = 1;
    LOBYTE(v13) = CurrentThread == v8->IdleThread;
  }
  if ( v13 != (unsigned __int8)(v15 & ~v8->IdleState) )
  {
    goto LABEL_167;
  }
  if ( v4 )
  {
    SmtIsolationThread = v8->SmtIsolationThread;
    v18 = 2 * (v15 & *(_BYTE *)(a1 + 33)) + 124;
    v111 = v18;
    v101 = (unsigned __int8 *)v8->PriorityState;
    v19 = *v101;
    if ( (_KTHREAD *)v4 == SmtIsolationThread )
    {
      v76 = v106;
      if ( (*(_BYTE *)(v106 + 2) & 4) != 0 )
      {
        v78 = KiIsThreadRankNonZero(v106, v8);
        v76 = v106;
        v79 = 1;
        if ( !v78 )
        {
          v79 = *(_BYTE *)(v106 + 195);
        }
        v10 = a2;
        v9 = a3;
        v80 = v79 ^ v19;
        v18 = v111;
        v77 = v80 & 0x7F ^ v19;
        v15 = 1LL;
        v7 = 0;
      }
      else
      {
        v77 = (*(_BYTE *)(v106 + 195) ^ v19) & 0x7F ^ v19;
      }
      v81 = v77 & 0x7F | ((unsigned __int8)(*(_DWORD *)(v76 + 120) >> 1) << 7);
      v82 = v106;
      *v101 = v81;
      v83 = (volatile signed __int32 *)v8->SchedulerAssist;
      if ( v83 )
      {
        if ( (_KTHREAD *)v82 == v8->IdleThread )
        {
          v84 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v84 = v81 & 0x7F;
        }
        KiSetSchedulerAssistPriority(v83, v84, 0);
        v10 = a2;
        v85 = v8->PriorityState + 64;
        v18 = v111;
        v7 = 0;
      }
      else
      {
        v85 = v8->PriorityState + 64;
      }
      v104 = (unsigned __int8 *)v85;
      if ( KeHeteroSystem )
      {
        v86 = *(_DWORD *)(v82 + 80);
        v87 = (*(_BYTE *)(v82 + 512) ^ v85->AllFields) & 7 ^ v85->AllFields;
        v88 = (v87 ^ (8 * *(_BYTE *)(v82 + 516))) & 0x38 ^ v87;
        if ( v86 <= *(_DWORD *)(v82 + 84) )
        {
          v86 = *(_DWORD *)(v82 + 84);
        }
        v89 = 64;
        v90 = v86 < KiDynamicHeteroCpuPolicyExpectedCycles;
        v18 = v111;
        if ( v90 )
        {
          v89 = 0;
        }
        *v104 = v89 | v88 & 0xBF;
      }
      v91 = v8->SchedulerAssist;
      IdleThread = v8->IdleThread;
      v8->NextThread = SmtIsolationThread;
      if ( v91 )
      {
        v91[16] = SmtIsolationThread == IdleThread;
      }
      if ( SmtIsolationThread->WaitBlockFill6[68] == 1 || (v18 & 2) != 0 )
      {
        SmtIsolationThread->ReadyTime = SmtIsolationThread->ReadyTime
                                      - SmtIsolationThread->WaitBlock[2].SpareLong
                                      + SharedUserData.TickCount.LowPart;
      }
      SmtIsolationThread->WaitBlockFill6[68] = 3;
    }
    else
    {
      if ( (*(_BYTE *)(v4 + 2) & 4) != 0 )
      {
        if ( KiIsThreadRankNonZero(v4, v8) )
        {
          v58 = 1;
        }
        else
        {
          v58 = *(_BYTE *)(v4 + 195);
        }
        v10 = a2;
        v9 = a3;
        v18 = v111;
        v20 = (v58 ^ v19) & 0x7F ^ v19;
        v15 = 1LL;
        v7 = 0;
      }
      else
      {
        v20 = (*(_BYTE *)(v4 + 195) ^ v19) & 0x7F ^ v19;
      }
      v21 = v20 & 0x7F | ((unsigned __int8)(*(_DWORD *)(v4 + 120) >> 1) << 7);
      *v101 = v21;
      v22 = (volatile signed __int32 *)v8->SchedulerAssist;
      if ( v22 )
      {
        if ( (_KTHREAD *)v4 == v8->IdleThread )
        {
          v93 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v93 = v21 & 0x7F;
        }
        KiSetSchedulerAssistPriority(v22, v93, 0);
        v10 = a2;
        v23 = v8->PriorityState + 64;
        v18 = v111;
        v7 = 0;
      }
      else
      {
        v23 = v8->PriorityState + 64;
      }
      if ( KeHeteroSystem )
      {
        v94 = *(_DWORD *)(v4 + 80);
        v95 = (*(_BYTE *)(v4 + 512) ^ v23->AllFields) & 7 ^ v23->AllFields;
        v96 = (v95 ^ (8 * *(_BYTE *)(v4 + 516))) & 0x38 ^ v95;
        if ( v94 <= *(_DWORD *)(v4 + 84) )
        {
          v94 = *(_DWORD *)(v4 + 84);
        }
        v97 = 64;
        v90 = v94 < KiDynamicHeteroCpuPolicyExpectedCycles;
        v18 = v111;
        if ( v90 )
        {
          v97 = 0;
        }
        v23->AllFields = v97 | v96 & 0xBF;
      }
      v24 = v8->SchedulerAssist;
      v25 = v8->IdleThread;
      v8->NextThread = (_KTHREAD *)v4;
      if ( v24 )
      {
        v24[16] = v4 == (_QWORD)v25;
      }
      if ( *(_BYTE *)(v4 + 388) == 1 || (v18 & 2) != 0 )
      {
        *(_DWORD *)(v4 + 132) = *(_DWORD *)(v4 + 132) - *(_DWORD *)(v4 + 436) + SharedUserData.TickCount.LowPart;
      }
      *(_BYTE *)(v4 + 388) = 3;
    }
    p_IdleThread = &v8->IdleThread;
    if ( (_KTHREAD *)v4 != v8->IdleThread )
    {
      if ( !v13 )
      {
        goto LABEL_23;
      }
      IdleState = v8->IdleState;
      SchedulerSubNode = v8->SchedulerSubNode;
      GroupIndex = v8->GroupIndex;
      CoreProcessorSet = v8->CoreProcessorSet;
      v110 = v15 << GroupIndex;
      v109 = CoreProcessorSet;
      v8->IdleSchedule = 0;
      if ( (IdleState & 1) == 0 )
      {
        LODWORD(v106) = 0;
        v112 = IdleState | 1;
        v8->IdleState = IdleState | 1;
        v33 = SchedulerSubNode;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v33, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v106);
          }
          while ( v33->SubNodeLock );
        }
        v34 = v33;
        if ( (v112 & 8) == 0 )
        {
          v33->IdleNonParkedCpuSet &= ~(1LL << GroupIndex);
        }
        v35 = v110;
        v36 = v109;
        v33->IdleCpuSet &= ~(1LL << GroupIndex);
        v37 = ~v36;
        v33->IdleSmtSet &= v37;
        v38 = v37 & v33->NonPairedSmtSet;
        if ( (v109 & ~v33->IdleCpuSet) == v35 )
        {
          v38 |= v35;
        }
        v33->NonPairedSmtSet = v38;
        v33->IdleModuleSet &= ~v8->GroupModuleProcessorSet;
        goto LABEL_44;
      }
LABEL_167:
      __fastfail(0x21u);
    }
    if ( v13 )
    {
      LOBYTE(v15) = 0;
    }
    if ( v10 == v8 && (v9 & 1) != 0 )
    {
      LOBYTE(v15) = 0;
    }
    v39 = v8->SchedulerSubNode;
    v40 = v8->IdleState;
    v113 = v8->GroupIndex;
    v41 = v8->SchedulerAssist;
    v102 = v8->CoreProcessorSet;
    if ( v41 )
    {
      v41[16] = 1;
    }
    v8->IdleSchedule = v15;
    if ( (v40 & 1) == 0 )
    {
      goto LABEL_23;
    }
    v108 = 0;
    v99 = v40 & 0xFE;
    v8->IdleState = v40 & 0xFE;
    v42 = v39;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v42, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v108);
      }
      while ( v42->SubNodeLock );
    }
    v34 = v42;
    if ( (v99 & 8) == 0 )
    {
      v42->IdleNonParkedCpuSet |= 1LL << v113;
    }
    v43 = v113;
    v44 = v42->IdleCpuSet | (1LL << v113);
    v42->IdleCpuSet = v44;
    if ( (v44 & v102) == v102 )
    {
      v42->IdleSmtSet |= v102;
    }
    else
    {
      v51 = v102 & ~v44;
      if ( ((v51 - 1) & v51) == 0 )
      {
        v42->NonPairedSmtSet |= v51;
      }
    }
  }
  else
  {
    v46 = (unsigned __int8 *)v8->PriorityState;
    v8->NextThread = 0LL;
    v47 = *(_QWORD *)(a1 + 16);
    if ( (*(_BYTE *)(v47 + 2) & 4) != 0 )
    {
      if ( KiIsThreadRankNonZero(*(_QWORD *)(a1 + 16), v8) )
      {
        v48 = 1;
      }
      else
      {
        v48 = *(_BYTE *)(v47 + 195);
      }
      v10 = a2;
      v7 = 0;
      v9 = a3;
      LOBYTE(v15) = 1;
    }
    else
    {
      v48 = *(_BYTE *)(v47 + 195);
    }
    v49 = v48 & 0x7F | ((unsigned __int8)(*(_DWORD *)(v47 + 120) >> 1) << 7);
    *v46 = v49;
    p_IdleThread = &v8->IdleThread;
    v50 = (volatile signed __int32 *)v8->SchedulerAssist;
    if ( v50 )
    {
      if ( (_KTHREAD *)v47 == *p_IdleThread )
      {
        v71 = KiVpThreadSystemWorkPriority;
      }
      else
      {
        v71 = v49 & 0x7F;
      }
      KiSetSchedulerAssistPriority(v50, v71, 0);
      v10 = a2;
      v7 = 0;
    }
    if ( KeHeteroSystem )
    {
      v72 = *(_DWORD *)(v47 + 80);
      v73 = (*(_BYTE *)(v47 + 512) ^ v8->PriorityState[64].AllFields) & 7 ^ v8->PriorityState[64].AllFields;
      v74 = (v73 ^ (8 * *(_BYTE *)(v47 + 516))) & 0x38 ^ v73;
      if ( v72 <= *(_DWORD *)(v47 + 84) )
      {
        v72 = *(_DWORD *)(v47 + 84);
      }
      v75 = 64;
      if ( v72 < KiDynamicHeteroCpuPolicyExpectedCycles )
      {
        v75 = 0;
      }
      v8->PriorityState[64].AllFields = v75 | v74 & 0xBF;
    }
    if ( *(_KTHREAD **)(a1 + 16) != *p_IdleThread )
    {
      if ( v13 )
      {
        KiSetProcessorIdle((__int64)v8, 0, 0);
        goto LABEL_45;
      }
      goto LABEL_23;
    }
    if ( v13 )
    {
      LOBYTE(v15) = 0;
    }
    if ( v10 == v8 && (v9 & 1) != 0 )
    {
      LOBYTE(v15) = 0;
    }
    v53 = v8->SchedulerSubNode;
    v54 = v8->IdleState;
    v114 = v8->GroupIndex;
    v55 = v8->SchedulerAssist;
    v103 = v8->CoreProcessorSet;
    if ( v55 )
    {
      v55[16] = 1;
    }
    v8->IdleSchedule = v15;
    if ( (v54 & 1) == 0 )
    {
      goto LABEL_23;
    }
    v107 = 0;
    v100 = v54 & 0xFE;
    v8->IdleState = v54 & 0xFE;
    v56 = v53;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v56, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v107);
      }
      while ( v56->SubNodeLock );
    }
    v34 = v56;
    if ( (v100 & 8) == 0 )
    {
      v56->IdleNonParkedCpuSet |= 1LL << v114;
    }
    v43 = v114;
    v57 = v56->IdleCpuSet | (1LL << v114);
    v56->IdleCpuSet = v57;
    if ( (v103 & v57) == v103 )
    {
      v56->IdleSmtSet |= v103;
    }
    else
    {
      v59 = v103 & ~v57;
      if ( ((v59 - 1) & v59) == 0 )
      {
        v56->NonPairedSmtSet |= v59;
      }
    }
  }
  v34->NonPairedSmtSet &= ~(1LL << v43);
  GroupModuleProcessorSet = v8->GroupModuleProcessorSet;
  if ( (v34->IdleCpuSet & GroupModuleProcessorSet) != GroupModuleProcessorSet )
  {
LABEL_44:
    _InterlockedAnd64((volatile signed __int64 *)v34, 0LL);
LABEL_45:
    v9 = a3;
    v7 = 0;
    v10 = a2;
    goto LABEL_23;
  }
  v34->IdleModuleSet |= GroupModuleProcessorSet;
  _InterlockedAnd64((volatile signed __int64 *)v34, 0LL);
  v9 = a3;
  v7 = 0;
  v10 = a2;
LABEL_23:
  if ( v14 && v10 != v8 )
  {
    v28 = *(_BYTE *)(a1 + 35);
    if ( v13 )
    {
      v29 = v28 | 8;
    }
    else
    {
      v29 = v28 | 0x10;
    }
    *(_BYTE *)(a1 + 35) = v29;
    v7 = 1;
  }
  if ( v10 != v8 && (_KTHREAD *)v4 != *p_IdleThread && v10->SchedulerAssist )
  {
    v98 = *(_BYTE *)(v4 + 195);
    v7 = 1;
    *(_BYTE *)(a1 + 35) |= 4u;
    *(_BYTE *)(a1 + 36) = v98;
  }
  if ( (v9 & 2) != 0 )
  {
    if ( v4 )
    {
      _InterlockedIncrement16((volatile signed __int16 *)(v4 + 868));
      *(_BYTE *)(a1 + 35) |= 3u;
      return 1;
    }
  }
  return v7;
}
