/*
 * XREFs of KiExpireTimer2
 * Callers:
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwGetKernelTraceTimestampSilo
 *     EtwTraceEnqueueWork
 *     EtwTraceTimedEvent
 *     KeBugCheckEx
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiFinalizeTimer2Disablement
 *     KiInsertQueueDpc
 *     KiInsertTimer2
 *     KiProcessThreadWaitList
 *     KiTryUnwaitThread
 *     KiUpdateTimer2Collections
 *     KiUpdateTimer2Flags
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     PsTimerResolutionActive
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiExpireTimer2(unsigned __int64 a1, struct _KPRCB *a2, ULONGLONG a3, _DWORD *a4)
{
  _KTHREAD *CurrentThread; // r15
  char *v5; // rdi
  char v6; // si
  ULONGLONG InterruptTimePrecise; // r11
  struct _KPRCB *v8; // r12
  _QWORD **v10; // r13
  char v11; // al
  _QWORD *v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rdi
  _QWORD *v15; // rcx
  char v16; // al
  _KQUEUE *v17; // rsi
  LIST_ENTRY *v18; // r12
  unsigned __int8 v19; // cl
  struct _KPRCB *v20; // r15
  struct _KPRCB *v21; // r9
  bool v22; // zf
  unsigned __int64 v23; // r14
  ULONG_PTR v24; // rsi
  signed __int32 v25; // ecx
  int v26; // r8d
  unsigned int v27; // edx
  signed __int32 v28; // eax
  char v29; // r12
  __int64 result; // rax
  LONG v31; // edx
  _KQUEUE **v32; // rcx
  unsigned __int64 v33; // r10
  char v34; // dl
  __int64 v35; // rax
  _DWORD *v36; // r9
  __int64 v37; // rdx
  char v38; // al
  __int64 v39; // r9
  _DWORD *v40; // rdx
  struct _KPRCB *v41; // r13
  __int64 v42; // rdi
  _DWORD *v43; // rdi
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  __int64 *v48; // r8
  unsigned __int64 v49; // r9
  unsigned __int8 v50; // al
  __int64 *v51; // rcx
  unsigned __int64 v52; // rcx
  char v53; // dl
  unsigned __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  __int64 v58; // rax
  _QWORD *v59; // r15
  __int64 v60; // rdi
  char v61; // al
  __int64 v62; // r8
  _KQUEUE *v63; // rsi
  LIST_ENTRY *p_WaitListHead; // r12
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r9
  __int64 v67; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v69; // r14
  char IsThreadRunning; // al
  struct _KPRCB *v71; // r14
  LONG SignalState; // ecx
  _KQUEUE **Blink; // rdx
  signed __int32 v74; // ecx
  char v75; // cl
  char v76; // dl
  char v77; // cl
  char v78; // [rsp+30h] [rbp-79h]
  char v79; // [rsp+31h] [rbp-78h]
  char v80[2]; // [rsp+32h] [rbp-77h] BYREF
  int v81; // [rsp+34h] [rbp-75h]
  struct _KPRCB *v82; // [rsp+38h] [rbp-71h]
  _KTHREAD *v83; // [rsp+40h] [rbp-69h]
  struct _KPRCB *v84; // [rsp+48h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-59h]
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-51h] BYREF
  _DWORD *v87; // [rsp+60h] [rbp-49h]
  __int64 v88; // [rsp+68h] [rbp-41h] BYREF
  __int64 v89; // [rsp+70h] [rbp-39h]
  __int64 v90; // [rsp+78h] [rbp-31h]
  __int64 v91; // [rsp+80h] [rbp-29h]
  ULONG_PTR v92; // [rsp+88h] [rbp-21h]
  __int64 v93; // [rsp+90h] [rbp-19h]
  __int64 v94; // [rsp+98h] [rbp-11h]
  _OWORD v95[2]; // [rsp+A0h] [rbp-9h] BYREF

  CurrentThread = a2->CurrentThread;
  v5 = (char *)(a1 + 129);
  v6 = 0;
  v87 = a4;
  v88 = 0LL;
  InterruptTimePrecise = a3;
  v89 = 0LL;
  v8 = a2;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  memset(v95, 0, sizeof(v95));
  v84 = a2;
  LODWORD(BugCheckParameter3) = CurrentThread->WaitBlock[3].SpareLong;
  v90 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v80[0] = 0;
  v81 = 0;
  v79 = 0;
  v83 = CurrentThread;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v88 = *(_QWORD *)(a1 + 72);
    v89 = *(_QWORD *)(a1 + 80);
    v90 = *(_QWORD *)(a1 + 88);
    v79 = *v5;
    v78 = 1;
  }
  else
  {
    v78 = 0;
  }
  if ( !*(_QWORD *)(a1 + 88) || (*(_BYTE *)(a1 + 1) & 0x20) != 0 )
  {
    goto LABEL_4;
  }
  if ( (*v5 & 4) != 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  v33 = InterruptTimePrecise + *(_QWORD *)(a1 + 88);
  v34 = *v5;
  if ( v33 < InterruptTimePrecise || v33 == -1LL )
  {
    v6 = 1;
    v33 = -2LL;
  }
  if ( (v34 & 0xE) == 0 )
  {
    if ( KiGlobalTimerResolutionRequests )
    {
      if ( (v34 & 0x10) != 0 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      v48 = *(__int64 **)(a1 + 8);
      v49 = a1 + 8;
      if ( v48 == (__int64 *)(a1 + 8) )
      {
LABEL_68:
        if ( (v34 & 0x10) == 0 )
        {
          goto LABEL_41;
        }
        v53 = v34 & 0xEF;
        goto LABEL_84;
      }
      while ( 1 )
      {
        v50 = *((_BYTE *)v48 + 16);
        v51 = v48;
        v48 = (__int64 *)*v48;
        if ( v50 <= 1u && PsTimerResolutionActive(*(_QWORD *)(v51[3] + 544)) )
        {
          break;
        }
        if ( v48 == (__int64 *)v49 )
        {
          goto LABEL_68;
        }
      }
      if ( (v34 & 0x10) != 0 )
      {
        goto LABEL_41;
      }
    }
    v53 = v34 | 0x10;
LABEL_84:
    *v5 = v53;
    KiUpdateTimer2Collections((_BYTE *)a1);
  }
LABEL_41:
  v35 = *(_QWORD *)(a1 + 80);
  if ( v35 != -1 )
  {
    v46 = v35 - *(_QWORD *)(a1 + 72);
    if ( v46 )
    {
      v52 = v46 + InterruptTimePrecise;
      if ( v46 + InterruptTimePrecise < InterruptTimePrecise || v52 == -1LL )
      {
        v52 = -2LL;
      }
      v47 = v52 + *(_QWORD *)(a1 + 88);
      if ( v47 < v52 || v47 == -1LL )
      {
        v47 = -2LL;
      }
    }
    else
    {
      v47 = v33;
    }
    *(_QWORD *)(a1 + 80) = v47;
  }
  *(_QWORD *)(a1 + 72) = v33;
  while ( !KiInsertTimer2(a1, 0, v80) )
  {
    if ( v6 )
    {
      goto LABEL_4;
    }
    v54 = *(_QWORD *)(a1 + 72);
    v55 = *(_QWORD *)(a1 + 88);
    v56 = v54 + v55;
    if ( v54 + v55 < v54 || v56 == -1 )
    {
      v6 = 1;
      v56 = -2LL;
    }
    *(_QWORD *)(a1 + 72) = v56;
    v57 = *(_QWORD *)(a1 + 80);
    if ( v57 != -1LL )
    {
      v58 = v57 + v55;
      if ( v57 + v55 < v57 || v58 == -1 )
      {
        v58 = -2LL;
      }
      *(_QWORD *)(a1 + 80) = v58;
    }
  }
  v81 = 1;
LABEL_4:
  v10 = (_QWORD **)(a1 + 8);
  v11 = *(_BYTE *)a1 & 0x7F;
  *(_DWORD *)(a1 + 4) = 1;
  if ( v11 != 25 )
  {
    v59 = *v10;
    if ( *v10 == v10 )
    {
LABEL_130:
      *(_QWORD *)(a1 + 16) = a1 + 8;
      *v10 = v10;
LABEL_21:
      CurrentThread = v83;
      goto LABEL_22;
    }
    while ( 1 )
    {
      v60 = (__int64)v59;
      v59 = (_QWORD *)*v59;
      v61 = *(_BYTE *)(v60 + 16);
      if ( v61 == 1 )
      {
        v62 = *(unsigned __int16 *)(v60 + 18);
LABEL_128:
        KiTryUnwaitThread((__int64)v8, v60, v62, 0LL);
        goto LABEL_129;
      }
      if ( v61 == 2 )
      {
        break;
      }
      if ( v61 != 4 )
      {
        v62 = 256LL;
        goto LABEL_128;
      }
      *(_BYTE *)(v60 + 17) = 5;
      *(_DWORD *)(a1 + 4) = 0;
      KiInsertQueueDpc(*(_QWORD *)(v60 + 24), a1, v60, 0LL, 0);
LABEL_129:
      if ( v59 == v10 )
      {
        goto LABEL_130;
      }
    }
    *(_BYTE *)(v60 + 17) = 5;
    v63 = *(_KQUEUE **)(v60 + 24);
    *(_QWORD *)v60 = 0LL;
    p_WaitListHead = &v63->Header.WaitListHead;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v67) = 4;
      }
      else
      {
        v67 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v67;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v82 = CurrentPrcb;
    v69 = (__int64)CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
    {
      IsThreadRunning = KeIsThreadRunning(CurrentPrcb->CurrentThread);
      EtwTraceEnqueueWork(v69, v60, IsThreadRunning);
    }
    KiAcquireKobjectLockSafe(&v63->Header.Lock);
    if ( p_WaitListHead->Flink == p_WaitListHead
      || v63->CurrentCount >= v63->MaximumCount
      || *(_KQUEUE **)(v69 + 232) == v63 && *(_BYTE *)(v69 + 643) == 15 )
    {
      v71 = v82;
    }
    else
    {
      v71 = v82;
      if ( KiWakeQueueWaiter(v82, v63, v60) )
      {
        *(_QWORD *)v60 = 0LL;
LABEL_124:
        _InterlockedAnd(&v63->Header.Lock, 0xFFFFFF7F);
        v8 = v84;
        goto LABEL_129;
      }
    }
    SignalState = v63->Header.SignalState;
    v63->Header.SignalState = SignalState + 1;
    Blink = (_KQUEUE **)v63->EntryListHead.Blink;
    if ( *Blink != (_KQUEUE *)&v63->EntryListHead )
    {
      goto LABEL_7;
    }
    *(_QWORD *)v60 = &v63->EntryListHead;
    *(_QWORD *)(v60 + 8) = Blink;
    *Blink = (_KQUEUE *)v60;
    v63->EntryListHead.Blink = (struct _LIST_ENTRY *)v60;
    if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
    {
      KiWakeOtherQueueWaiters((__int64)v71, (__int64)v63);
    }
    goto LABEL_124;
  }
  v12 = *v10;
  if ( *v10 != v10 )
  {
    while ( 1 )
    {
      v13 = (_QWORD *)*v12;
      v14 = (__int64)v12;
      v12 = v13;
      v15 = *(_QWORD **)(v14 + 8);
      if ( v13[1] != v14 || *v15 != v14 )
      {
        break;
      }
      *v15 = v13;
      v13[1] = v15;
      v16 = *(_BYTE *)(v14 + 16);
      switch ( v16 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread((__int64)v8, v14, *(unsigned __int16 *)(v14 + 18), 0LL) )
          {
            v22 = (*(_DWORD *)(a1 + 4))-- == 1;
            if ( v22 )
            {
              goto LABEL_21;
            }
          }
          break;
        case 2:
          *(_BYTE *)(v14 + 17) = 5;
          v17 = *(_KQUEUE **)(v14 + 24);
          *(_QWORD *)v14 = 0LL;
          v18 = &v17->Header.WaitListHead;
          v19 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu )
          {
            v36 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v19 == 2 )
            {
              LODWORD(v37) = 4;
            }
            else
            {
              v37 = (-1LL << (v19 + 1)) & 4;
            }
            v36[5] |= v37;
          }
          v20 = KeGetCurrentPrcb();
          v21 = (struct _KPRCB *)v20->CurrentThread;
          v82 = v21;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            v38 = KeIsThreadRunning((_KTHREAD *)v21);
            EtwTraceEnqueueWork(v39, v14, v38);
          }
          KiAcquireKobjectLockSafe(&v17->Header.Lock);
          if ( v18->Flink == v18
            || v17->CurrentCount >= v17->MaximumCount
            || *(_KQUEUE **)&v82->CFlushSize == v17 && BYTE3(v82->ProcessorState.ContextFrame.Rbx) == 15
            || !KiWakeQueueWaiter(v20, v17, v14) )
          {
            v31 = v17->Header.SignalState;
            v17->Header.SignalState = v31 + 1;
            v32 = (_KQUEUE **)v17->EntryListHead.Blink;
            if ( *v32 != (_KQUEUE *)&v17->EntryListHead )
            {
              goto LABEL_7;
            }
            *(_QWORD *)v14 = &v17->EntryListHead;
            *(_QWORD *)(v14 + 8) = v32;
            *v32 = (_KQUEUE *)v14;
            v17->EntryListHead.Blink = (struct _LIST_ENTRY *)v14;
            if ( !v31 && v18->Flink != v18 )
            {
              KiWakeOtherQueueWaiters((__int64)v20, (__int64)v17);
            }
          }
          else
          {
            *(_QWORD *)v14 = 0LL;
          }
          _InterlockedAnd(&v17->Header.Lock, 0xFFFFFF7F);
          v22 = (*(_DWORD *)(a1 + 4))-- == 1;
          v8 = v84;
          if ( v22 )
          {
            goto LABEL_21;
          }
          break;
        case 4:
          *(_BYTE *)(v14 + 17) = 5;
          *(_DWORD *)(a1 + 4) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v14 + 24), a1, v14, 0LL, 0);
          break;
        default:
          KiTryUnwaitThread((__int64)v8, v14, 256LL, 0LL);
          break;
      }
      if ( v12 == v10 )
      {
        goto LABEL_21;
      }
    }
LABEL_7:
    __fastfail(3u);
  }
LABEL_22:
  v23 = 0LL;
  v24 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 96), KiWaitNever));
  if ( v24 )
  {
    v23 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 104), KiWaitNever));
    KiUpdateTimer2Flags((volatile signed __int32 *)a1, v81 | 0x10, 0);
    if ( v8->DeferredReadyListHead.Next )
    {
      KiProcessThreadWaitList(v8, 1, 0, 2);
    }
    v29 = v78;
    if ( v78 )
    {
      EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)v95, 0x40020000u, 0LL);
    }
    v40 = v87;
    v41 = v84;
    v42 = ((*v87)++ & 0xF) + 1LL;
    v43 = &v40[4 * v42];
    *(_QWORD *)v43 = v24;
    v43[2] = SharedUserData.TickCount.LowPart;
    v41->DpcTimeCount = 0;
    v41->DpcRoutineActive = 1;
    ((void (__fastcall *)(unsigned __int64, unsigned __int64))v24)(a1, v23);
    v41->DpcRoutineActive = 0;
    v43[3] = SharedUserData.TickCount.LowPart;
    _m_prefetchw((const void *)a1);
    v44 = *(_DWORD *)a1;
    do
    {
      v45 = v44;
      v44 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v44 & 0xFFFFEFFF, v44);
    }
    while ( v45 != v44 );
    if ( (v44 & 0x2F00) == 0x2000 )
    {
      KiFinalizeTimer2Disablement(a1);
    }
  }
  else
  {
    v25 = *(_DWORD *)a1;
    v26 = v81 << 8;
    v27 = (v81 << 8) | *(_DWORD *)a1 & 0xFFFFF07F;
    v28 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v27, *(_DWORD *)a1);
    if ( v25 != v28 )
    {
      do
      {
        v74 = v28;
        v27 = v26 | v28 & 0xFFFFF07F;
        v28 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v27, v28);
      }
      while ( v74 != v28 );
    }
    if ( (v27 & 0x3F00) == 0x2000 )
    {
      KiFinalizeTimer2Disablement(a1);
    }
    v29 = v78;
  }
  result = CurrentThread->CombinedApcDisable;
  if ( (_DWORD)BugCheckParameter3 != (_DWORD)result )
  {
    KeBugCheckEx(0xC7u, 5uLL, v24, (unsigned int)BugCheckParameter3, CurrentThread->CombinedApcDisable);
  }
  if ( v29 )
  {
    v92 = v24;
    v91 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(v24 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
    v93 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v23), KiWaitNever));
    v75 = (2 * (v79 & 2)) | 8;
    if ( (v79 & 4) == 0 )
    {
      v75 = 2 * (v79 & 2);
    }
    v76 = v75;
    v77 = v75 | 0x10;
    if ( (v79 & 8) == 0 )
    {
      v77 = v76;
    }
    LOBYTE(v94) = v77;
    if ( v24 )
    {
      v77 |= 1u;
      LOBYTE(v94) = v77;
    }
    if ( v90 )
    {
      LOBYTE(v94) = v77 | 2;
    }
    if ( !v24 )
    {
      EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)v95, 0x40020000u, 0LL);
    }
    return EtwTraceTimedEvent(3945, 0x40020000u, (__int64)&v88, 56, 4197890, (__int64)v95);
  }
  return result;
}
