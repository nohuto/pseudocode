/*
 * XREFs of NtfsFlushCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     NtfsIoPerfCollectFlushData
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, _IRP *a2, unsigned __int64 a3)
{
  PVOID *v3; // r15
  char v4; // r12
  NTSTATUS v7; // r14d
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  KIRQL v11; // al
  PVOID *v12; // rcx
  KIRQL v13; // r13
  NTSTATUS ActivityIdIrp; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  const GUID *v17; // r8
  unsigned __int64 *v18; // rax
  __int64 v19; // rcx
  NTSTATUS Status; // eax
  PVOID v22; // rax
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-38h]

  v3 = 0LL;
  v4 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
  {
    v7 = a3;
  }
  else
  {
    v7 = *(_DWORD *)(a3 + 32);
  }
  v8 = a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3);
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( v8 )
  {
    v9 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    v10 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
    if ( !v9 || a2->IoStatus.Status < 0 )
    {
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v9 + 10560) )
    {
      NtfsIoPerfCollectFlushData(
        v9,
        a2,
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x50),
        *(_DWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
    }
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x2000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v9, &flush_c6371, *(_QWORD *)(a3 + 16), a3);
    }
    v11 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v12 = (PVOID *)Entry;
    v13 = v11;
    if ( Entry != &Entry )
    {
      while ( 1 )
      {
        v3 = v12;
        if ( v12[2] == *(PVOID *)(v8 + 16) )
        {
          break;
        }
        v12 = (PVOID *)*v12;
        if ( v12 == &Entry )
        {
          goto LABEL_14;
        }
      }
      v22 = *(PVOID *)(v8 + 24);
      if ( (__int64)v12[3] < (__int64)v22 )
      {
        v12[3] = v22;
      }
    }
    if ( !v3 )
    {
LABEL_14:
      if ( !byte_1C00A8330 )
      {
        v4 = 1;
        byte_1C00A8330 = 1;
      }
      ActivityIdIrp = IoGetActivityIdIrp(a2, (LPGUID)(v8 + 48));
      v17 = 0LL;
      if ( ActivityIdIrp >= 0 )
      {
        v17 = (const GUID *)(v8 + 48);
      }
      *(_QWORD *)(v8 + 40) = v17;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v24) = 5;
        McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_QUEUE, v17, v16, v24);
      }
      v18 = (unsigned __int64 *)qword_1C00A8308;
      if ( *(PVOID **)qword_1C00A8308 != &Entry )
      {
        __fastfail(3u);
      }
      *(_QWORD *)a3 = &Entry;
      v10 = 0LL;
      *(_QWORD *)(a3 + 8) = v18;
      *v18 = a3;
      qword_1C00A8308 = a3;
    }
    KeReleaseSpinLock(&SpinLock, v13);
    if ( v4 )
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x2000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v19, &flush_c6427, *(_QWORD *)(a3 + 16), a3, WorkItem.List.Flink);
      }
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( v10 )
    {
LABEL_35:
      v23 = v10[2];
      if ( v23 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 284));
      }
      ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v10);
    }
  }
  Status = a2->IoStatus.Status;
  if ( Status == STATUS_INVALID_DEVICE_REQUEST )
  {
    a2->IoStatus.Status = 0;
  }
  else if ( Status < 0 )
  {
    return 0LL;
  }
  if ( v7 )
  {
    a2->IoStatus.Status = v7;
  }
  return 0LL;
}
