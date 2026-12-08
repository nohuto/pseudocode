/*
 * XREFs of KiTimerWaitTest
 * Callers:
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiProcessExpiredTimerList
 *     KiResumeThread
 *     KiSetTimerEx
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiInsertQueueDpc
 *     KiInsertTimerTable
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     PsTimerResolutionActive
 */

unsigned __int64 __fastcall KiTimerWaitTest(struct _KPRCB *a1, PKTIMER a2, unsigned int *a3)
{
  _KDPC *Dpc; // rsi
  UCHAR Type; // bp
  char v6; // bp
  __int64 Period; // rax
  unsigned __int8 v9; // r15
  ULONG_PTR v10; // rsi
  LIST_ENTRY *v11; // rbx
  LIST_ENTRY *v12; // r14
  unsigned int *v13; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  struct _LIST_ENTRY *Flink; // r8
  LIST_ENTRY *p_WaitListHead; // rdx
  unsigned int v19; // r9d
  __int64 v20; // rbp
  char v21; // al
  __int64 v22; // r8
  LIST_ENTRY *v23; // rbp
  LIST_ENTRY *v24; // rax
  __int64 v25; // r14
  struct _LIST_ENTRY *v26; // rcx
  char v27; // al
  bool v28; // zf
  unsigned __int8 CurrentIrql; // cl
  _KTHREAD *CurrentThread; // r9
  LIST_ENTRY *v31; // r8
  __int64 v32; // rcx
  char v33; // al
  int v34; // r9d
  __int64 *v35; // rdx
  unsigned __int8 v36; // al
  struct _LIST_ENTRY *v37; // rcx
  unsigned __int16 v38; // r9
  char IsThreadRunning; // al
  __int64 v40; // r9
  _DWORD *SchedulerAssist; // r9
  __int64 v42; // rdx
  unsigned __int8 v43; // cl
  _KTHREAD *v44; // r9
  LIST_ENTRY *v45; // rdx
  __int64 v46; // rcx
  char v47; // al
  int v48; // r9d
  __int64 *v49; // r8
  _DWORD *v50; // r9
  __int64 v51; // rdx
  char v52; // al
  __int64 v53; // r9
  unsigned int v54; // eax
  unsigned int PeriodicBias; // ecx
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-68h]
  struct _KPRCB *v57; // [rsp+30h] [rbp-68h]
  __int64 v58; // [rsp+38h] [rbp-60h] BYREF
  _KTHREAD *v59; // [rsp+40h] [rbp-58h]
  __int128 v60; // [rsp+48h] [rbp-50h]
  __int64 v61; // [rsp+58h] [rbp-40h]
  _KQUEUE *v62; // [rsp+A8h] [rbp+10h]
  _KQUEUE *v63; // [rsp+A8h] [rbp+10h]

  Dpc = a2->Dpc;
  Type = a2->Header.Type;
  v61 = 0LL;
  v6 = Type & 0x7F;
  v58 = 0LL;
  Period = (int)a2->Period;
  v9 = -1;
  v10 = KiWaitAlways ^ _byteswap_uint64((unsigned __int64)a2 ^ __ROL8__(
                                                                 KiWaitNever ^ (unsigned __int64)Dpc,
                                                                 KiWaitNever));
  v60 = 0LL;
  if ( (_DWORD)Period )
  {
    v15 = -10000 * Period;
    v9 = 0;
    if ( a1->DpcRoutineActive )
    {
      v54 = a1->PeriodicCount + 1;
      a1->PeriodicCount = v54;
      if ( v54 >= 0xBB8 )
      {
        PeriodicBias = a1->PeriodicBias;
        a1->PeriodicCount = 0;
        if ( PeriodicBias < 0x5F5E100 )
        {
          a1->PeriodicBias = KeTimeIncrement + PeriodicBias;
        }
      }
      v15 -= a1->PeriodicBias;
    }
    if ( (signed __int64)(v15 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2->DueTime.QuadPart) >= 0 )
    {
      a2->DueTime.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v16 = 0LL;
    LODWORD(v60) = a2->Header.LockNV;
    if ( BYTE1(v60) >= 4u )
    {
      v16 = (unsigned __int64)(BYTE1(v60) & 0xFC) << 16;
    }
    if ( KiGlobalTimerResolutionRequests )
    {
      a2->TimerType = 0;
    }
    else
    {
      Flink = a2->Header.WaitListHead.Flink;
      a2->TimerType = 1;
      p_WaitListHead = &a2->Header.WaitListHead;
      if ( Flink != p_WaitListHead )
      {
        while ( 1 )
        {
          v36 = (unsigned __int8)Flink[1].Flink;
          v37 = Flink;
          Flink = Flink->Flink;
          if ( v36 <= 1u && PsTimerResolutionActive((__int64)v37[1].Blink[34].Flink) )
          {
            break;
          }
          if ( Flink == p_WaitListHead )
          {
            goto LABEL_21;
          }
        }
        a2->TimerType = v38;
      }
    }
LABEL_21:
    BYTE1(v60) &= ~1u;
    BYTE3(v60) = 64;
    do
    {
      a2->DueTime.QuadPart -= v15;
      BYTE2(v60) = (v16 + a2->DueTime.QuadPart) >> 18;
      v19 = BYTE2(v60);
      a2->Header.LockNV = v60;
    }
    while ( !KiInsertTimerTable(a1, a2, (PKDPC)v10, v19, 0LL) );
  }
  a2->Header.SignalState = 1;
  v11 = &a2->Header.WaitListHead;
  if ( v6 == 8 )
  {
    v12 = v11->Flink;
    if ( v11->Flink == v11 )
    {
LABEL_4:
      a2->Header.WaitListHead.Blink = &a2->Header.WaitListHead;
      v11->Flink = v11;
      goto LABEL_5;
    }
    while ( 1 )
    {
      v20 = (__int64)v12;
      v12 = v12->Flink;
      v21 = *(_BYTE *)(v20 + 16);
      switch ( v21 )
      {
        case 1:
          v22 = *(unsigned __int16 *)(v20 + 18);
          break;
        case 2:
          *(_BYTE *)(v20 + 17) = 5;
          v62 = *(_KQUEUE **)(v20 + 24);
          *(_QWORD *)v20 = 0LL;
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
          {
            SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
            if ( CurrentIrql == 2 )
            {
              LODWORD(v42) = 4;
            }
            else
            {
              v42 = (-1LL << (CurrentIrql + 1)) & 4;
            }
            SchedulerAssist[5] |= v42;
          }
          CurrentPrcb = KeGetCurrentPrcb();
          CurrentThread = CurrentPrcb->CurrentThread;
          v59 = CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(CurrentThread);
            EtwTraceEnqueueWork(v40, v20, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe(&v62->Header.Lock);
          v31 = &v62->Header.WaitListHead;
          v32 = (__int64)v62;
          if ( v31->Flink == v31
            || v62->CurrentCount >= v62->MaximumCount
            || (_KQUEUE *)v59->Queue == v62 && v59->WaitReason == 15 )
          {
LABEL_52:
            v34 = *(_DWORD *)(v32 + 4);
            *(_DWORD *)(v32 + 4) = v34 + 1;
            v35 = *(__int64 **)(v32 + 32);
            if ( *v35 != v32 + 24 )
            {
              goto LABEL_32;
            }
            *(_QWORD *)v20 = v32 + 24;
            *(_QWORD *)(v20 + 8) = v35;
            *v35 = v20;
            *(_QWORD *)(v32 + 32) = v20;
            if ( !v34 && v31->Flink != v31 )
            {
              KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v32);
              v32 = (__int64)v62;
            }
          }
          else
          {
            v33 = KiWakeQueueWaiter(CurrentPrcb, v62, v20);
            v32 = (__int64)v62;
            if ( !v33 )
            {
              v31 = &v62->Header.WaitListHead;
              goto LABEL_52;
            }
            *(_QWORD *)v20 = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)v32, 0xFFFFFF7F);
          goto LABEL_27;
        case 4:
          *(_BYTE *)(v20 + 17) = 5;
          a2->Header.SignalState = 0;
          KiInsertQueueDpc(*(_QWORD *)(v20 + 24), (__int64)a2, v20, 0LL, 0);
          goto LABEL_27;
        default:
          v22 = 256LL;
          break;
      }
      KiTryUnwaitThread((__int64)a1, v20, v22, 0LL);
LABEL_27:
      if ( v12 == v11 )
      {
        goto LABEL_4;
      }
    }
  }
  v23 = v11->Flink;
  while ( v23 != v11 )
  {
    v24 = v23->Flink;
    v25 = (__int64)v23;
    v23 = v24;
    v26 = *(struct _LIST_ENTRY **)(v25 + 8);
    if ( v24->Blink != (struct _LIST_ENTRY *)v25 || v26->Flink != (struct _LIST_ENTRY *)v25 )
    {
LABEL_32:
      __fastfail(3u);
    }
    v26->Flink = v24;
    v24->Blink = v26;
    v27 = *(_BYTE *)(v25 + 16);
    switch ( v27 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)a1, v25, *(unsigned __int16 *)(v25 + 18), 0LL) )
        {
          v28 = a2->Header.SignalState-- == 1;
          if ( v28 )
          {
            goto LABEL_5;
          }
        }
        break;
      case 2:
        *(_BYTE *)(v25 + 17) = 5;
        v63 = *(_KQUEUE **)(v25 + 24);
        *(_QWORD *)v25 = 0LL;
        v43 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu )
        {
          v50 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v43 == 2 )
          {
            LODWORD(v51) = 4;
          }
          else
          {
            v51 = (-1LL << (v43 + 1)) & 4;
          }
          v50[5] |= v51;
        }
        v57 = KeGetCurrentPrcb();
        v44 = v57->CurrentThread;
        v59 = v44;
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
        {
          v52 = KeIsThreadRunning(v44);
          EtwTraceEnqueueWork(v53, v25, v52);
        }
        KiAcquireKobjectLockSafe(&v63->Header.Lock);
        v45 = &v63->Header.WaitListHead;
        v46 = (__int64)v63;
        if ( v45->Flink == v45
          || v63->CurrentCount >= v63->MaximumCount
          || (_KQUEUE *)v59->Queue == v63 && v59->WaitReason == 15 )
        {
LABEL_76:
          v48 = *(_DWORD *)(v46 + 4);
          *(_DWORD *)(v46 + 4) = v48 + 1;
          v49 = *(__int64 **)(v46 + 32);
          if ( *v49 != v46 + 24 )
          {
            goto LABEL_32;
          }
          *(_QWORD *)v25 = v46 + 24;
          *(_QWORD *)(v25 + 8) = v49;
          *v49 = v25;
          *(_QWORD *)(v46 + 32) = v25;
          if ( !v48 && v45->Flink != v45 )
          {
            KiWakeOtherQueueWaiters((__int64)v57, v46);
            v46 = (__int64)v63;
          }
        }
        else
        {
          v47 = KiWakeQueueWaiter(v57, v63, v25);
          v46 = (__int64)v63;
          if ( !v47 )
          {
            v45 = &v63->Header.WaitListHead;
            goto LABEL_76;
          }
          *(_QWORD *)v25 = 0LL;
        }
        _InterlockedAnd((volatile signed __int32 *)v46, 0xFFFFFF7F);
        v28 = a2->Header.SignalState-- == 1;
        if ( v28 )
        {
          goto LABEL_5;
        }
        break;
      case 4:
        *(_BYTE *)(v25 + 17) = 5;
        a2->Header.SignalState = 0;
        KiInsertQueueDpc(*(_QWORD *)(v25 + 24), (__int64)a2, v25, 0LL, 0);
        break;
      default:
        KiTryUnwaitThread((__int64)a1, v25, 256LL, 0LL);
        break;
    }
  }
LABEL_5:
  if ( v10 )
  {
    v13 = a3;
    if ( a3 )
    {
      if ( (!KiSerializeTimerExpiration || *(_WORD *)(v10 + 2) < 0x800u)
        && (*(_BYTE *)v10 != 26 || !a1->ThreadDpcEnable) )
      {
        a1->DpcData[0].ActiveDpc = (_KDPC *volatile)v10;
        if ( (a1->GroupSetMember & *(_QWORD *)(v10 + 16)) == 0 )
        {
          _interlockedbittestandset64((volatile signed __int32 *)(v10 + 16), a1->GroupIndex);
        }
        goto LABEL_12;
      }
    }
    else
    {
      v13 = (unsigned int *)&v58;
      v58 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    KiInsertQueueDpc(v10, *v13, v13[1], &a2->Header.Lock, v9);
    return 0LL;
  }
LABEL_12:
  _InterlockedAnd(&a2->Header.Lock, ~((v9 << 24) | 0x80));
  return v10;
}
