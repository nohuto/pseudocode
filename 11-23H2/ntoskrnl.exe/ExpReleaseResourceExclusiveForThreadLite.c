/*
 * XREFs of ExpReleaseResourceExclusiveForThreadLite
 * Callers:
 *     CcUnpinFileDataEx
 *     ExReleaseResourceForThreadLite
 *     ExReleaseResourceLite
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeAbPreWakeupHandle
 *     KeBugCheckEx
 *     KeCaptureWaitChainHeadEx
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiInsertQueueDpc
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxWaitForLockChainValid
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogExecutiveResourceRelease
 *     PsBoostThreadIoEx
 */

__int64 __fastcall ExpReleaseResourceExclusiveForThreadLite(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        signed __int64 a3)
{
  bool v5; // r15
  unsigned int v6; // esi
  int v7; // esi
  int v8; // eax
  signed __int64 v9; // rsi
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // r13d
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int64 result; // rax
  char v16; // si
  _PROCESSOR_NUMBER v17; // r12d
  unsigned int v18; // r12d
  int v19; // ebp
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  int v23; // edx
  char Priority; // r9
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  _DWORD *v32; // r9
  __int64 v33; // rdx
  char v34; // cl
  bool v35; // zf
  struct _KPRCB *v36; // r14
  char v37; // al
  __int64 v38; // rax
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rcx
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v48; // eax
  unsigned __int8 v49; // cl
  _DWORD *v50; // r10
  __int64 v51; // r8
  _KTHREAD *CurrentThread; // r9
  char IsThreadRunning; // al
  __int64 v54; // rdx
  __int64 v55; // r9
  volatile signed __int32 *v56; // r10
  volatile signed __int32 *p_Lock; // rcx
  char v58; // al
  int v59; // r9d
  __int64 *v60; // r8
  __int64 v61; // rax
  signed __int32 v62[8]; // [rsp+0h] [rbp-D8h] BYREF
  _KQUEUE *v63; // [rsp+30h] [rbp-A8h]
  __int64 v64; // [rsp+38h] [rbp-A0h]
  _QWORD *v65; // [rsp+40h] [rbp-98h]
  _QWORD *v66; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v67; // [rsp+50h] [rbp-88h]
  __int64 v68; // [rsp+58h] [rbp-80h] BYREF
  struct _KPRCB *v69; // [rsp+60h] [rbp-78h]
  volatile signed __int32 *p_WaitListHead; // [rsp+68h] [rbp-70h]
  struct _KPRCB *v71; // [rsp+70h] [rbp-68h]
  _KTHREAD *v72; // [rsp+78h] [rbp-60h]
  _QWORD *v73; // [rsp+80h] [rbp-58h]
  _QWORD *v74; // [rsp+88h] [rbp-50h]
  __int64 v75; // [rsp+90h] [rbp-48h]
  __int64 retaddr; // [rsp+D8h] [rbp+0h]
  char i; // [rsp+F8h] [rbp+20h]

  v66 = 0LL;
  v5 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  if ( ((*(_BYTE *)(BugCheckParameter1 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter2 )
  {
    KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter2, *(_QWORD *)(BugCheckParameter1 + 16), 1uLL);
  }
  v6 = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | (8 * (*(_DWORD *)(BugCheckParameter1 + 56) >> 3) - 8);
  *(_DWORD *)(BugCheckParameter1 + 56) = v6;
  v7 = v6 >> 3;
  if ( !v7 )
  {
    v8 = *(_DWORD *)(BugCheckParameter1 + 56);
    v9 = *(_QWORD *)(BugCheckParameter1 + 48);
    if ( (v8 & 2) != 0 )
    {
      v9 &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    else if ( (v9 & 3) != 0 )
    {
      goto LABEL_13;
    }
    if ( v9 )
    {
      if ( (v8 & 1) != 0 )
      {
        PsBoostThreadIoEx(v9, 1, 0, 0LL);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~1u;
        v8 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v8 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 1444));
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~4u;
        v8 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v8 & 2) != 0 )
      {
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v9, 'tlfD');
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~2u;
      }
    }
LABEL_13:
    *(_QWORD *)(BugCheckParameter1 + 48) = 0LL;
    v10 = *(_DWORD *)(BugCheckParameter1 + 72);
    v67 = *(_DWORD *)(BugCheckParameter1 + 68);
    v68 = 0LL;
    if ( v10 )
    {
      v38 = *(_QWORD *)(BugCheckParameter1 + 32);
      *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
      v39 = *(_DWORD *)(BugCheckParameter1 + 64);
      v66 = (_QWORD *)v38;
      *(_DWORD *)(BugCheckParameter1 + 72) = 0;
      *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
      v11 = v10 + v39 - 1;
    }
    else if ( *(_DWORD *)(BugCheckParameter1 + 76) )
    {
      KeCaptureWaitChainHeadEx((_QWORD **)(BugCheckParameter1 + 40), (__int64 *)&v66, &v68);
      v11 = *(_DWORD *)(BugCheckParameter1 + 64);
      --*(_DWORD *)(BugCheckParameter1 + 76);
    }
    else
    {
      *(_WORD *)(BugCheckParameter1 + 24) = 0;
      *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
      v11 = 0;
    }
    *(_DWORD *)(BugCheckParameter1 + 64) = v11;
    if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
    {
      *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
    }
    v12 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
    if ( v68 )
    {
      *(_QWORD *)(BugCheckParameter1 + 48) = v68;
      *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((_KLOCK_QUEUE_HANDLE *)a3, retaddr);
      goto LABEL_24;
    }
    _m_prefetchw((const void *)a3);
    v13 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      if ( a3 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(a3 + 8), 0LL, a3) )
      {
        goto LABEL_24;
      }
      v13 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)a3);
    }
    *(_QWORD *)a3 = 0LL;
    v40 = *(_QWORD *)(a3 + 8);
    if ( (((unsigned __int8)v40 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v13 + 8), v40)) & 4) != 0 )
    {
      _InterlockedOr(v62, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v13 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_24:
    v14 = *(unsigned __int8 *)(a3 + 16);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v14 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
        v35 = (v48 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v48;
        if ( v35 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v14);
    result = 3LL;
    v16 = 1;
    v17 = (_PROCESSOR_NUMBER)1;
    if ( v68 )
    {
      v16 = 3;
    }
    if ( !v66 )
    {
      goto LABEL_28;
    }
    v22 = KeGetCurrentIrql();
    v75 = v22;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v22 <= 0xFu )
    {
      v32 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)v22 == 2 )
      {
        LODWORD(v33) = 4;
      }
      else
      {
        v33 = (-1LL << ((unsigned __int8)v22 + 1)) & 4;
      }
      v32[5] |= v33;
    }
    v69 = KeGetCurrentPrcb();
    v23 = v16 & 4;
    Priority = v69->CurrentThread->Priority;
    v25 = v66;
    for ( i = Priority; ; Priority = i )
    {
      v65 = v25;
      v26 = (__int64)v25;
      v74 = (_QWORD *)*v25;
      if ( v23 && v25[6] )
      {
        KeAbPreWakeupHandle(v25[6], Priority, 1);
        v26 = (__int64)v65;
      }
      v64 = v26 + 24;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)(v26 + 24));
      *((_DWORD *)v65 + 7) = 1;
      v27 = v64;
      v28 = *(_QWORD **)(v64 + 8);
      if ( v28 != (_QWORD *)(v64 + 8) )
      {
        break;
      }
LABEL_51:
      _InterlockedAnd((volatile signed __int32 *)v27, 0xFFFFFF7F);
      v25 = v74;
      if ( v74 == v66 )
      {
        v36 = v69;
        v37 = KiRemoveBoostThread((__int64)v69, v69->CurrentThread);
        if ( v12 )
        {
          v17 = (_PROCESSOR_NUMBER)2;
          if ( v37 > (char)v12 )
          {
            v12 = v37;
          }
        }
        if ( (v16 & 2) != 0 && v17 == 1 )
        {
          v12 = 1;
        }
        result = KiExitDispatcher(v36, 0, v17, v12, v75);
LABEL_28:
        v18 = v67;
        v19 = 65570;
        v7 = 0;
        goto LABEL_29;
      }
      v23 = v16 & 4;
    }
    while ( 1 )
    {
      v29 = (__int64)v28;
      v65 = v28;
      v30 = (_QWORD *)*v28;
      v73 = v30;
      v31 = *(_QWORD **)(v29 + 8);
      if ( v30[1] != v29 || *v31 != v29 )
      {
LABEL_42:
        __fastfail(3u);
      }
      *v31 = v30;
      v30[1] = v31;
      v34 = *(_BYTE *)(v29 + 16);
      if ( v34 == 1 )
      {
        v35 = (unsigned __int8)KiTryUnwaitThread((__int64)v69, v29, *(unsigned __int16 *)(v29 + 18), 0LL) == 0;
        v27 = v64;
        if ( !v35 )
        {
          v35 = (*(_DWORD *)(v64 + 4))-- == 1;
          if ( v35 )
          {
            goto LABEL_51;
          }
        }
      }
      else
      {
        if ( v34 == 2 )
        {
          *(_BYTE *)(v29 + 17) = 5;
          v63 = *(_KQUEUE **)(v29 + 24);
          p_WaitListHead = (volatile signed __int32 *)&v63->Header.WaitListHead;
          *(_QWORD *)v29 = 0LL;
          v49 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu )
          {
            v50 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v49 == 2 )
            {
              LODWORD(v51) = 4;
            }
            else
            {
              v51 = (-1LL << (v49 + 1)) & 4;
            }
            v50[5] |= v51;
          }
          v71 = KeGetCurrentPrcb();
          CurrentThread = v71->CurrentThread;
          v72 = CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(CurrentThread);
            EtwTraceEnqueueWork(v55, v54, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe(&v63->Header.Lock);
          v56 = p_WaitListHead;
          p_Lock = &v63->Header.Lock;
          if ( *(volatile signed __int32 **)v56 != v56
            && v63->CurrentCount < v63->MaximumCount
            && ((_KQUEUE *)v72->Queue != v63 || v72->WaitReason != 15) )
          {
            v58 = KiWakeQueueWaiter(v71, v63, (__int64)v65);
            p_Lock = &v63->Header.Lock;
            if ( v58 )
            {
              *v65 = 0LL;
              goto LABEL_111;
            }
            v56 = p_WaitListHead;
          }
          v59 = *((_DWORD *)p_Lock + 1);
          *((_DWORD *)p_Lock + 1) = v59 + 1;
          v60 = (__int64 *)*((_QWORD *)p_Lock + 4);
          if ( (volatile signed __int32 *)*v60 != p_Lock + 6 )
          {
            goto LABEL_42;
          }
          v61 = (__int64)v65;
          *v65 = p_Lock + 6;
          *(_QWORD *)(v61 + 8) = v60;
          *v60 = v61;
          *((_QWORD *)p_Lock + 4) = v61;
          if ( !v59 && *(volatile signed __int32 **)v56 != v56 )
          {
            KiWakeOtherQueueWaiters((__int64)v71, (__int64)p_Lock);
            p_Lock = &v63->Header.Lock;
          }
LABEL_111:
          _InterlockedAnd(p_Lock, 0xFFFFFF7F);
          v27 = v64;
          v35 = (*(_DWORD *)(v64 + 4))-- == 1;
          if ( v35 )
          {
            goto LABEL_51;
          }
          goto LABEL_117;
        }
        if ( v34 == 4 )
        {
          *(_BYTE *)(v29 + 17) = 5;
          *(_DWORD *)(v27 + 4) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v29 + 24), v27, v29, 0LL, 0);
        }
        else
        {
          KiTryUnwaitThread((__int64)v69, v29, 256LL, 0LL);
        }
        v27 = v64;
      }
LABEL_117:
      v28 = v73;
      if ( v73 == (_QWORD *)(v27 + 8) )
      {
        goto LABEL_51;
      }
    }
  }
  v19 = 65586;
  v18 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw((const void *)a3);
    v20 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      if ( a3 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(a3 + 8), 0LL, a3) )
      {
        goto LABEL_35;
      }
      v20 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)a3);
    }
    *(_QWORD *)a3 = 0LL;
    v41 = *(_QWORD *)(a3 + 8);
    if ( (((unsigned __int8)v41 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v20 + 8), v41)) & 4) != 0 )
    {
      _InterlockedOr(v62, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v20 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_35;
  }
  KiReleaseQueuedSpinLockInstrumented((_KLOCK_QUEUE_HANDLE *)a3, retaddr);
LABEL_35:
  result = (unsigned int)KiIrqlFlags;
  v21 = *(unsigned __int8 *)(a3 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    v42 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v21 <= 0xFu && v42 >= 2u )
    {
      v43 = KeGetCurrentPrcb();
      v44 = v43->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v21 + 1));
      v35 = ((unsigned int)result & v44[5]) == 0;
      v44[5] &= result;
      if ( v35 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v43);
      }
    }
  }
  __writecr8(v21);
LABEL_29:
  __incgsdword(0x8A6Cu);
  if ( v5 )
  {
    return PerfLogExecutiveResourceRelease(v19, BugCheckParameter1, v7, v18);
  }
  return result;
}
