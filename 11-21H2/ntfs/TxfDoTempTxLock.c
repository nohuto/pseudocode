/*
 * XREFs of TxfDoTempTxLock @ 0x1C0066988
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDoTempTxLock(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 136), 1u);
  v4 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 4) |= 0x400000u;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 16) + 6240LL));
  v5 = *(_QWORD *)(a1 + 40);
  ++*(_WORD *)(a1 + 16);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6240LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 136));
  *a2 = a1;
}
