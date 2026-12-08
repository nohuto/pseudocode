/*
 * XREFs of KiDeferGroupSchedulingPreemption
 * Callers:
 *     KiDispatchInterrupt
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToScbQueue
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckPrcbAffinityEx
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertDeferredPreemptionApc
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     memset
 */

bool __fastcall KiDeferGroupSchedulingPreemption(__int64 a1, struct _KPRCB *a2)
{
  struct _KTHREAD *v3; // r14
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  _KTHREAD *NextThread; // rdi
  __int64 v6; // rsi
  bool v7; // r11
  _KTHREAD *CurrentThread; // r13
  char v10; // r10
  _QWORD *RescheduleContextEntryForPrcb; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // dl
  _KTHREAD *v16; // r12
  char v17; // r11
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rsi
  _QWORD *v19; // rdi
  unsigned __int8 v20; // dl
  __int64 v21; // r15
  _DWORD *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 *v26; // r11
  char v27; // r10
  __int64 v28; // r10
  __int64 *v29; // rcx
  __int64 i; // r11
  _DWORD *v31; // r10
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r15
  bool v35; // zf
  unsigned __int64 v36; // rax
  __int64 v37; // r12
  __int64 v38; // rcx
  char v39; // al
  char v40; // al
  char v41; // cl
  char v42; // al
  __int64 v43; // rcx
  char v44; // cl
  __int64 *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 *v48; // r11
  char v49; // r10
  __int64 v50; // r10
  __int64 *v51; // rcx
  char v52; // r15
  char v53; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v54; // [rsp+38h] [rbp-C8h] BYREF
  int ThreadEffectiveRankNonZero; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  struct _KTHREAD *v58; // [rsp+58h] [rbp-A8h]
  _DWORD v59[84]; // [rsp+60h] [rbp-A0h] BYREF

  v58 = (struct _KTHREAD *)a1;
  v3 = (struct _KTHREAD *)a1;
  memset(v59, 0, sizeof(v59));
  SchedulingGroup = v3->SchedulingGroup;
  v56 = 0LL;
  if ( !SchedulingGroup || !KiShouldPreemptionBeDeferred((__int64)v3) )
  {
    return 0;
  }
  while ( 1 )
  {
    ThreadEffectiveRankNonZero = 0;
    v53 = 0;
    KiAcquirePrcbLocksForIsolationUnit((__int64)a2, 0, &v56);
    NextThread = a2->NextThread;
    if ( !v3->SchedulingGroup
      || NextThread == a2->IdleThread
      || !KiCheckPrcbAffinityEx(&v3->Affinity->Count, a2)
      || ((v6 = (__int64)NextThread->SchedulingGroup) == 0
       || (v6 += a2->ScbOffset) == 0
       || (ThreadEffectiveRankNonZero = KiGetThreadEffectiveRankNonZero((__int64)NextThread, v6, 1, (bool *)&v53)) == 0)
      && NextThread->Priority > v3->Priority )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v54 = 0LL;
    memset(v59, 0, sizeof(v59));
    KiStartRescheduleContext((__int64)v59, &v56, 0LL);
    CurrentThread = a2->CurrentThread;
    v57 = 0LL;
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x1000) == 0 && CurrentThread != a2->SmtIsolationThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v59, (__int64)a2);
      if ( (unsigned __int8)(v10 & 2) <= (unsigned __int8)(*(_BYTE *)(&NextThread->MiscFlags + 1) & 2)
        || (v20 = v59[0], v21 = 0LL, !LOBYTE(v59[0])) )
      {
LABEL_18:
        v12 = *RescheduleContextEntryForPrcb;
        v13 = *(_QWORD *)(*RescheduleContextEntryForPrcb + 8LL);
        RescheduleContextEntryForPrcb[2] = v13;
        v14 = RescheduleContextEntryForPrcb[4] & 0xFE | (v13 == *(_QWORD *)(v12 + 24));
        *((_BYTE *)RescheduleContextEntryForPrcb + 32) = v14;
        LODWORD(v12) = *(_DWORD *)(v13 + 120);
        RescheduleContextEntryForPrcb[3] = 0LL;
        *((_BYTE *)RescheduleContextEntryForPrcb + 33) &= ~1u;
        *((_BYTE *)RescheduleContextEntryForPrcb + 34) |= 1u;
        *((_BYTE *)RescheduleContextEntryForPrcb + 32) = v14 & 0xC5 | (2 * (((v12 & 2) != 0) | 2));
        if ( ((*((_BYTE *)&CurrentThread->MiscFlags + 4) | *((_BYTE *)&NextThread->MiscFlags + 4)) & 2) != 0 )
        {
          for ( i = 0LL; (unsigned int)i < LOBYTE(v59[0]); i = (unsigned int)(i + 1) )
          {
            v31 = &v59[10 * i + 4];
            if ( RescheduleContextEntryForPrcb != (_QWORD *)v31 )
            {
              v32 = *(&CurrentThread->MiscFlags + 1);
              v33 = *((_QWORD *)v31 + 3);
              v57 = 0LL;
              v34 = *(_QWORD *)v31;
              v35 = (v32 & 2) == 0;
              v36 = v33 - 1;
              if ( v35 )
              {
                v37 = *(_QWORD *)(v34 + 24);
                if ( v36 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v33) )
                {
                  if ( (*((_BYTE *)v31 + 33) & 1) != 0 )
                  {
                    *(_DWORD *)(v43 + 116) |= 2u;
                  }
                  *(_BYTE *)(v43 + 565) = 1;
                  KiInsertDeferredReadyList((__int64)&v57, v43);
                }
                v44 = *((_BYTE *)v31 + 32) | 1;
                *((_QWORD *)v31 + 2) = v37;
                *((_BYTE *)v31 + 32) = v44;
                *((_BYTE *)v31 + 32) = v44 & 0xC5 | (2 * (((*(_DWORD *)(v37 + 120) & 2) != 0) | 2));
              }
              else
              {
                v37 = *(_QWORD *)(v34 + 34944);
                if ( v36 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v33) )
                {
                  if ( (*((_BYTE *)v31 + 33) & 1) != 0 )
                  {
                    *(_DWORD *)(v38 + 116) |= 2u;
                  }
                  *(_BYTE *)(v38 + 565) = 1;
                  KiInsertDeferredReadyList((__int64)&v57, v38);
                }
                v39 = v31[8] & 0xFE;
                *((_QWORD *)v31 + 2) = CurrentThread;
                *((_BYTE *)v31 + 32) = v39;
                v40 = v39 & 0xE5 | (2 * (((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0) | 2));
                v41 = v40 | 0x20;
                v42 = v40 & 0xDF;
                if ( CurrentThread == (_KTHREAD *)v37 )
                {
                  v41 = v42;
                }
                *((_BYTE *)v31 + 32) = v41;
              }
              *((_BYTE *)v31 + 33) &= ~1u;
              *((_QWORD *)v31 + 3) = v37;
              if ( !KiIsPrcbThread(v37) )
              {
                *(_DWORD *)(v37 + 536) = *(_DWORD *)(v34 + 36);
              }
            }
          }
        }
        v59[1] = (*((_DWORD *)&CurrentThread->0 + 1) >> 1) & 1;
        goto LABEL_20;
      }
      while ( 1 )
      {
        v22 = &v59[10 * v21 + 4];
        if ( RescheduleContextEntryForPrcb != (_QWORD *)v22 )
        {
          if ( !KiDoesThreadDominateRescheduleContextEntry((__int64)v22, (__int64)CurrentThread, 2, 0LL) )
          {
            v23 = KiFindRescheduleContextEntryForPrcb(v59, (__int64)a2);
            KiAdjustRescheduleContextEntryForThreadRemoval(v23, v24, 1, 0);
            if ( (v27 & 2) != 0 )
            {
              LOBYTE(v25) = v59[0];
              v28 = 0LL;
              if ( LOBYTE(v59[0]) )
              {
                do
                {
                  v29 = (__int64 *)&v59[10 * v28 + 4];
                  if ( v29 != v26 )
                  {
                    KiAdjustRescheduleContextEntryForThreadRemoval(v29, v25, 1, 0);
                    LOBYTE(v25) = v59[0];
                  }
                  v28 = (unsigned int)(v28 + 1);
                }
                while ( (unsigned int)v28 < (unsigned __int8)v25 );
              }
              goto LABEL_69;
            }
            goto LABEL_20;
          }
          v20 = v59[0];
        }
        v21 = (unsigned int)(v21 + 1);
        if ( (unsigned int)v21 >= v20 )
        {
          goto LABEL_18;
        }
      }
    }
    v45 = KiFindRescheduleContextEntryForPrcb(v59, (__int64)a2);
    KiAdjustRescheduleContextEntryForThreadRemoval(v45, v46, 1, 0);
    if ( (v49 & 2) != 0 )
    {
      LOBYTE(v47) = v59[0];
      v50 = 0LL;
      if ( LOBYTE(v59[0]) )
      {
        do
        {
          v51 = (__int64 *)&v59[10 * v50 + 4];
          if ( v51 != v48 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v51, v47, 1, 0);
            LOBYTE(v47) = v59[0];
          }
          v50 = (unsigned int)(v50 + 1);
        }
        while ( (unsigned int)v50 < (unsigned __int8)v47 );
      }
LABEL_69:
      v59[1] = 0;
    }
LABEL_20:
    NextThread->WaitBlockFill6[68] = 1;
    if ( v6 ? KiGetThreadEffectiveRankNonZero((__int64)NextThread, v6, 1, (bool *)&v53) : ThreadEffectiveRankNonZero )
    {
      KiAddThreadToScbQueue((_RTL_RB_TREE *)a2, v6, (__int64)NextThread, 1);
    }
    else
    {
      KiAddThreadToPrcbQueue((__int64)a2, (__int64)NextThread, NextThread->Priority, 1, v53);
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v59, (__int64)&v54);
    KiCommitRescheduleContext((unsigned __int8 *)v59, a2, 0, &v54);
    v16 = a2->NextThread;
    KiReleasePrcbLocksForIsolationUnit(&v56);
    if ( v17 )
    {
      KiCompleteRescheduleContext(v59, (__int64)a2);
      p_DeferredDispatchInterrupts = &a2->DeferredDispatchInterrupts;
      KiFlushSoftwareInterruptBatch(&a2->DeferredDispatchInterrupts);
    }
    else
    {
      p_DeferredDispatchInterrupts = &a2->DeferredDispatchInterrupts;
    }
    v19 = v54;
    if ( !v54 )
    {
      break;
    }
    v52 = 0;
    v54 = (_QWORD *)*v54;
    do
    {
      KiDeferredReadySingleThread(a2, (__int64)(v19 - 27), (__int64)&v54);
      v19 = v54;
      ++v52;
      if ( v54 )
      {
        v54 = (_QWORD *)*v54;
      }
      if ( (v52 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
    }
    while ( v19 );
    KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
    v7 = v16 == 0LL;
    if ( v16 )
    {
      goto LABEL_9;
    }
    if ( !a2->NextThread )
    {
      goto LABEL_28;
    }
    v3 = v58;
  }
  v7 = v16 == 0LL;
  if ( v16 )
  {
    goto LABEL_9;
  }
LABEL_28:
  KiInsertDeferredPreemptionApc((__int64)a2, v58, 0);
  v7 = v16 == 0LL;
LABEL_9:
  if ( v56 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v56);
  }
  return v7;
}
