/*
 * XREFs of KiAddThreadToPrcbQueue
 * Callers:
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiGroupSchedulingGenerationEnd
 *     KiMoveScbThreadsToNewReadylist
 *     KiRemoveThreadFromSchedulingGroup
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeQueryGroupAffinityEx
 *     KiAcquireSoftParkElectionLock
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleSoftParkElectionIfNecessary
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

char __fastcall KiAddThreadToPrcbQueue(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 v6; // r15
  bool v9; // bl
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  _WORD *v13; // rcx
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  _QWORD *v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned __int16 v25; // dx
  unsigned __int16 *v26; // rcx
  __int64 v27; // rcx
  char result; // al
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rax

  v6 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    v9 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)a2, 0LL) != *(_DWORD *)(a2 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v10 = (_QWORD *)(a2 + 1008);
      if ( *(_QWORD *)(a2 + 1008) == 1LL )
      {
        v11 = (_QWORD *)qword_140C425F8;
        v9 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140C425F8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_40;
        }
        *v10 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a2 + 1016) = v11;
        *v11 = v10;
        qword_140C425F8 = a2 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v9 )
      {
        KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 34880);
  if ( (*(_DWORD *)(a2 + 120) & 0x2000) == 0
    || !v12
    || ((v13 = *(_WORD **)(a2 + 576), v14 = 0, v15 = *(unsigned __int8 *)(a1 + 208), (unsigned __int16)v15 >= *v13)
      ? (v16 = 0LL)
      : (v16 = *(_QWORD *)&v13[4 * v15 + 4]),
        (v12 & v16) != v12 || a5) )
  {
    v29 = (_QWORD *)(a2 + 216);
    v30 = (_QWORD *)(a1 + 16 * (v6 + 2036));
    if ( a4 )
    {
      v31 = *v30;
      if ( *(_QWORD **)(*v30 + 8LL) != v30 )
      {
        goto LABEL_40;
      }
      *v29 = v31;
      *(_QWORD *)(a2 + 224) = v30;
      *(_QWORD *)(v31 + 8) = v29;
      *v30 = v29;
      _bittestandset((signed __int32 *)(a1 + 32476), v6);
    }
    else
    {
      v32 = (_QWORD *)v30[1];
      if ( (_QWORD *)*v32 != v30 )
      {
        goto LABEL_40;
      }
      *v29 = v30;
      *(_QWORD *)(a2 + 224) = v32;
      *v32 = v29;
      v30[1] = v29;
    }
    *(_DWORD *)(a1 + 32472) |= 1 << v6;
    return KiUpdateLocalReadyQueueStatisticsOnInsertion(a1, a2);
  }
  v17 = *(_QWORD *)(a1 + 34888);
  v18 = (_QWORD *)(v17 + 16 * (v6 + 1));
  while ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait();
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)v17 );
  }
  v19 = (_QWORD *)(a2 + 216);
  if ( !a4 )
  {
    v21 = (_QWORD *)v18[1];
    if ( (_QWORD *)*v21 == v18 )
    {
      *v19 = v18;
      *(_QWORD *)(a2 + 224) = v21;
      *v21 = v19;
      v18[1] = v19;
      goto LABEL_31;
    }
LABEL_40:
    __fastfail(3u);
  }
  v20 = *v18;
  if ( *(_QWORD **)(*v18 + 8LL) != v18 )
  {
    goto LABEL_40;
  }
  *v19 = v20;
  *(_QWORD *)(a2 + 224) = v18;
  *(_QWORD *)(v20 + 8) = v19;
  *v18 = v19;
  _bittestandreset((signed __int32 *)(a1 + 32476), v6);
LABEL_31:
  *(_DWORD *)(v17 + 8) |= 1 << v6;
  *(_DWORD *)(a2 + 536) |= 0x80000000;
  ++*(_DWORD *)(v17 + 672);
  v22 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 2288) = v22;
  *(_QWORD *)(v17 + 680) += v22;
  v23 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1648) = *(_BYTE *)(a2 + 512);
  *(_DWORD *)(a2 + 2292) = v23;
  v24 = *(_DWORD *)(a2 + 80);
  if ( v24 <= v23 )
  {
    v24 = v23;
  }
  *(_BYTE *)(a2 + 1650) = v24 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a2 + 1649) = *(_BYTE *)(a2 + 516);
  v25 = *(_WORD *)(v17 + 662);
  *(_OWORD *)(a2 + 2304) = 0LL;
  v26 = *(unsigned __int16 **)(a2 + 576);
  *(_WORD *)(a2 + 2312) = v25;
  *(_QWORD *)(a2 + 2304) = KeQueryGroupAffinityEx(v26, v25);
  if ( *(_DWORD *)(a2 + 2292) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 2292) = KeSoftParkedQueueThreshold;
  }
  KiAcquireSoftParkElectionLock(v17);
  *(_QWORD *)(a2 + 2296) = *(_QWORD *)(v17 + 696);
  ++*(_DWORD *)(v17 + 704);
  *(_QWORD *)(v17 + 712) += *(unsigned int *)(a2 + 2292);
  *(_QWORD *)(v17 + 1680) |= *(_QWORD *)(a2 + 2304);
  v27 = *(unsigned __int8 *)(a2 + 1649) + 8 * (*(unsigned __int8 *)(a2 + 1650) + 2LL * *(unsigned __int8 *)(a2 + 1648));
  *(_QWORD *)(v17 + 8 * v27 + 784) += *(unsigned int *)(a2 + 2292);
  result = KiScheduleSoftParkElectionIfNecessary(v17);
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 688), 0LL);
  _InterlockedAnd64((volatile signed __int64 *)v17, 0LL);
  return result;
}
