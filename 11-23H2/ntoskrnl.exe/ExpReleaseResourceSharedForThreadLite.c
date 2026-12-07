/*
 * XREFs of ExpReleaseResourceSharedForThreadLite
 * Callers:
 *     ExpReleaseResourceForThreadLite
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

__int64 __fastcall ExpReleaseResourceSharedForThreadLite(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 a3,
        __int64 a4)
{
  signed __int64 v4; // r14
  bool v6; // r15
  unsigned int v7; // ecx
  ULONG_PTR v8; // rsi
  unsigned int v9; // eax
  int v10; // ebp
  unsigned __int64 v11; // rbp
  int v12; // ebp
  _DWORD *v13; // rsi
  int v14; // ecx
  bool v15; // zf
  int v16; // r13d
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 result; // rax
  char v20; // si
  unsigned int v21; // r12d
  int v22; // esi
  __int64 v23; // rax
  ULONG_PTR v24; // rsi
  ULONG_PTR v25; // r10
  unsigned __int64 v26; // rcx
  ULONG_PTR v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  struct _KPRCB *v32; // r12
  int v33; // edx
  unsigned int Priority; // r9d
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  _QWORD *v41; // r8
  _DWORD *v42; // r9
  __int64 v43; // rdx
  char v44; // cl
  char v45; // al
  __int64 v46; // rcx
  unsigned __int8 v47; // cl
  struct _KPRCB *v48; // r9
  _DWORD *v49; // r8
  __int64 v50; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v54; // eax
  unsigned __int8 v55; // cl
  _DWORD *v56; // r10
  __int64 v57; // r8
  __int64 CurrentThread; // r9
  char IsThreadRunning; // al
  __int64 v60; // rdx
  __int64 v61; // r9
  volatile signed __int32 *v62; // r10
  volatile signed __int32 *v63; // rcx
  char v64; // al
  int v65; // r9d
  __int64 *v66; // r8
  __int64 v67; // rax
  signed __int32 v68[8]; // [rsp+0h] [rbp-C8h] BYREF
  volatile signed __int32 *v69; // [rsp+30h] [rbp-98h]
  __int64 v70; // [rsp+38h] [rbp-90h]
  _QWORD *v71; // [rsp+40h] [rbp-88h]
  _QWORD *v72; // [rsp+48h] [rbp-80h] BYREF
  __int64 v73; // [rsp+50h] [rbp-78h] BYREF
  volatile signed __int32 *v74; // [rsp+58h] [rbp-70h]
  struct _KPRCB *v75; // [rsp+60h] [rbp-68h]
  __int64 v76; // [rsp+68h] [rbp-60h]
  _QWORD *v77; // [rsp+70h] [rbp-58h]
  _QWORD *v78; // [rsp+78h] [rbp-50h]
  __int64 v79; // [rsp+80h] [rbp-48h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int i; // [rsp+D8h] [rbp+10h]
  unsigned int v82; // [rsp+E8h] [rbp+20h]

  v4 = a3;
  v72 = 0LL;
  v6 = (DWORD1(PerfGlobalGroupMask) & 0x20000) != 0;
  if ( (BugCheckParameter2 & 3) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = *(unsigned __int8 *)(BugCheckParameter2 + 1120);
  }
  v8 = BugCheckParameter1 + 48;
  if ( *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter2 )
  {
    a3 = *(_QWORD *)(BugCheckParameter1 + 48) != 0LL;
    if ( !v7
      || (v23 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
      || v7 >= *(_DWORD *)(v23 + 8)
      || (v8 = v23 + 16LL * v7, *(_QWORD *)v8 != BugCheckParameter2) )
    {
      v24 = *(_QWORD *)(BugCheckParameter1 + 16);
      v25 = v24;
      v26 = *(unsigned int *)(BugCheckParameter1 + 64) + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72);
      if ( !v24 || (v27 = v24 + 16LL * *(unsigned int *)(v24 + 8), v8 = v24 + 16, a3 >= v26) )
      {
LABEL_85:
        KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter2, v25, 2uLL);
      }
      while ( 1 )
      {
        a4 = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 == BugCheckParameter2 )
        {
          break;
        }
        if ( !a4 || (++a3, a3 != v26) )
        {
          v8 += 16LL;
          if ( v8 != v27 )
          {
            continue;
          }
        }
        goto LABEL_85;
      }
      KeGetCurrentThread()->ResourceIndex = (__int64)(v8 - v25) >> 4;
    }
  }
  v9 = *(_DWORD *)(v8 + 8) & 7 | (8 * (*(_DWORD *)(v8 + 8) >> 3) - 8);
  *(_DWORD *)(v8 + 8) = v9;
  v10 = v9 >> 3;
  if ( !(v9 >> 3) )
  {
    v11 = *(_QWORD *)v8;
    if ( (v9 & 2) != 0 )
    {
      v11 &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    else if ( (v11 & 3) != 0 )
    {
      goto LABEL_14;
    }
    if ( v11 )
    {
      if ( (v9 & 1) != 0 )
      {
        LOBYTE(BugCheckParameter2) = 1;
        PsBoostThreadIoEx(v11, BugCheckParameter2, 0LL, 0LL);
        *(_DWORD *)(v8 + 8) &= ~1u;
        v9 = *(_DWORD *)(v8 + 8);
      }
      if ( (v9 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 1444));
        *(_DWORD *)(v8 + 8) &= ~4u;
        v9 = *(_DWORD *)(v8 + 8);
      }
      if ( (v9 & 2) != 0 )
      {
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v11, 'tlfD');
        *(_DWORD *)(v8 + 8) &= ~2u;
      }
    }
LABEL_14:
    *(_QWORD *)v8 = 0LL;
    v12 = 1;
    v13 = (_DWORD *)(BugCheckParameter1 + 76);
    v82 = *(_DWORD *)(BugCheckParameter1 + 68);
    v73 = 0LL;
    if ( *(_DWORD *)(BugCheckParameter1 + 64) <= 1u )
    {
      if ( *v13 )
      {
        KeCaptureWaitChainHeadEx((_QWORD **)(BugCheckParameter1 + 40), (__int64 *)&v72, &v73);
        --*v13;
        *(_WORD *)(BugCheckParameter1 + 26) |= 0x80u;
        v14 = 1;
      }
      else
      {
        v14 = *(_DWORD *)(BugCheckParameter1 + 72);
        if ( !v14 )
        {
          goto LABEL_17;
        }
        v50 = *(_QWORD *)(BugCheckParameter1 + 32);
        *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
        v72 = (_QWORD *)v50;
        *(_DWORD *)(BugCheckParameter1 + 72) = 0;
      }
LABEL_18:
      v15 = v14 - 1 + *(_DWORD *)(BugCheckParameter1 + 64) == 0;
      *(_DWORD *)(BugCheckParameter1 + 64) += v14 - 1;
      if ( v15 )
      {
        *(_WORD *)(BugCheckParameter1 + 24) = 0;
      }
      if ( !*v13 && !*(_DWORD *)(BugCheckParameter1 + 72) )
      {
        *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
      }
      v16 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
      if ( v73 )
      {
        *(_QWORD *)(BugCheckParameter1 + 48) = v73;
        *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)v4, retaddr, a3, a4);
        goto LABEL_28;
      }
      _m_prefetchw((const void *)v4);
      v17 = *(_QWORD *)v4;
      if ( !*(_QWORD *)v4 )
      {
        if ( v4 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(v4 + 8), 0LL, v4) )
        {
          goto LABEL_28;
        }
        v17 = KxWaitForLockChainValid((__int64 *)v4);
      }
      *(_QWORD *)v4 = 0LL;
      v28 = *(_QWORD *)(v4 + 8);
      if ( (((unsigned __int8)v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v17 + 8), v28)) & 4) != 0 )
      {
        _InterlockedOr(v68, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v17 + 8) >> 5) & 0x7F], 0LL));
      }
LABEL_28:
      v18 = *(unsigned __int8 *)(v4 + 16);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v18 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v54 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
          v15 = (v54 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v54;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v18);
      result = 3LL;
      v20 = 1;
      if ( v73 )
      {
        v20 = 3;
      }
      if ( !v72 )
      {
        goto LABEL_32;
      }
      v31 = KeGetCurrentIrql();
      v79 = v31;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v31 <= 0xFu )
      {
        v42 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)v31 == 2 )
        {
          LODWORD(v43) = 4;
        }
        else
        {
          v43 = (-1LL << ((unsigned __int8)v31 + 1)) & 4;
        }
        v42[5] |= v43;
      }
      v32 = KeGetCurrentPrcb();
      v33 = v20 & 4;
      Priority = v32->CurrentThread->Priority;
      v35 = v72;
      for ( i = Priority; ; Priority = i )
      {
        v71 = v35;
        v36 = (__int64)v35;
        v78 = (_QWORD *)*v35;
        if ( v33 && v35[6] )
        {
          KeAbPreWakeupHandle(v35[6], Priority, 1);
          v36 = (__int64)v71;
        }
        v70 = v36 + 24;
        KiAcquireKobjectLockSafe((volatile signed __int32 *)(v36 + 24));
        *((_DWORD *)v71 + 7) = 1;
        v37 = v70;
        v38 = *(_QWORD **)(v70 + 8);
        if ( v38 != (_QWORD *)(v70 + 8) )
        {
          break;
        }
LABEL_71:
        _InterlockedAnd((volatile signed __int32 *)v37, 0xFFFFFF7F);
        v35 = v78;
        if ( v78 == v72 )
        {
          v45 = KiRemoveBoostThread((__int64)v32, (__int64)v32->CurrentThread);
          if ( v16 )
          {
            v12 = 2;
            if ( v45 > (char)v16 )
            {
              v16 = v45;
            }
          }
          if ( (v20 & 2) != 0 && v12 == 1 )
          {
            v16 = 1;
          }
          result = KiExitDispatcher((_DWORD)v32, 0, v12, v16, v79);
LABEL_32:
          v21 = v82;
          v22 = 65602;
          v10 = 0;
          goto LABEL_33;
        }
        v33 = v20 & 4;
      }
      while ( 1 )
      {
        v39 = (__int64)v38;
        v71 = v38;
        v40 = (_QWORD *)*v38;
        v77 = v40;
        v41 = *(_QWORD **)(v39 + 8);
        if ( v40[1] != v39 || *v41 != v39 )
        {
LABEL_61:
          __fastfail(3u);
        }
        *v41 = v40;
        v40[1] = v41;
        v44 = *(_BYTE *)(v39 + 16);
        if ( v44 == 1 )
        {
          v15 = (unsigned __int8)KiTryUnwaitThread((__int64)v32, v39, *(unsigned __int16 *)(v39 + 18), 0LL) == 0;
          v37 = v70;
          if ( !v15 )
          {
            v15 = (*(_DWORD *)(v70 + 4))-- == 1;
            if ( v15 )
            {
              goto LABEL_71;
            }
          }
        }
        else
        {
          if ( v44 == 2 )
          {
            *(_BYTE *)(v39 + 17) = 5;
            v69 = *(volatile signed __int32 **)(v39 + 24);
            v74 = v69 + 2;
            *(_QWORD *)v39 = 0LL;
            v55 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v55 <= 0xFu )
            {
              v56 = KeGetCurrentPrcb()->SchedulerAssist;
              if ( v55 == 2 )
              {
                LODWORD(v57) = 4;
              }
              else
              {
                v57 = (-1LL << (v55 + 1)) & 4;
              }
              v56[5] |= v57;
            }
            v75 = KeGetCurrentPrcb();
            CurrentThread = (__int64)v75->CurrentThread;
            v76 = CurrentThread;
            if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
            {
              IsThreadRunning = KeIsThreadRunning(CurrentThread);
              EtwTraceEnqueueWork(v61, v60, IsThreadRunning);
            }
            KiAcquireKobjectLockSafe(v69);
            v62 = v74;
            v63 = v69;
            if ( *(volatile signed __int32 **)v62 != v62
              && *((_DWORD *)v69 + 10) < *((_DWORD *)v69 + 11)
              && (*(volatile signed __int32 **)(v76 + 232) != v69 || *(_BYTE *)(v76 + 643) != 15) )
            {
              v64 = KiWakeQueueWaiter((__int64)v75, (__int64)v69, (__int64)v71);
              v63 = v69;
              if ( v64 )
              {
                *v71 = 0LL;
                goto LABEL_125;
              }
              v62 = v74;
            }
            v65 = *((_DWORD *)v63 + 1);
            *((_DWORD *)v63 + 1) = v65 + 1;
            v66 = (__int64 *)*((_QWORD *)v63 + 4);
            if ( (volatile signed __int32 *)*v66 != v63 + 6 )
            {
              goto LABEL_61;
            }
            v67 = (__int64)v71;
            *v71 = v63 + 6;
            *(_QWORD *)(v67 + 8) = v66;
            *v66 = v67;
            *((_QWORD *)v63 + 4) = v67;
            if ( !v65 && *(volatile signed __int32 **)v62 != v62 )
            {
              KiWakeOtherQueueWaiters((__int64)v75, (__int64)v63);
              v63 = v69;
            }
LABEL_125:
            _InterlockedAnd(v63, 0xFFFFFF7F);
            v37 = v70;
            v15 = (*(_DWORD *)(v70 + 4))-- == 1;
            if ( v15 )
            {
              goto LABEL_71;
            }
            goto LABEL_131;
          }
          if ( v44 == 4 )
          {
            *(_BYTE *)(v39 + 17) = 5;
            *(_DWORD *)(v37 + 4) = 0;
            KiInsertQueueDpc(*(_QWORD *)(v39 + 24), v37, v39, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread((__int64)v32, v39, 256LL, 0LL);
          }
          v37 = v70;
        }
LABEL_131:
        v38 = v77;
        if ( v77 == (_QWORD *)(v37 + 8) )
        {
          goto LABEL_71;
        }
      }
    }
LABEL_17:
    v14 = 0;
    goto LABEL_18;
  }
  v22 = 65618;
  v21 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    _m_prefetchw((const void *)v4);
    v29 = *(_QWORD *)v4;
    if ( !*(_QWORD *)v4 )
    {
      if ( v4 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(v4 + 8), 0LL, v4) )
      {
        goto LABEL_53;
      }
      v29 = KxWaitForLockChainValid((__int64 *)v4);
    }
    *(_QWORD *)v4 = 0LL;
    v46 = *(_QWORD *)(v4 + 8);
    if ( (((unsigned __int8)v46 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v29 + 8), v46)) & 4) != 0 )
    {
      _InterlockedOr(v68, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v29 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_53;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)v4, retaddr, a3, a4);
LABEL_53:
  result = (unsigned int)KiIrqlFlags;
  v30 = *(unsigned __int8 *)(v4 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    v47 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && (unsigned __int8)v30 <= 0xFu && v47 >= 2u )
    {
      v48 = KeGetCurrentPrcb();
      v49 = v48->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v30 + 1));
      v15 = ((unsigned int)result & v49[5]) == 0;
      v49[5] &= result;
      if ( v15 )
      {
        result = KiRemoveSystemWorkPriorityKick(v48);
      }
    }
  }
  __writecr8(v30);
LABEL_33:
  __incgsdword(0x8A70u);
  if ( v6 )
  {
    return PerfLogExecutiveResourceRelease(v22, BugCheckParameter1, v10, v21);
  }
  return result;
}
