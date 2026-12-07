/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock
 * Callers:
 *     TxfApplyChangesToTxfFcb
 *     TxfFreeVersionInTopsStream
 *     TxfPushNewTxfVscbQuotaInfo
 *     TxfTransCleanupOnTransEnd
 *     TxfUndoChangesToTxfFcb
 * Callees:
 *     NtfsDereferenceQuotaControlBlock
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  _FAST_MUTEX *v3; // rdi
  __int64 v8; // rax

  v3 = (_FAST_MUTEX *)(a1 + 6392);
  if ( !a3 )
  {
    ExAcquireFastMutexUnsafe(v3);
  }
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
  {
    ExReleaseFastMutexUnsafe(v3);
  }
}
