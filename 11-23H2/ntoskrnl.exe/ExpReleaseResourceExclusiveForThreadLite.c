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
        __int64 a3,
        __int64 a4)
{
  bool v6; // r15
  unsigned int v7; // esi
  int v8; // esi
  int v9; // eax
  unsigned __int64 v10; // rsi
  int v11; // ecx
  int v12; // edx
  int v13; // r13d
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 result; // rax
  char v17; // si
  int v18; // r12d
  unsigned int v19; // r12d
  int v20; // ebp
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  int v24; // edx
  unsigned int Priority; // r9d
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // r8
  _DWORD *v33; // r9
  __int64 v34; // rdx
  char v35; // cl
  bool v36; // zf
  int v37; // r14d
  char v38; // al
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned __int8 v43; // cl
  struct _KPRCB *v44; // r9
  _DWORD *v45; // r8
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v49; // eax
  unsigned __int8 v50; // cl
  _DWORD *v51; // r10
  __int64 v52; // r8
  __int64 CurrentThread; // r9
  char IsThreadRunning; // al
  __int64 v55; // rdx
  __int64 v56; // r9
  volatile signed __int32 *v57; // r10
  volatile signed __int32 *v58; // rcx
  char v59; // al
  int v60; // r9d
  __int64 *v61; // r8
  __int64 v62; // rax
  signed __int32 v63[8]; // [rsp+0h] [rbp-D8h] BYREF
  volatile signed __int32 *v64; // [rsp+30h] [rbp-A8h]
  __int64 v65; // [rsp+38h] [rbp-A0h]
  _QWORD *v66; // [rsp+40h] [rbp-98h]
  _QWORD *v67; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v68; // [rsp+50h] [rbp-88h]
  __int64 v69; // [rsp+58h] [rbp-80h] BYREF
  struct _KPRCB *v70; // [rsp+60h] [rbp-78h]
  volatile signed __int32 *v71; // [rsp+68h] [rbp-70h]
  struct _KPRCB *v72; // [rsp+70h] [rbp-68h]
  __int64 v73; // [rsp+78h] [rbp-60h]
  _QWORD *v74; // [rsp+80h] [rbp-58h]
  _QWORD *v75; // [rsp+88h] [rbp-50h]
  __int64 v76; // [rsp+90h] [rbp-48h]
  __int64 retaddr; // [rsp+D8h] [rbp+0h]
  unsigned int i; // [rsp+F8h] [rbp+20h]

  v67 = 0LL;
  v6 = (DWORD1(PerfGlobalGroupMask) & 0x20000) != 0;
  if ( ((*(_BYTE *)(BugCheckParameter1 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter2 )
  {
    KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter2, *(_QWORD *)(BugCheckParameter1 + 16), 1uLL);
  }
  v7 = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | (8 * (*(_DWORD *)(BugCheckParameter1 + 56) >> 3) - 8);
  *(_DWORD *)(BugCheckParameter1 + 56) = v7;
  v8 = v7 >> 3;
  if ( !v8 )
  {
    v9 = *(_DWORD *)(BugCheckParameter1 + 56);
    v10 = *(_QWORD *)(BugCheckParameter1 + 48);
    if ( (v9 & 2) != 0 )
    {
      v10 &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    else if ( (v10 & 3) != 0 )
    {
      goto LABEL_13;
    }
    if ( v10 )
    {
      if ( (v9 & 1) != 0 )
      {
        LOBYTE(BugCheckParameter2) = 1;
        PsBoostThreadIoEx(v10, BugCheckParameter2, 0LL, 0LL);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~1u;
        v9 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v9 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 1444));
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~4u;
        v9 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v9 & 2) != 0 )
      {
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v10, 'tlfD');
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~2u;
      }
    }
LABEL_13:
    *(_QWORD *)(BugCheckParameter1 + 48) = 0LL;
    v11 = *(_DWORD *)(BugCheckParameter1 + 72);
    v68 = *(_DWORD *)(BugCheckParameter1 + 68);
    v69 = 0LL;
    if ( v11 )
    {
      v39 = *(_QWORD *)(BugCheckParameter1 + 32);
      *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
      v40 = *(_DWORD *)(BugCheckParameter1 + 64);
      v67 = (_QWORD *)v39;
      *(_DWORD *)(BugCheckParameter1 + 72) = 0;
      *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
      v12 = v11 + v40 - 1;
    }
    else if ( *(_DWORD *)(BugCheckParameter1 + 76) )
    {
      KeCaptureWaitChainHeadEx((_QWORD **)(BugCheckParameter1 + 40), (__int64 *)&v67, &v69);
      v12 = *(_DWORD *)(BugCheckParameter1 + 64);
      --*(_DWORD *)(BugCheckParameter1 + 76);
    }
    else
    {
      *(_WORD *)(BugCheckParameter1 + 24) = 0;
      *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
      v12 = 0;
    }
    *(_DWORD *)(BugCheckParameter1 + 64) = v12;
    if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
    {
      *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
    }
    v13 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
    if ( v69 )
    {
      *(_QWORD *)(BugCheckParameter1 + 48) = v69;
      *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)a3, retaddr, a3, a4);
      goto LABEL_24;
    }
    _m_prefetchw((const void *)a3);
    v14 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      if ( a3 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(a3 + 8), 0LL, a3) )
      {
        goto LABEL_24;
      }
      v14 = KxWaitForLockChainValid((__int64 *)a3);
    }
    *(_QWORD *)a3 = 0LL;
    v41 = *(_QWORD *)(a3 + 8);
    if ( (((unsigned __int8)v41 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), v41)) & 4) != 0 )
    {
      _InterlockedOr(v63, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v14 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_24:
    v15 = *(unsigned __int8 *)(a3 + 16);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v15 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v15 + 1));
        v36 = (v49 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v49;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v15);
    result = 3LL;
    v17 = 1;
    v18 = 1;
    if ( v69 )
    {
      v17 = 3;
    }
    if ( !v67 )
    {
      goto LABEL_28;
    }
    v23 = KeGetCurrentIrql();
    v76 = v23;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v23 <= 0xFu )
    {
      v33 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)v23 == 2 )
      {
        LODWORD(v34) = 4;
      }
      else
      {
        v34 = (-1LL << ((unsigned __int8)v23 + 1)) & 4;
      }
      v33[5] |= v34;
    }
    v70 = KeGetCurrentPrcb();
    v24 = v17 & 4;
    Priority = v70->CurrentThread->Priority;
    v26 = v67;
    for ( i = Priority; ; Priority = i )
    {
      v66 = v26;
      v27 = (__int64)v26;
      v75 = (_QWORD *)*v26;
      if ( v24 && v26[6] )
      {
        KeAbPreWakeupHandle(v26[6], Priority, 1);
        v27 = (__int64)v66;
      }
      v65 = v27 + 24;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)(v27 + 24));
      *((_DWORD *)v66 + 7) = 1;
      v28 = v65;
      v29 = *(_QWORD **)(v65 + 8);
      if ( v29 != (_QWORD *)(v65 + 8) )
      {
        break;
      }
LABEL_51:
      _InterlockedAnd((volatile signed __int32 *)v28, 0xFFFFFF7F);
      v26 = v75;
      if ( v75 == v67 )
      {
        v37 = (int)v70;
        v38 = KiRemoveBoostThread((__int64)v70, (__int64)v70->CurrentThread);
        if ( v13 )
        {
          v18 = 2;
          if ( v38 > (char)v13 )
          {
            v13 = v38;
          }
        }
        if ( (v17 & 2) != 0 && v18 == 1 )
        {
          v13 = 1;
        }
        result = KiExitDispatcher(v37, 0, v18, v13, v76);
LABEL_28:
        v19 = v68;
        v20 = 65570;
        v8 = 0;
        goto LABEL_29;
      }
      v24 = v17 & 4;
    }
    while ( 1 )
    {
      v30 = (__int64)v29;
      v66 = v29;
      v31 = (_QWORD *)*v29;
      v74 = v31;
      v32 = *(_QWORD **)(v30 + 8);
      if ( v31[1] != v30 || *v32 != v30 )
      {
LABEL_42:
        __fastfail(3u);
      }
      *v32 = v31;
      v31[1] = v32;
      v35 = *(_BYTE *)(v30 + 16);
      if ( v35 == 1 )
      {
        v36 = (unsigned __int8)KiTryUnwaitThread((__int64)v70, v30, *(unsigned __int16 *)(v30 + 18), 0LL) == 0;
        v28 = v65;
        if ( !v36 )
        {
          v36 = (*(_DWORD *)(v65 + 4))-- == 1;
          if ( v36 )
          {
            goto LABEL_51;
          }
        }
      }
      else
      {
        if ( v35 == 2 )
        {
          *(_BYTE *)(v30 + 17) = 5;
          v64 = *(volatile signed __int32 **)(v30 + 24);
          v71 = v64 + 2;
          *(_QWORD *)v30 = 0LL;
          v50 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu )
          {
            v51 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v50 == 2 )
            {
              LODWORD(v52) = 4;
            }
            else
            {
              v52 = (-1LL << (v50 + 1)) & 4;
            }
            v51[5] |= v52;
          }
          v72 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v72->CurrentThread;
          v73 = CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(CurrentThread);
            EtwTraceEnqueueWork(v56, v55, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe(v64);
          v57 = v71;
          v58 = v64;
          if ( *(volatile signed __int32 **)v57 != v57
            && *((_DWORD *)v64 + 10) < *((_DWORD *)v64 + 11)
            && (*(volatile signed __int32 **)(v73 + 232) != v64 || *(_BYTE *)(v73 + 643) != 15) )
          {
            v59 = KiWakeQueueWaiter((__int64)v72, (__int64)v64, (__int64)v66);
            v58 = v64;
            if ( v59 )
            {
              *v66 = 0LL;
              goto LABEL_111;
            }
            v57 = v71;
          }
          v60 = *((_DWORD *)v58 + 1);
          *((_DWORD *)v58 + 1) = v60 + 1;
          v61 = (__int64 *)*((_QWORD *)v58 + 4);
          if ( (volatile signed __int32 *)*v61 != v58 + 6 )
          {
            goto LABEL_42;
          }
          v62 = (__int64)v66;
          *v66 = v58 + 6;
          *(_QWORD *)(v62 + 8) = v61;
          *v61 = v62;
          *((_QWORD *)v58 + 4) = v62;
          if ( !v60 && *(volatile signed __int32 **)v57 != v57 )
          {
            KiWakeOtherQueueWaiters((__int64)v72, (__int64)v58);
            v58 = v64;
          }
LABEL_111:
          _InterlockedAnd(v58, 0xFFFFFF7F);
          v28 = v65;
          v36 = (*(_DWORD *)(v65 + 4))-- == 1;
          if ( v36 )
          {
            goto LABEL_51;
          }
          goto LABEL_117;
        }
        if ( v35 == 4 )
        {
          *(_BYTE *)(v30 + 17) = 5;
          *(_DWORD *)(v28 + 4) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v30 + 24), v28, v30, 0LL, 0);
        }
        else
        {
          KiTryUnwaitThread((__int64)v70, v30, 256LL, 0LL);
        }
        v28 = v65;
      }
LABEL_117:
      v29 = v74;
      if ( v74 == (_QWORD *)(v28 + 8) )
      {
        goto LABEL_51;
      }
    }
  }
  v20 = 65586;
  v19 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    _m_prefetchw((const void *)a3);
    v21 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      if ( a3 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(a3 + 8), 0LL, a3) )
      {
        goto LABEL_35;
      }
      v21 = KxWaitForLockChainValid((__int64 *)a3);
    }
    *(_QWORD *)a3 = 0LL;
    v42 = *(_QWORD *)(a3 + 8);
    if ( (((unsigned __int8)v42 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), v42)) & 4) != 0 )
    {
      _InterlockedOr(v63, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v21 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_35;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)a3, retaddr, a3, a4);
LABEL_35:
  result = (unsigned int)KiIrqlFlags;
  v22 = *(unsigned __int8 *)(a3 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    v43 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && (unsigned __int8)v22 <= 0xFu && v43 >= 2u )
    {
      v44 = KeGetCurrentPrcb();
      v45 = v44->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v22 + 1));
      v36 = ((unsigned int)result & v45[5]) == 0;
      v45[5] &= result;
      if ( v36 )
      {
        result = KiRemoveSystemWorkPriorityKick(v44);
      }
    }
  }
  __writecr8(v22);
LABEL_29:
  __incgsdword(0x8A6Cu);
  if ( v6 )
  {
    return PerfLogExecutiveResourceRelease(v20, BugCheckParameter1, v8, v19);
  }
  return result;
}
