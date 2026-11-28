/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C026B508
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C0030530 (TxfApplyChangesToTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C026DEDC (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C026FD34 (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0277710 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  struct _FAST_MUTEX *v3; // rdi
  __int64 v8; // rax

  v3 = (struct _FAST_MUTEX *)(a1 + 6376);
  if ( !a3 )
    ExAcquireFastMutexUnsafe(v3);
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(a2 + 8), 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe(v3);
}
