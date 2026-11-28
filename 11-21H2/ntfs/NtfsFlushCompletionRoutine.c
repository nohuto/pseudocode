/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x1C0027180
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C0027384 (NtfsIoPerfCollectFlushData.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v3; // r15
  int v6; // r14d
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  KIRQL v9; // r12
  int ActivityIdIrp; // eax
  __int64 v11; // rcx
  _QWORD *v12; // r8
  unsigned __int64 *v13; // rax
  int v14; // ecx
  int v15; // eax

  v3 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
    v6 = a3;
  else
    v6 = *(_DWORD *)(a3 + 32);
  v7 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v7 )
  {
    v8 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    if ( v8 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        if ( *(_BYTE *)(v8 + 10368) )
          NtfsIoPerfCollectFlushData(
            v8,
            a2,
            *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x50),
            *(_DWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
            *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000000) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v8, &flush_c6372, *(_QWORD *)(a3 + 16));
        v9 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
        if ( !byte_1C00A4348 )
        {
          v3 = 1;
          byte_1C00A4348 = 1;
        }
        ActivityIdIrp = IoGetActivityIdIrp(a2, v7 + 6);
        v12 = 0LL;
        if ( ActivityIdIrp >= 0 )
          v12 = v7 + 6;
        v7[5] = v12;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_QUEUE, v12, v7, 5);
        v13 = (unsigned __int64 *)qword_1C00A4320;
        if ( *(__int64 **)qword_1C00A4320 != &qword_1C00A4318 )
          __fastfail(3u);
        *(_QWORD *)a3 = &qword_1C00A4318;
        *(_QWORD *)(a3 + 8) = v13;
        *v13 = a3;
        qword_1C00A4320 = a3;
        KeReleaseSpinLock(&SpinLock, v9);
        if ( v3 )
        {
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000000) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(
              v14,
              (unsigned int)&flush_c6398,
              *(_QWORD *)(a3 + 16),
              a3,
              (char)WorkItem.List.Flink);
          ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        }
        goto LABEL_27;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v7);
  }
LABEL_27:
  v15 = *(_DWORD *)(a2 + 48);
  if ( v15 == -1073741808 )
  {
    *(_DWORD *)(a2 + 48) = 0;
  }
  else if ( v15 < 0 )
  {
    return 0LL;
  }
  if ( v6 )
    *(_DWORD *)(a2 + 48) = v6;
  return 0LL;
}
