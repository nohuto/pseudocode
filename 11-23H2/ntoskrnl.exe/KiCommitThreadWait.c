/*
 * XREFs of KiCommitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiComputeDueTime
 *     KiDecrementProcessStackCount
 *     KiExitThreadWait
 *     KiIncrementConcurrencyCount
 *     KiInsertTimerTable
 *     KiProcessThreadWaitList
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     KiWakeQueueWaiter
 */

struct _KPRCB *__fastcall KiCommitThreadWait(ULONG_PTR a1, __int64 *a2, int a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r9
  __int64 v6; // r15
  int v7; // r12d
  char v8; // r13
  __int64 *v10; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  BOOL v13; // ebp
  char v14; // cl
  char v15; // bp
  _BYTE *v16; // r14
  __int64 v17; // rdi
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  _QWORD *v26; // r13
  _BYTE *v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // r9
  __int64 *v33; // rbp
  volatile signed __int32 *v34; // r15
  __int64 *v35; // rcx
  __int64 **v36; // rax
  _BYTE *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbp
  __int64 v40; // rax
  int v41; // [rsp+30h] [rbp-78h] BYREF
  int v42; // [rsp+34h] [rbp-74h] BYREF
  int v43; // [rsp+38h] [rbp-70h] BYREF
  __int128 v44; // [rsp+40h] [rbp-68h]
  __int64 v45; // [rsp+50h] [rbp-58h]
  int v46; // [rsp+B0h] [rbp+8h]
  __int16 v47; // [rsp+B8h] [rbp+10h]
  unsigned int v48; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v49; // [rsp+C8h] [rbp+20h]

  v49 = a4;
  v5 = 0LL;
  v6 = a1 + 256;
  v48 = 0;
  v45 = 0LL;
  v44 = 0LL;
  v7 = 0;
  v46 = 0;
  v8 = 0;
  v10 = a2;
  _m_prefetchw((const void *)(a1 + 112));
  if ( a3 )
  {
    *(_DWORD *)(a1 + 116) |= 0x200u;
    *(_DWORD *)v6 |= 0x40000080u;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v47 = 1;
  *(_QWORD *)(a1 + 208) = a2;
  v13 = *(_BYTE *)(a1 + 391) && (*(_DWORD *)(a1 + 120) & 0x40) != 0 && *(char *)(a1 + 195) < 25;
  v41 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v41);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v14 = *(_BYTE *)(a1 + 112);
  if ( (v14 & 0xE7) == 0 )
  {
    *(_BYTE *)(a1 + 112) = v14 & 0xF8 | 1;
    if ( v13 )
    {
      v42 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->WaitLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v42);
        }
        while ( CurrentPrcb->WaitLock );
      }
      Blink = CurrentPrcb->WaitListHead.Blink;
      v20 = (struct _LIST_ENTRY *)(a1 + 216);
      if ( Blink->Flink != &CurrentPrcb->WaitListHead )
      {
        goto LABEL_84;
      }
      v20->Flink = &CurrentPrcb->WaitListHead;
      *(_QWORD *)(a1 + 224) = Blink;
      Blink->Flink = v20;
      CurrentPrcb->WaitListHead.Blink = v20;
      *(_QWORD *)(a1 + 712) = CurrentPrcb;
      _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->WaitLock, 0LL);
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xCu);
    }
    if ( (_bittest((const signed __int32 *)(a1 + 116), 0x13u) & _bittest((const signed __int32 *)(a1 + 120), 0xEu)) != 0
      && !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0x14u) )
    {
      v7 = 1;
      v46 = 1;
    }
    v15 = 0;
    if ( a3 == 2 )
    {
      v21 = *(unsigned int *)(a1 + 952);
      if ( *(_BYTE *)(a1 + 391) )
      {
        if ( !*(_DWORD *)(a1 + 484) && !*(_BYTE *)(a1 + 390) && !*(_BYTE *)(a1 + 192) )
        {
          v15 = 1;
          if ( (_DWORD)v21 )
          {
            v49 += v21;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 643) == 15 || (v16 = *(_BYTE **)(a1 + 232)) == 0LL )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      goto LABEL_16;
    }
    _m_prefetchw(v16);
    v23 = *(_QWORD *)(a1 + 232);
    if ( (*v16 & 0x7F) == 0x15 )
    {
      v29 = (unsigned __int8)*(_DWORD *)(a1 + 540);
      v24 = 4 * v29 + 536;
      *(_DWORD *)(a1 + 540) = v29 | 0x100;
    }
    else
    {
      v24 = 40LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&v16[v24]);
    if ( _interlockedbittestandset((volatile signed __int32 *)v16, 7u) )
    {
      v25 = 0;
    }
    else
    {
      v25 = 1;
    }
    v5 = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( !v25 )
    {
      KiActivateWaiterQueueWithNoLocks(a1, (unsigned __int64)v16, 0LL);
LABEL_16:
      if ( v7 )
      {
        KiDecrementProcessStackCount(*(_QWORD *)(a1 + 184));
      }
      *(_BYTE *)(a1 + 565) = 0;
      if ( !a3 )
      {
        return KiSwapThread(a1, (__int64)CurrentPrcb, a5, v5);
      }
      if ( a3 == 2 )
      {
        v22 = v49 + SharedUserData.InterruptTimeBias + *(_QWORD *)(a1 + 248);
        *(_QWORD *)(v6 + 24) = v22;
        v22 >>= 18;
        v48 = (unsigned __int8)v22;
        LODWORD(v44) = *(_DWORD *)v6;
        BYTE1(v44) &= ~1u;
        BYTE2(v44) = v22;
        *(_DWORD *)v6 = v44;
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 544) + 2432LL));
        }
      }
      else if ( !(unsigned int)KiComputeDueTime((int *)v6, v49, 0, &v48) )
      {
        goto LABEL_87;
      }
      if ( KiGlobalTimerResolutionRequests
        || (v28 = *(_QWORD *)(a1 + 544), (*(_DWORD *)(v28 + 1124) & 0x1000) != 0)
        && (*(_DWORD *)(v28 + 2172) & 0x4000000) == 0 )
      {
        v47 = 0;
      }
      *(_WORD *)(v6 + 58) = v47;
      if ( KiInsertTimerTable((__int64)CurrentPrcb, v6, 0LL, v48, 0LL) )
      {
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
        {
          KiTraceSetTimer(v6, 0LL, 1);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
        }
        return KiSwapThread(a1, (__int64)CurrentPrcb, a5, v5);
      }
LABEL_87:
      KiTimerWaitTest((__int64)CurrentPrcb, v6, 0LL);
      return KiSwapThread(a1, (__int64)CurrentPrcb, a5, v5);
    }
    if ( (*v16 & 0x7F) == 0x15 )
    {
      KiActivateWaiterPriQueue((ULONG_PTR)v16, v23);
      goto LABEL_16;
    }
    if ( *((_DWORD *)v16 + 10) >= *((_DWORD *)v16 + 11)
      || (v26 = (_QWORD *)*((_QWORD *)v16 + 3), v27 = v16 + 24, v26 == (_QWORD *)(v16 + 24))
      || *((_BYTE **)v16 + 1) == v16 + 8 )
    {
LABEL_50:
      _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
      v7 = v46;
      goto LABEL_16;
    }
    v30 = *v26;
    v31 = (_QWORD *)v26[1];
    if ( *(_QWORD **)(*v26 + 8LL) == v26 && (_QWORD *)*v31 == v26 )
    {
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      *v26 = 0LL;
      if ( KiWakeQueueWaiter((__int64)KeGetCurrentPrcb(), (__int64)v16, (__int64)v26) )
      {
        --*((_DWORD *)v16 + 1);
        _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
        v7 = v46;
        goto LABEL_16;
      }
      v40 = *(_QWORD *)v27;
      if ( *(_BYTE **)(*(_QWORD *)v27 + 8LL) == v27 )
      {
        *v26 = v40;
        v26[1] = v27;
        *(_QWORD *)(v40 + 8) = v26;
        *(_QWORD *)v27 = v26;
        goto LABEL_50;
      }
    }
LABEL_84:
    __fastfail(3u);
  }
  if ( (v14 & 7) != 0 )
  {
    v32 = 0LL;
  }
  else if ( (v14 & 0x20) != 0 )
  {
    v32 = 0LL;
    *(_QWORD *)(a1 + 200) = 256LL;
    *(_QWORD *)(a1 + 976) = 0LL;
  }
  else
  {
    v38 = 257LL;
    v8 = 1;
    if ( (v14 & 0x40) != 0 )
    {
      v38 = 192LL;
    }
    v32 = 0LL;
    *(_QWORD *)(a1 + 200) = v38;
    *(_QWORD *)(a1 + 976) = 0LL;
  }
  *(_BYTE *)(a1 + 388) = 2;
  if ( *(_BYTE *)(a1 + 643) == 15 )
  {
    v37 = *(_BYTE **)(a1 + 232);
    if ( v37 )
    {
      KiIncrementConcurrencyCount(v37, a1);
    }
  }
  *(_QWORD *)(a1 + 64) = v32;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 116) &= ~0x200u;
  }
  v17 = *(_QWORD *)(a1 + 200);
  if ( a5 )
  {
    *a5 = *(_QWORD *)(a1 + 976);
  }
  if ( v8 )
  {
    v39 = *(char *)(a1 + 391);
    v43 = v32;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v43);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( v17 == 257 )
    {
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        if ( *(_BYTE *)(v39 + a1 + 114) )
        {
          *(_BYTE *)(v39 + a1 + 114) = 0;
        }
        else if ( (_BYTE)v39 )
        {
          *(_BYTE *)(a1 + 114) = 0;
        }
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 4u);
      }
    }
    else if ( *(_QWORD *)(a1 + 168) != a1 + 168 )
    {
      *(_BYTE *)(a1 + 194) |= 2u;
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v33 = &v10[6 * *(unsigned __int8 *)(a1 + 587)];
  do
  {
    if ( *((_BYTE *)v10 + 17) < 5u )
    {
      v34 = (volatile signed __int32 *)v10[4];
      KiAcquireKobjectLockSafe(v34);
      if ( *((_BYTE *)v10 + 17) == 4 )
      {
        v35 = (__int64 *)*v10;
        v36 = (__int64 **)v10[1];
        if ( *(__int64 **)(*v10 + 8) != v10 || *v36 != v10 )
        {
          goto LABEL_84;
        }
        *v36 = v35;
        v35[1] = (__int64)v36;
      }
      _InterlockedAnd(v34, 0xFFFFFF7F);
    }
    v10 += 6;
  }
  while ( v10 != v33 );
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1u, 0, 0);
  }
  KiExitThreadWait(CurrentPrcb, a1, 1);
  return (struct _KPRCB *)v17;
}
