/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C0026A54
 * Callers:
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C003C8F0 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C0294FA0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  signed int v8; // r14d
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rbp
  KIRQL v13; // al
  unsigned int v14; // ecx
  KIRQL v15; // dl
  int ActivityIdIrp; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // r12
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 **v24; // rdx
  __int64 v25; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_38;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_38:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_15:
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 168) = a1;
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 120);
      v18 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v18 = a1 + 120;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1, a2);
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
        v18 = 0LL;
        goto LABEL_19;
      }
      v18 = a1 + 120;
      *(_OWORD *)(a1 + 120) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 112) = v18;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_QUEUE, v18, a1, 0);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_14;
  }
  v12 = v9 != 0 ? 5720LL : 5672LL;
  if ( *(_DWORD *)(v11 + v12) >= (unsigned int)dword_1C00A45D8
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + v11 + 8), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5768));
  v14 = *(_DWORD *)(v11 + 5664);
  v15 = v13;
  NewIrql = v13;
  if ( v14 < dword_1C00A45C8 && (!v9 || *(_DWORD *)(v11 + 5668) < 3u) )
  {
    if ( *(_DWORD *)(v11 + v12) < (unsigned int)dword_1C00A45D8 )
    {
      KeSetEvent((PRKEVENT)(v12 + v11 + 8), 0, 0);
      v14 = *(_DWORD *)(v11 + 5664);
      v15 = NewIrql;
    }
    *(_DWORD *)(v11 + 5664) = v14 + 1;
    if ( v9 )
      ++*(_DWORD *)(v11 + 5668);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5768), v15);
LABEL_14:
    if ( v11 )
      goto LABEL_15;
    goto LABEL_38;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v19 = (__int64 *)(a1 + 144);
    *(_OWORD *)(a1 + 144) = 0LL;
    *(_OWORD *)(a1 + 160) = 0LL;
    v20 = IoGetActivityIdIrp(a2, a1 + 120);
    v22 = 0LL;
    if ( v20 >= 0 )
      v22 = a1 + 120;
    *(_QWORD *)(a1 + 112) = v22;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_QUEUE, v22, a1, 0);
    v23 = v12 + v11 + 32;
    v24 = *(__int64 ***)(v23 + 8);
    if ( *v24 != (__int64 *)v23 )
      __fastfail(3u);
    *v19 = v23;
    *(_QWORD *)(a1 + 152) = v24;
    *v24 = v19;
    *(_QWORD *)(v23 + 8) = v19;
    ++*(_DWORD *)(v11 + v12);
  }
  else
  {
    v8 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503B1u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5768), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)(v11 + v12) < (unsigned int)dword_1C00A45D8 )
      KeSetEvent((PRKEVENT)(v12 + v11 + 8), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x2503BCu);
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, v25, v8 >= 0);
  }
}
