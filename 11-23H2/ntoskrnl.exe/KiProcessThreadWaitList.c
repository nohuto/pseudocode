/*
 * XREFs of KiProcessThreadWaitList
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExpireTimer2
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessExpiredTimerList
 *     KiSwapThread
 *     KiTimer2Expiration
 * Callees:
 *     EtwTraceReadyThread
 *     HalRequestIpiSpecifyVector
 *     HalSendSoftwareInterrupt
 *     KiAcquireKobjectLockSafe
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInswapAndReadyThread
 *     memset
 */

unsigned __int8 __fastcall KiProcessThreadWaitList(struct _KPRCB *a1, unsigned int a2, char a3, char a4)
{
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY *v6; // rdi
  struct _SINGLE_LIST_ENTRY *v7; // r13
  struct _SINGLE_LIST_ENTRY *v8; // r15
  __int64 v9; // r13
  __int64 *v10; // rsi
  __int64 *v11; // rbp
  volatile signed __int32 *v12; // r12
  __int64 *v13; // rcx
  __int64 **v14; // rax
  int v15; // eax
  int v16; // r12d
  unsigned __int8 result; // al
  bool v18; // zf
  struct _KPRCB *CurrentPrcb; // rax
  char Level; // dl
  int SingleTargetIndex; // ecx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rbx
  unsigned int v23; // r8d
  struct _SINGLE_LIST_ENTRY *v24; // rdx
  struct _SINGLE_LIST_ENTRY *v25; // [rsp+20h] [rbp-58h] BYREF
  int v26; // [rsp+80h] [rbp+8h]

  Next = a1->DeferredReadyListHead.Next;
  v26 = 0;
  v25 = 0LL;
  v6 = 0LL;
  a1->DeferredReadyListHead.Next = 0LL;
  while ( Next )
  {
    v7 = Next;
    v8 = Next;
    Next = Next->Next;
    v9 = (__int64)&v7[-27];
    v10 = *(__int64 **)(v9 + 208);
    v11 = &v10[6 * *(unsigned __int8 *)(v9 + 587)];
    do
    {
      if ( *((_BYTE *)v10 + 17) < 5u )
      {
        v12 = (volatile signed __int32 *)v10[4];
        KiAcquireKobjectLockSafe(v12);
        if ( *((_BYTE *)v10 + 17) == 4 )
        {
          v13 = (__int64 *)*v10;
          v14 = (__int64 **)v10[1];
          if ( *(__int64 **)(*v10 + 8) != v10 || *v14 != v10 )
          {
            __fastfail(3u);
          }
          *v14 = v13;
          v13[1] = (__int64)v14;
        }
        _InterlockedAnd(v12, 0xFFFFFF7F);
      }
      v10 += 6;
    }
    while ( v10 != v11 );
    *(_BYTE *)(v9 + 566) = a2;
    *(_BYTE *)(v9 + 567) = a3;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceReadyThread(v9, a2, a3, a4);
    }
    v15 = *(_DWORD *)(v9 + 120);
    if ( (v15 & 0x20000) == 0 || (v15 & 0x100000) != 0 )
    {
      v8->Next = v6;
      v6 = v8;
    }
    else
    {
      v16 = v26;
      v8->Next = v25;
      do
      {
        KiDeferredReadySingleThread(a1, (__int64)&v8[-27], (__int64)&v25);
        v8 = v25;
        ++v16;
        if ( v25 )
        {
          v25 = v25->Next;
        }
        if ( (v16 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((__int64)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v8 );
      v26 = v16;
    }
  }
  result = a1->DeferredDispatchInterrupts.TargetType;
  if ( result )
  {
    v18 = result == 1;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v18 )
    {
      Level = a1->DeferredDispatchInterrupts.Level;
      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = HalSendSoftwareInterrupt(SingleTargetIndex, Level);
      p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
    }
    else
    {
      p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
      v23 = 47;
      if ( a1->DeferredDispatchInterrupts.Level == 1 )
      {
        v23 = 31;
      }
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = HalRequestIpiSpecifyVector(0, &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v23);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&p_MultipleTargetAffinity->Count = 2097153LL;
      result = (unsigned __int8)memset(&p_MultipleTargetAffinity->8, 0, sizeof(p_MultipleTargetAffinity->8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
  }
  for ( ; v6; result = KiInswapAndReadyThread((__int64)a1, (__int64)&v24[-27]) )
  {
    v24 = v6;
    v6 = v6->Next;
  }
  return result;
}
