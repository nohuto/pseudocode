/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002C1A8 (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0061238 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0066F20 (TxfWaitForEnlistmentCompletion.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C016D218 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfGetImplicitTrans @ 0x1C016DB58 (TxfGetImplicitTrans.c)
 *     TxfInsertIsoNames @ 0x1C016EA54 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C0188038 (NtfsCheckScbForLinkRemoval.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 *     TxfParkRequest @ 0x1C01A82E8 (TxfParkRequest.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C026A0E0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C026E0AC (TxfReferenceTransactionForIsolation.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C026FC28 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C027F61C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v5; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r10
  char v9; // dl
  _DWORD *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx

  v5 = (_QWORD *)(a1 + 424);
  v7 = *(_QWORD **)(a1 + 424);
  v8 = 0LL;
  v9 = 0;
  if ( !v7 )
  {
    v7 = (_QWORD *)(a1 + 424);
    *(_QWORD *)(a1 + 432) = a1 + 424;
    *v5 = v5;
  }
  if ( !a5 )
  {
    while ( v7 != v5 )
    {
      v8 = (unsigned __int64)(v7 - 7);
      if ( *(v7 - 6) == a2 )
      {
        v9 = 1;
        break;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  v11 = (_DWORD *)(v8 & -(__int64)(v9 != 0));
  if ( !a4 && !v9 )
  {
    v11 = ExAllocateFromNPagedLookasideList(&TxfFcbCleanupLookasideList);
    memset(v11, 0, 0x48uLL);
    *v11 = 4720408;
    *((_QWORD *)v11 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6240LL));
        v12 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v12 + 16) + 6240LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v11[4] = a3;
    v13 = v11 + 14;
    v14 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      __fastfail(3u);
    *v13 = v14;
    *((_QWORD *)v11 + 8) = v5;
    *(_QWORD *)(v14 + 8) = v13;
    *v5 = v13;
  }
  return v11;
}
