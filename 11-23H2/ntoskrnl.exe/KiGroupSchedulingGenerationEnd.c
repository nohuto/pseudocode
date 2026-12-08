/*
 * XREFs of KiGroupSchedulingGenerationEnd
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddThreadToPrcbQueue
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiEndThreadCycleAccumulation
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiStartThreadCycleAccumulation
 *     KiTransitionSchedulingGroupGeneration
 *     memset
 */

void __fastcall KiGroupSchedulingGenerationEnd(struct _KPRCB *a1, __int64 *a2, unsigned __int64 a3)
{
  _KTHREAD *CurrentThread; // r15
  _KTHREAD *IdleThread; // rdi
  __int64 *v6; // r12
  char v8; // r13
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  _KTHREAD *v11; // rsi
  char v12; // al
  _QWORD **v13; // rdi
  struct _KPRCB *v14; // rcx
  signed __int32 *v15; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  _KTHREAD *v20; // r15
  char v21; // r10
  _QWORD *v22; // r12
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // dl
  _KTHREAD *NextThread; // rax
  int Priority; // r8d
  unsigned __int8 v28; // dl
  __int64 v29; // r14
  _DWORD *v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 *v34; // r11
  char v35; // r10
  __int64 v36; // r10
  __int64 *v37; // rcx
  __int64 v38; // r11
  _DWORD *v39; // r10
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r14
  bool v43; // zf
  unsigned __int64 v44; // rax
  __int64 v45; // r13
  __int64 v46; // rcx
  char v47; // al
  char v48; // al
  char v49; // cl
  char v50; // al
  __int64 v51; // rcx
  char v52; // cl
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 *v56; // r11
  char v57; // r10
  __int64 v58; // r10
  __int64 *v59; // rcx
  char v60; // r11
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rsi
  char v62; // r14
  bool v63; // [rsp+30h] [rbp-D0h]
  _QWORD *v64; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v66; // [rsp+48h] [rbp-B8h]
  _KTHREAD *v67; // [rsp+50h] [rbp-B0h]
  _DWORD v68[84]; // [rsp+60h] [rbp-A0h] BYREF

  CurrentThread = a1->CurrentThread;
  IdleThread = a1->IdleThread;
  v6 = a2;
  v66 = a2;
  v67 = CurrentThread;
  v8 = CurrentThread == IdleThread;
  v63 = CurrentThread == IdleThread;
  _disable();
  KiEndThreadCycleAccumulation(a1, (__int64)CurrentThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v18 = *SchedulerAssist;
    do
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
    }
    while ( v19 != v18 );
    if ( (v18 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  if ( CurrentThread != IdleThread )
  {
    goto LABEL_3;
  }
  NextThread = a1->NextThread;
  if ( !NextThread || NextThread == a1->IdleThread )
  {
    if ( (a1->IdleState & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  else if ( (a1->IdleState & 1) == 0 )
  {
LABEL_24:
    __fastfail(0x1Eu);
  }
LABEL_3:
  KiTransitionSchedulingGroupGeneration(a1, (__int64)SchedulerAssist, a3, 0);
  v64 = 0LL;
  memset(v68, 0, sizeof(v68));
  KiStartRescheduleContext((__int64)v68, v6, 0LL);
  v11 = a1->NextThread;
  if ( !v11 || KiIsPrcbThread((__int64)a1->NextThread) )
  {
    goto LABEL_4;
  }
  v20 = a1->CurrentThread;
  v65 = 0LL;
  if ( (*((_DWORD *)&v20->0 + 1) & 0x1000) != 0 || v20 == a1->SmtIsolationThread )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v68, (__int64)a1);
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v54, 1, 0);
    if ( (v57 & 2) != 0 )
    {
      LOBYTE(v55) = v68[0];
      v58 = 0LL;
      if ( LOBYTE(v68[0]) )
      {
        do
        {
          v59 = (__int64 *)&v68[10 * v58 + 4];
          if ( v59 != v56 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v59, v55, 1, 0);
            LOBYTE(v55) = v68[0];
          }
          v58 = (unsigned int)(v58 + 1);
        }
        while ( (unsigned int)v58 < (unsigned __int8)v55 );
      }
      v68[1] = 0;
    }
    goto LABEL_28;
  }
  v22 = KiFindRescheduleContextEntryForPrcb(v68, (__int64)a1);
  if ( (unsigned __int8)(v21 & 2) <= (unsigned __int8)(*(_BYTE *)(&v11->MiscFlags + 1) & 2)
    || (v28 = v68[0], v29 = 0LL, !LOBYTE(v68[0])) )
  {
LABEL_20:
    v23 = *v22;
    v24 = *(_QWORD *)(*v22 + 8LL);
    v22[2] = v24;
    v25 = v22[4] & 0xFE | (v24 == *(_QWORD *)(v23 + 24));
    *((_BYTE *)v22 + 32) = v25;
    LODWORD(v23) = *(_DWORD *)(v24 + 120);
    v22[3] = 0LL;
    *((_BYTE *)v22 + 33) &= ~1u;
    *((_BYTE *)v22 + 34) |= 1u;
    *((_BYTE *)v22 + 32) = v25 & 0xC5 | (2 * (((v23 & 2) != 0) | 2));
    if ( ((*((_BYTE *)&v20->MiscFlags + 4) | *((_BYTE *)&v11->MiscFlags + 4)) & 2) != 0 )
    {
      v38 = 0LL;
      if ( LOBYTE(v68[0]) )
      {
        do
        {
          v39 = &v68[10 * v38 + 4];
          if ( v22 != (_QWORD *)v39 )
          {
            v40 = *(&v20->MiscFlags + 1);
            v41 = *((_QWORD *)v39 + 3);
            v65 = 0LL;
            v42 = *(_QWORD *)v39;
            v43 = (v40 & 2) == 0;
            v44 = v41 - 1;
            if ( v43 )
            {
              v45 = *(_QWORD *)(v42 + 24);
              if ( v44 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v41) )
              {
                if ( (*((_BYTE *)v39 + 33) & 1) != 0 )
                {
                  *(_DWORD *)(v51 + 116) |= 2u;
                }
                *(_BYTE *)(v51 + 565) = 1;
                KiInsertDeferredReadyList((__int64)&v65, v51);
              }
              v52 = *((_BYTE *)v39 + 32) | 1;
              *((_QWORD *)v39 + 2) = v45;
              *((_BYTE *)v39 + 32) = v52;
              *((_BYTE *)v39 + 32) = v52 & 0xC5 | (2 * (((*(_DWORD *)(v45 + 120) & 2) != 0) | 2));
            }
            else
            {
              v45 = *(_QWORD *)(v42 + 34944);
              if ( v44 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v41) )
              {
                if ( (*((_BYTE *)v39 + 33) & 1) != 0 )
                {
                  *(_DWORD *)(v46 + 116) |= 2u;
                }
                *(_BYTE *)(v46 + 565) = 1;
                KiInsertDeferredReadyList((__int64)&v65, v46);
              }
              v47 = v39[8] & 0xFE;
              *((_QWORD *)v39 + 2) = v20;
              *((_BYTE *)v39 + 32) = v47;
              v48 = v47 & 0xE5 | (2 * (((*((_DWORD *)&v20->0 + 1) & 2) != 0) | 2));
              v49 = v48 | 0x20;
              v50 = v48 & 0xDF;
              if ( v20 == (_KTHREAD *)v45 )
              {
                v49 = v50;
              }
              *((_BYTE *)v39 + 32) = v49;
            }
            *((_BYTE *)v39 + 33) &= ~1u;
            *((_QWORD *)v39 + 3) = v45;
            if ( !KiIsPrcbThread(v45) )
            {
              *(_DWORD *)(v45 + 536) = *(_DWORD *)(v42 + 36);
            }
          }
          v38 = (unsigned int)(v38 + 1);
        }
        while ( (unsigned int)v38 < LOBYTE(v68[0]) );
        v8 = v63;
      }
    }
    v68[1] = (*((_DWORD *)&v20->0 + 1) >> 1) & 1;
    goto LABEL_41;
  }
  while ( 1 )
  {
    v30 = &v68[10 * v29 + 4];
    if ( v22 != (_QWORD *)v30 )
    {
      break;
    }
LABEL_33:
    v29 = (unsigned int)(v29 + 1);
    if ( (unsigned int)v29 >= v28 )
    {
      goto LABEL_20;
    }
  }
  if ( KiDoesThreadDominateRescheduleContextEntry((__int64)v30, (__int64)v20, 2, 0LL) )
  {
    v28 = v68[0];
    goto LABEL_33;
  }
  v31 = KiFindRescheduleContextEntryForPrcb(v68, (__int64)a1);
  KiAdjustRescheduleContextEntryForThreadRemoval(v31, v32, 1, 0);
  if ( (v35 & 2) != 0 )
  {
    LOBYTE(v33) = v68[0];
    v36 = 0LL;
    if ( LOBYTE(v68[0]) )
    {
      do
      {
        v37 = (__int64 *)&v68[10 * v36 + 4];
        if ( v37 != v34 )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v37, v33, 1, 0);
          LOBYTE(v33) = v68[0];
        }
        v36 = (unsigned int)(v36 + 1);
      }
      while ( (unsigned int)v36 < (unsigned __int8)v33 );
    }
    v68[1] = 0;
  }
LABEL_41:
  v6 = v66;
LABEL_28:
  v11->WaitBlockFill6[68] = 1;
  Priority = v11->Priority;
  v11->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
  KiAddThreadToPrcbQueue((__int64)a1, (__int64)v11, Priority, 1, 0);
  CurrentThread = v67;
LABEL_4:
  KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v68, (__int64)&v64);
  v12 = KiCommitRescheduleContext((unsigned __int8 *)v68, a1, 0, &v64);
  v13 = (_QWORD **)v64;
  if ( v12 || v64 )
  {
    KiReleasePrcbLocksForIsolationUnit(v6);
    if ( v60 )
    {
      KiCompleteRescheduleContext(v68, (__int64)a1);
      p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
      KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
    }
    else
    {
      p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
    }
    if ( v13 )
    {
      v62 = 0;
      v64 = *v13;
      do
      {
        KiDeferredReadySingleThread(a1, (__int64)(v13 - 27), (__int64)&v64);
        v13 = (_QWORD **)v64;
        ++v62;
        if ( v64 )
        {
          v64 = (_QWORD *)*v64;
        }
        if ( (v62 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
        }
      }
      while ( v13 );
      KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, v6);
  }
  _disable();
  KiStartThreadCycleAccumulation(a1, (__int64)CurrentThread, v8);
  v14 = KeGetCurrentPrcb();
  v15 = (signed __int32 *)v14->SchedulerAssist;
  if ( v15 )
  {
    _m_prefetchw(v15);
    v16 = *v15;
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange(v15, v16 & 0xFFDFFFFF, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v14);
    }
  }
  _enable();
}
