/*
 * XREFs of KiGroupSchedulingQuantumEnd
 * Callers:
 *     KiQuantumEnd
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckMaxOverQuotaTransition
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiComputeGroupSchedulingRank
 *     KiDeferredReadySingleThread
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingGenerationEnd
 *     KiInsertDeferredPreemptionApc
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiRecomputeGroupSchedulingRank
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSchedulingGroupQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     memset
 */

void __fastcall KiGroupSchedulingQuantumEnd(struct _KPRCB *a1, __int64 *a2, _QWORD *a3, char a4)
{
  char v7; // r15
  __int64 v8; // r8
  volatile signed __int64 *v9; // rdi
  volatile signed __int64 *v10; // r14
  __int64 v11; // rdi
  _KTHREAD *NextThread; // r13
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rsi
  char v14; // al
  char v15; // r14
  struct _KTHREAD *v16; // r12
  __int64 v17; // rdi
  int v18; // r13d
  char v19; // si
  __int64 v20; // rcx
  char v21; // r11
  struct _KTHREAD **v22; // rdi
  __int64 *v23; // r15
  char v24; // r11
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r14
  __int64 v26; // rcx
  _QWORD *v27; // r10
  char v28; // dl
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // r8d
  char v33; // r10
  __int64 *v34; // r11
  __int64 v35; // r10
  __int64 *v36; // rcx
  unsigned __int8 v37; // r8
  __int64 i; // rdx
  _DWORD *v39; // rax
  char v40; // r15
  char v41; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+21h] [rbp-DFh]
  struct _KTHREAD *v44; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v45; // [rsp+30h] [rbp-D0h]
  _KTHREAD *v46; // [rsp+38h] [rbp-C8h]
  _DWORD v47[84]; // [rsp+40h] [rbp-C0h] BYREF

  v44 = (struct _KTHREAD *)a3;
  v45 = a2;
  memset(v47, 0, sizeof(v47));
  v41 = 0;
  v42 = 0;
  v7 = 0;
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, a2);
  if ( SharedUserData.TickCountQuad > a1->GenerationTarget )
  {
    KiGroupSchedulingGenerationEnd(a1, a2, SharedUserData.TickCountQuad);
    return;
  }
  v9 = (volatile signed __int64 *)a3[13];
  v10 = v9;
  if ( v9 )
  {
    v11 = (__int64)v9 + a1->ScbOffset;
    if ( v11 )
    {
      NextThread = a1->NextThread;
      SchedulingGroup = 0LL;
      v46 = NextThread;
      if ( NextThread )
      {
        SchedulingGroup = NextThread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          SchedulingGroup = (_KSCHEDULING_GROUP *volatile)((char *)SchedulingGroup + a1->ScbOffset);
        }
      }
      while ( 1 )
      {
        v14 = *(_BYTE *)(v11 + 112);
        if ( (v14 & 4) != 0 )
        {
          if ( (v14 & 2) != 0 )
          {
            goto LABEL_34;
          }
          if ( KiCheckMaxOverQuotaTransition(v11, v10) )
          {
            if ( (*(_BYTE *)(v11 + 112) & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue((_RTL_RB_TREE *)a1, v11, 1);
            }
            goto LABEL_34;
          }
          if ( *(_QWORD *)v11 >= *(_QWORD *)(v11 + 24) )
          {
            KiRecomputeGroupSchedulingRank((__int64)v10, v11, (_RTL_RB_TREE *)a1);
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v11 )
            {
              v42 = 1;
            }
LABEL_34:
            v7 = 1;
            v41 = 1;
            v15 = 1;
            goto LABEL_10;
          }
          v15 = v41;
          if ( a4 )
          {
            v7 = 1;
          }
        }
        else
        {
          KiComputeGroupSchedulingRank((__int64)v10, a1, v8, v11);
          if ( (*(_BYTE *)(v11 + 112) & 4) != 0 )
          {
            v41 = 1;
            v7 = 1;
            v15 = 1;
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v11 )
            {
              v42 = 1;
            }
          }
          else
          {
            v15 = v41;
          }
        }
LABEL_10:
        v11 = *(_QWORD *)(v11 + 408);
        if ( !v11 )
        {
          v16 = v44;
          v17 = (__int64)v44->SchedulingGroup;
          if ( v17 )
          {
            v17 += a1->ScbOffset;
          }
          v44 = 0LL;
          KiStartRescheduleContext((__int64)v47, v45, 0LL);
          if ( v7 && !v46 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup(v16)
              && !KiShouldPreemptionBeDeferred(v26)
              && KiCheckForMaxOverQuotaScb(v17) )
            {
              RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v47, (__int64)a1);
              KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v30, 0, 0);
              v18 = v32 + 1;
              if ( (v33 & 2) != 0 )
              {
                LOBYTE(v31) = v47[0];
                v35 = 0LL;
                if ( LOBYTE(v47[0]) )
                {
                  do
                  {
                    v36 = (__int64 *)&v47[10 * v35 + 4];
                    if ( v36 != v34 )
                    {
                      KiAdjustRescheduleContextEntryForThreadRemoval(v36, v31, 0, 0);
                      LOBYTE(v31) = v47[0];
                    }
                    v35 = (unsigned int)(v18 + v35);
                  }
                  while ( (unsigned int)v35 < (unsigned __int8)v31 );
                }
                v47[1] = 0;
              }
            }
            else
            {
              v27 = KiFindRescheduleContextEntryForPrcb(v47, (__int64)a1);
              LOBYTE(v18) = 1;
              v28 = *((_BYTE *)v27 + 32);
              *((_BYTE *)v27 + 34) |= 2u;
              *((_BYTE *)v27 + 32) = v28 | 8;
              if ( (v28 & 2) != 0 )
              {
                v37 = v47[0];
                for ( i = 0LL; (unsigned int)i < v37; i = (unsigned int)(i + 1) )
                {
                  v39 = &v47[10 * i + 4];
                  if ( v39 != (_DWORD *)v27 )
                  {
                    *((_BYTE *)v39 + 32) |= 8u;
                    *((_BYTE *)v39 + 34) |= 2u;
                    v37 = v47[0];
                  }
                }
              }
            }
            goto LABEL_38;
          }
          if ( v15 && v46 && SchedulingGroup )
          {
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v17 )
            {
              LOBYTE(v18) = 1;
              goto LABEL_38;
            }
            do
            {
              if ( !SchedulingGroup )
              {
                break;
              }
              SchedulingGroup = (_KSCHEDULING_GROUP *volatile)SchedulingGroup->PerProcessor[0].ReadyListHead[9].Flink;
            }
            while ( SchedulingGroup != (_KSCHEDULING_GROUP *volatile)v17 );
            LOBYTE(v18) = 1;
            if ( (_KSCHEDULING_GROUP *volatile)v17 == SchedulingGroup || v42 )
            {
LABEL_38:
              KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v47, (__int64)&v44);
            }
          }
          else
          {
            LOBYTE(v18) = 1;
          }
          KiCommitRescheduleContext((unsigned __int8 *)v47, a1, 0, &v44);
          v19 = 0;
          if ( KiIsThreadConstrainedBySchedulingGroup(v16) )
          {
            if ( KiShouldPreemptionBeDeferred(v20) )
            {
              v19 = 0;
              if ( (*((_DWORD *)&v16->0 + 1) & 0xC00) == 0 )
              {
                v19 = v18;
              }
            }
          }
          v22 = (struct _KTHREAD **)v44;
          if ( v21 || v44 || v19 )
          {
            v23 = v45;
            KiReleasePrcbLocksForIsolationUnit(v45);
            if ( v24 )
            {
              KiCompleteRescheduleContext(v47, (__int64)a1);
              p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
              KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
            }
            else
            {
              p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
            }
            if ( v22 )
            {
              v40 = 0;
              v44 = *v22;
              do
              {
                KiDeferredReadySingleThread(a1, (__int64)(v22 - 27), (__int64)&v44);
                v22 = (struct _KTHREAD **)v44;
                v40 += v18;
                if ( v44 )
                {
                  v44 = *(struct _KTHREAD **)&v44->Header.Lock;
                }
                if ( (v40 & 0xF) == 0 )
                {
                  KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
                }
              }
              while ( v22 );
              KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
              v23 = v45;
            }
            if ( v19 )
            {
              KiInsertDeferredPreemptionApc((__int64)a1, v16, 0);
            }
            KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, v23);
          }
          return;
        }
        v10 = (volatile signed __int64 *)(v11 - a1->ScbOffset);
      }
    }
  }
}
