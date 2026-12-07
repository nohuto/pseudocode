/*
 * XREFs of KiAddThreadToReadyQueue
 * Callers:
 *     KiQueueReadyThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeQueryGroupAffinityEx
 *     KiAcquireSoftParkElectionLock
 *     KiAddThreadToScbQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertQueueDpc
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleSoftParkElectionIfNecessary
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiAddThreadToReadyQueue(__int64 a1, __int64 a2, __int64 a3, char a4, int a5)
{
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  bool v10; // bl
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rdx
  _WORD *v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *v19; // r14
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned __int16 v26; // dx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rdx
  bool v33; // [rsp+68h] [rbp+20h] BYREF

  v6 = a2;
  if ( !a4 )
  {
    *(_DWORD *)(a3 + 436) = SharedUserData.TickCount.LowPart;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(a3 + 104);
    if ( v6 )
    {
      v6 += *(unsigned int *)(a1 + 216);
    }
  }
  v8 = *(_QWORD *)(a1 + 35000);
  if ( v8 )
  {
    *(_BYTE *)(v8 + 16) = 0;
  }
  *(_BYTE *)(a3 + 388) = 1;
  v33 = 0;
  if ( v6 && (*(_DWORD *)(a3 + 120) & 0xC00) == 0 && (unsigned int)KiGetThreadEffectiveRankNonZero(a3, v6, 1, &v33) )
  {
    KiAddThreadToScbQueue((_RTL_RB_TREE *)a1, v6, a3, a5);
    return;
  }
  v9 = *(char *)(a3 + 195);
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a3 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    v10 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority(a3, 0LL) != *(_DWORD *)(a3 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v11 = (_QWORD *)(a3 + 1008);
      if ( *(_QWORD *)(a3 + 1008) == 1LL )
      {
        v12 = (_QWORD *)qword_140C425F8;
        v10 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140C425F8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_51;
        }
        *v11 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a3 + 1016) = v12;
        *v12 = v11;
        qword_140C425F8 = a3 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v10 )
      {
        KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 34880);
  if ( (*(_DWORD *)(a3 + 120) & 0x2000) == 0
    || !v13
    || ((v14 = *(_WORD **)(a3 + 576), v15 = 0, v16 = *(unsigned __int8 *)(a1 + 208), (unsigned __int16)v16 >= *v14)
      ? (v17 = 0LL)
      : (v17 = *(_QWORD *)&v14[4 * v16 + 4]),
        (v13 & v17) != v13 || v33) )
  {
    v29 = (_QWORD *)(a3 + 216);
    v30 = (_QWORD *)(a1 + 16 * (v9 + 2036));
    if ( a5 )
    {
      v31 = *v30;
      if ( *(_QWORD **)(*v30 + 8LL) != v30 )
      {
        goto LABEL_51;
      }
      *v29 = v31;
      *(_QWORD *)(a3 + 224) = v30;
      *(_QWORD *)(v31 + 8) = v29;
      *v30 = v29;
      _bittestandset((signed __int32 *)(a1 + 32476), v9);
    }
    else
    {
      v32 = (_QWORD *)v30[1];
      if ( (_QWORD *)*v32 != v30 )
      {
        goto LABEL_51;
      }
      *v29 = v30;
      *(_QWORD *)(a3 + 224) = v32;
      *v32 = v29;
      v30[1] = v29;
    }
    *(_DWORD *)(a1 + 32472) |= 1 << v9;
    KiUpdateLocalReadyQueueStatisticsOnInsertion(a1, a3);
    return;
  }
  v18 = *(_QWORD *)(a1 + 34888);
  v19 = (_QWORD *)(v18 + 16 * (v9 + 1));
  while ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
  {
    do
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v15);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)v18 );
  }
  v20 = (_QWORD *)(a3 + 216);
  if ( !a5 )
  {
    v22 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v22 == v19 )
    {
      *v20 = v19;
      *(_QWORD *)(a3 + 224) = v22;
      *v22 = v20;
      v19[1] = v20;
      goto LABEL_42;
    }
LABEL_51:
    __fastfail(3u);
  }
  v21 = *v19;
  if ( *(_QWORD **)(*v19 + 8LL) != v19 )
  {
    goto LABEL_51;
  }
  *v20 = v21;
  *(_QWORD *)(a3 + 224) = v19;
  *(_QWORD *)(v21 + 8) = v20;
  *v19 = v20;
  _bittestandreset((signed __int32 *)(a1 + 32476), v9);
LABEL_42:
  *(_DWORD *)(v18 + 8) |= 1 << v9;
  *(_DWORD *)(a3 + 536) |= 0x80000000;
  ++*(_DWORD *)(v18 + 672);
  v23 = *(unsigned int *)(a3 + 84);
  *(_DWORD *)(a3 + 2288) = v23;
  *(_QWORD *)(v18 + 680) += v23;
  v24 = *(_DWORD *)(a3 + 84);
  *(_BYTE *)(a3 + 1648) = *(_BYTE *)(a3 + 512);
  *(_DWORD *)(a3 + 2292) = v24;
  v25 = *(_DWORD *)(a3 + 80);
  if ( v25 <= v24 )
  {
    v25 = v24;
  }
  *(_BYTE *)(a3 + 1650) = v25 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a3 + 1649) = *(_BYTE *)(a3 + 516);
  v26 = *(_WORD *)(v18 + 662);
  *(_OWORD *)(a3 + 2304) = 0LL;
  v27 = *(unsigned __int16 **)(a3 + 576);
  *(_WORD *)(a3 + 2312) = v26;
  *(_QWORD *)(a3 + 2304) = KeQueryGroupAffinityEx(v27, v26);
  if ( *(_DWORD *)(a3 + 2292) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a3 + 2292) = KeSoftParkedQueueThreshold;
  }
  KiAcquireSoftParkElectionLock(v18);
  *(_QWORD *)(a3 + 2296) = *(_QWORD *)(v18 + 696);
  ++*(_DWORD *)(v18 + 704);
  *(_QWORD *)(v18 + 712) += *(unsigned int *)(a3 + 2292);
  *(_QWORD *)(v18 + 1680) |= *(_QWORD *)(a3 + 2304);
  v28 = *(unsigned __int8 *)(a3 + 1649) + 8 * (*(unsigned __int8 *)(a3 + 1650) + 2LL * *(unsigned __int8 *)(a3 + 1648));
  *(_QWORD *)(v18 + 8 * v28 + 784) += *(unsigned int *)(a3 + 2292);
  KiScheduleSoftParkElectionIfNecessary(v18);
  _InterlockedAnd64((volatile signed __int64 *)(v18 + 688), 0LL);
  _InterlockedAnd64((volatile signed __int64 *)v18, 0LL);
}
