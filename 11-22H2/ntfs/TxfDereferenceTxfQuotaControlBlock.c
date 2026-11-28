/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C0278DCC
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C002E6C0 (TxfApplyChangesToTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C027B86C (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D7D0 (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0284B78 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  struct _FAST_MUTEX *v3; // rdi
  __int64 v8; // rax

  v3 = (struct _FAST_MUTEX *)(a1 + 6392);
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
    ExFreeToPagedLookasideList(&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe(v3);
}
