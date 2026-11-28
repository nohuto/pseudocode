/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C019D880
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0030478 (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0064580 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A214 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     TxfAddLinkForRename @ 0x1C018A364 (TxfAddLinkForRename.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CAA4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfGetImplicitTrans @ 0x1C018D604 (TxfGetImplicitTrans.c)
 *     TxfInsertIsoNames @ 0x1C018E568 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C5C4 (TxfTransMgrSearchAddTrans.c)
 *     TxfParkRequest @ 0x1C019D824 (TxfParkRequest.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C02778D0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C027BA44 (TxfReferenceTransactionForIsolation.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C027D63C (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CC54 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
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

  v5 = (_QWORD *)(a1 + 432);
  v7 = *(_QWORD **)(a1 + 432);
  v8 = 0LL;
  v9 = 0;
  if ( !v7 )
  {
    v7 = (_QWORD *)(a1 + 432);
    *(_QWORD *)(a1 + 440) = a1 + 432;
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
    v11 = ExAllocateFromPagedLookasideList(&TxfFcbCleanupLookasideList);
    memset(v11, 0, 0x48uLL);
    *v11 = 4720408;
    *((_QWORD *)v11 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6256LL));
        v12 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v12 + 16) + 6256LL));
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
