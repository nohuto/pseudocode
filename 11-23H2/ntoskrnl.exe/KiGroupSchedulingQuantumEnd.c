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
  __int64 v9; // r9
  volatile signed __int64 *v10; // rdi
  volatile signed __int64 *v11; // r14
  __int64 v12; // rdi
  _KTHREAD *NextThread; // r13
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rsi
  char v15; // al
  char v16; // r14
  __int64 v17; // r12
  __int64 v18; // rdi
  int v19; // r13d
  char v20; // si
  __int64 v21; // rcx
  char v22; // r11
  _QWORD *v23; // rdi
  __int64 *v24; // r15
  char v25; // r11
  __int64 p_DeferredDispatchInterrupts; // r14
  __int64 v27; // rcx
  _QWORD *v28; // r10
  char v29; // dl
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // r8d
  char v34; // r10
  __int64 *v35; // r11
  __int64 v36; // r10
  __int64 *v37; // rcx
  unsigned __int8 v38; // r8
  __int64 i; // rdx
  _DWORD *v40; // rax
  char v41; // r15
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+21h] [rbp-DFh]
  _QWORD *v45; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v46; // [rsp+30h] [rbp-D0h]
  _KTHREAD *v47; // [rsp+38h] [rbp-C8h]
  _DWORD v48[84]; // [rsp+40h] [rbp-C0h] BYREF

  v45 = a3;
  v46 = a2;
  memset(v48, 0, sizeof(v48));
  v42 = 0;
  v43 = 0;
  v7 = 0;
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, a2);
  if ( SharedUserData.TickCountQuad > a1->GenerationTarget )
  {
    KiGroupSchedulingGenerationEnd((__int64)a1, a2, SharedUserData.TickCountQuad, v9);
    return;
  }
  v10 = (volatile signed __int64 *)a3[13];
  v11 = v10;
  if ( v10 )
  {
    v12 = (__int64)v10 + a1->ScbOffset;
    if ( v12 )
    {
      NextThread = a1->NextThread;
      SchedulingGroup = 0LL;
      v47 = NextThread;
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
        v15 = *(_BYTE *)(v12 + 112);
        if ( (v15 & 4) != 0 )
        {
          if ( (v15 & 2) != 0 )
          {
            goto LABEL_34;
          }
          if ( KiCheckMaxOverQuotaTransition(v12, v11) )
          {
            if ( (*(_BYTE *)(v12 + 112) & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue((_RTL_RB_TREE *)a1, v12, 1);
            }
            goto LABEL_34;
          }
          if ( *(_QWORD *)v12 >= *(_QWORD *)(v12 + 24) )
          {
            KiRecomputeGroupSchedulingRank((__int64)v11, v12, (_RTL_RB_TREE *)a1);
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v12 )
            {
              v43 = 1;
            }
LABEL_34:
            v7 = 1;
            v42 = 1;
            v16 = 1;
            goto LABEL_10;
          }
          v16 = v42;
          if ( a4 )
          {
            v7 = 1;
          }
        }
        else
        {
          KiComputeGroupSchedulingRank((__int64)v11, a1, v8, v12);
          if ( (*(_BYTE *)(v12 + 112) & 4) != 0 )
          {
            v42 = 1;
            v7 = 1;
            v16 = 1;
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v12 )
            {
              v43 = 1;
            }
          }
          else
          {
            v16 = v42;
          }
        }
LABEL_10:
        v12 = *(_QWORD *)(v12 + 408);
        if ( !v12 )
        {
          v17 = (__int64)v45;
          v18 = v45[13];
          if ( v18 )
          {
            v18 += a1->ScbOffset;
          }
          v45 = 0LL;
          KiStartRescheduleContext((__int64)v48, v46, 0LL);
          if ( v7 && !v47 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup(v17)
              && !KiShouldPreemptionBeDeferred(v27)
              && KiCheckForMaxOverQuotaScb(v18) )
            {
              RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v48, (__int64)a1);
              KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v31, 0, 0);
              v19 = v33 + 1;
              if ( (v34 & 2) != 0 )
              {
                LOBYTE(v32) = v48[0];
                v36 = 0LL;
                if ( LOBYTE(v48[0]) )
                {
                  do
                  {
                    v37 = (__int64 *)&v48[10 * v36 + 4];
                    if ( v37 != v35 )
                    {
                      KiAdjustRescheduleContextEntryForThreadRemoval(v37, v32, 0, 0);
                      LOBYTE(v32) = v48[0];
                    }
                    v36 = (unsigned int)(v19 + v36);
                  }
                  while ( (unsigned int)v36 < (unsigned __int8)v32 );
                }
                v48[1] = 0;
              }
            }
            else
            {
              v28 = KiFindRescheduleContextEntryForPrcb(v48, (__int64)a1);
              LOBYTE(v19) = 1;
              v29 = *((_BYTE *)v28 + 32);
              *((_BYTE *)v28 + 34) |= 2u;
              *((_BYTE *)v28 + 32) = v29 | 8;
              if ( (v29 & 2) != 0 )
              {
                v38 = v48[0];
                for ( i = 0LL; (unsigned int)i < v38; i = (unsigned int)(i + 1) )
                {
                  v40 = &v48[10 * i + 4];
                  if ( v40 != (_DWORD *)v28 )
                  {
                    *((_BYTE *)v40 + 32) |= 8u;
                    *((_BYTE *)v40 + 34) |= 2u;
                    v38 = v48[0];
                  }
                }
              }
            }
            goto LABEL_38;
          }
          if ( v16 && v47 && SchedulingGroup )
          {
            if ( SchedulingGroup == (_KSCHEDULING_GROUP *volatile)v18 )
            {
              LOBYTE(v19) = 1;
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
            while ( SchedulingGroup != (_KSCHEDULING_GROUP *volatile)v18 );
            LOBYTE(v19) = 1;
            if ( (_KSCHEDULING_GROUP *volatile)v18 == SchedulingGroup || v43 )
            {
LABEL_38:
              KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v48, (__int64)&v45);
            }
          }
          else
          {
            LOBYTE(v19) = 1;
          }
          KiCommitRescheduleContext((unsigned __int8 *)v48, a1, 0, &v45);
          v20 = 0;
          if ( KiIsThreadConstrainedBySchedulingGroup(v17) )
          {
            if ( KiShouldPreemptionBeDeferred(v21) )
            {
              v20 = 0;
              if ( (*(_DWORD *)(v17 + 120) & 0xC00) == 0 )
              {
                v20 = v19;
              }
            }
          }
          v23 = v45;
          if ( v22 || v45 || v20 )
          {
            v24 = v46;
            KiReleasePrcbLocksForIsolationUnit(v46);
            if ( v25 )
            {
              KiCompleteRescheduleContext(v48, (__int64)a1);
              p_DeferredDispatchInterrupts = (__int64)&a1->DeferredDispatchInterrupts;
              KiFlushSoftwareInterruptBatch((__int64)&a1->DeferredDispatchInterrupts);
            }
            else
            {
              p_DeferredDispatchInterrupts = (__int64)&a1->DeferredDispatchInterrupts;
            }
            if ( v23 )
            {
              v41 = 0;
              v45 = (_QWORD *)*v23;
              do
              {
                KiDeferredReadySingleThread(a1, (__int64)(v23 - 27), (__int64)&v45);
                v23 = v45;
                v41 += v19;
                if ( v45 )
                {
                  v45 = (_QWORD *)*v45;
                }
                if ( (v41 & 0xF) == 0 )
                {
                  KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
                }
              }
              while ( v23 );
              KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
              v24 = v46;
            }
            if ( v20 )
            {
              KiInsertDeferredPreemptionApc((__int64)a1, v17, 0);
            }
            KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, v24);
          }
          return;
        }
        v11 = (volatile signed __int64 *)(v12 - a1->ScbOffset);
      }
    }
  }
}
