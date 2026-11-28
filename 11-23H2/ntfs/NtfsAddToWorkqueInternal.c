/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C000D42C
 * Callers:
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C003E370 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C016B040 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v4; // r14d
  char v5; // r12
  char v7; // r13
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rbp
  KIRQL v14; // dl
  int ActivityIdIrp; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 **v23; // rdx
  __int64 v24; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v5 = 0;
  v7 = a3;
  if ( !a2 )
    goto LABEL_38;
  v10 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *v10 |= 1u;
    v5 = 1;
  }
  v11 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v11 + 48) )
  {
LABEL_38:
    if ( v7 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_15:
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 168) = a1;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 120);
      v17 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v17 = a1 + 120;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
        v17 = 0LL;
        goto LABEL_19;
      }
      v17 = a1 + 120;
      *(_OWORD *)(a1 + 120) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 112) = v17;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v17);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
    return;
  }
  v12 = *(_QWORD *)(v11 + 40);
  if ( !a4 )
  {
    *v10 |= 0x4000000u;
    goto LABEL_14;
  }
  v13 = v5 != 0 ? 5736LL : 5688LL;
  if ( *(_DWORD *)(v12 + v13) >= (unsigned int)dword_1C00A85C0 && v7 && (*v10 & 8) == 0 && KeGetCurrentIrql() < 2u )
    KeWaitForSingleObject((PVOID)(v13 + v12 + 8), Executive, 0, 0, 0LL);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5784));
  NewIrql = v14;
  if ( *(_DWORD *)(v12 + 5680) < (unsigned int)dword_1C00A85B0 && (!v5 || *(_DWORD *)(v12 + 5684) < 3u) )
  {
    if ( *(_DWORD *)(v12 + v13) < (unsigned int)dword_1C00A85C0 )
    {
      KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
      v14 = NewIrql;
    }
    ++*(_DWORD *)(v12 + 5680);
    if ( v5 )
      ++*(_DWORD *)(v12 + 5684);
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5784), v14);
    v7 = a3;
LABEL_14:
    if ( v12 )
      goto LABEL_15;
    goto LABEL_38;
  }
  if ( (unsigned __int8)NtfsSetCancelRoutine(a2, NtfsCancelOverflowRequest, a1, 1LL) )
  {
    v18 = (__int64 *)(a1 + 144);
    *(_OWORD *)(a1 + 144) = 0LL;
    *(_OWORD *)(a1 + 160) = 0LL;
    v19 = IoGetActivityIdIrp(a2, a1 + 120);
    v21 = 0LL;
    if ( v19 >= 0 )
      v21 = a1 + 120;
    *(_QWORD *)(a1 + 112) = v21;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v20, &WORKITEM_QUEUE, v21);
    v22 = v13 + v12 + 32;
    v23 = *(__int64 ***)(v22 + 8);
    if ( *v23 != (__int64 *)v22 )
      __fastfail(3u);
    *v18 = v22;
    *(_QWORD *)(a1 + 152) = v23;
    *v23 = v18;
    *(_QWORD *)(v22 + 8) = v18;
    ++*(_DWORD *)(v12 + v13);
  }
  else
  {
    v4 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5784), NewIrql);
  if ( v4 )
  {
    if ( *(_DWORD *)(v12 + v13) < (unsigned int)dword_1C00A85C0 )
      KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4, 2425788LL);
    LOBYTE(v24) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, v24, v4 >= 0);
  }
}
