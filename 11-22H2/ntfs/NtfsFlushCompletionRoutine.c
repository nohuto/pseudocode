/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x1C00275F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIoPerfCollectFlushData @ 0x1C002781C (NtfsIoPerfCollectFlushData.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A718 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  PVOID *v3; // r15
  char v4; // r12
  int v7; // r14d
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  KIRQL v11; // al
  PVOID *v12; // rcx
  KIRQL v13; // r13
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  _QWORD *v16; // r8
  unsigned __int64 *v17; // rax
  int v18; // ecx
  int v19; // eax
  PVOID v21; // rax
  __int64 v22; // rax

  v3 = 0LL;
  v4 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
    v7 = a3;
  else
    v7 = *(_DWORD *)(a3 + 32);
  v8 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v8 )
  {
    v9 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    v10 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
    if ( !v9 || *(int *)(a2 + 48) < 0 )
      goto LABEL_35;
    if ( *(_BYTE *)(v9 + 10560) )
      NtfsIoPerfCollectFlushData(
        v9,
        a2,
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x50),
        *(_DWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x2000000) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v9, &flush_c6371, *(_QWORD *)(a3 + 16), a3);
    v11 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v12 = (PVOID *)Entry;
    v13 = v11;
    if ( Entry != &Entry )
    {
      while ( 1 )
      {
        v3 = v12;
        if ( v12[2] == (PVOID)v8[2] )
          break;
        v12 = (PVOID *)*v12;
        if ( v12 == &Entry )
          goto LABEL_14;
      }
      v21 = (PVOID)v8[3];
      if ( (__int64)v12[3] < (__int64)v21 )
        v12[3] = v21;
    }
    if ( !v3 )
    {
LABEL_14:
      if ( !byte_1C00A8330 )
      {
        v4 = 1;
        byte_1C00A8330 = 1;
      }
      ActivityIdIrp = IoGetActivityIdIrp(a2, v8 + 6);
      v16 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v16 = v8 + 6;
      v8[5] = v16;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_QUEUE, v16);
      v17 = (unsigned __int64 *)qword_1C00A8308;
      if ( *(PVOID **)qword_1C00A8308 != &Entry )
        __fastfail(3u);
      *(_QWORD *)a3 = &Entry;
      v10 = 0LL;
      *(_QWORD *)(a3 + 8) = v17;
      *v17 = a3;
      qword_1C00A8308 = a3;
    }
    KeReleaseSpinLock(&SpinLock, v13);
    if ( v4 )
    {
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x2000000) != 0 )
        McTemplateU0ppp_EtwWriteTransfer(
          v18,
          (unsigned int)&flush_c6427,
          *(_QWORD *)(a3 + 16),
          a3,
          (char)WorkItem.List.Flink);
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( v10 )
    {
LABEL_35:
      v22 = v10[2];
      if ( v22 )
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 284));
      ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v10);
    }
  }
  v19 = *(_DWORD *)(a2 + 48);
  if ( v19 == -1073741808 )
  {
    *(_DWORD *)(a2 + 48) = 0;
  }
  else if ( v19 < 0 )
  {
    return 0LL;
  }
  if ( v7 )
    *(_DWORD *)(a2 + 48) = v7;
  return 0LL;
}
