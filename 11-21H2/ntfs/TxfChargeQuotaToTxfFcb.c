/*
 * XREFs of TxfChargeQuotaToTxfFcb @ 0x1C026A0E0
 * Callers:
 *     TxfModifySecurity @ 0x1C016DC64 (TxfModifySecurity.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C026C4BC (TxfInitializeTxfQuotaControlBlock.c)
 */

char __fastcall TxfChargeQuotaToTxfFcb(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  _DWORD *v11; // r13
  __int64 v12; // rcx

  v5 = a3;
  v8 = a2[40];
  v9 = *(_QWORD **)(v8 + 64);
  if ( !a3 )
    v5 = a2[15];
  if ( !v5 )
    return 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
  v11 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2[12] + 6376LL));
  if ( !v9 )
    goto LABEL_8;
  if ( *(_QWORD *)(*v9 + 8LL) != v5 )
  {
    if ( !*(_QWORD *)(*v9 + 8LL) )
    {
LABEL_9:
      *v9 = TxfInitializeTxfQuotaControlBlock(v12, v5);
      *(_QWORD *)(v8 + 64) = v9;
      goto LABEL_10;
    }
LABEL_8:
    v9 = ExAllocateFromNPagedLookasideList(&TxfFcbQuotaInfoLookasideList);
    *(_OWORD *)v9 = 0LL;
    v9[2] = 0LL;
    v12 = *(_QWORD *)(v8 + 64);
    v9[2] = v12;
    goto LABEL_9;
  }
LABEL_10:
  v9[1] += a4;
  *(_QWORD *)(*v9 + 16LL) += a4;
  v11[4] |= 0x100u;
  *((_QWORD *)v11 + 5) = a4;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2[12] + 6376LL));
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  return 1;
}
