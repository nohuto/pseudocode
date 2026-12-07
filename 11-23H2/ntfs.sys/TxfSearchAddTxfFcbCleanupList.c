/*
 * XREFs of TxfSearchAddTxfFcbCleanupList
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     NtfsPerformDismountOnVcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     TxfAddLinkForRename
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfChargeQuotaToTxfFcb
 *     TxfFsctlCreateMiniversion
 *     TxfGetImplicitTrans
 *     TxfInsertIsoNames
 *     TxfOpenFileProcessing
 *     TxfParkRequest
 *     TxfPostTransactionRelatedWorkItem
 *     TxfRaiseOnTempTransLock
 *     TxfReferenceTransactionForIsolation
 *     TxfRollbackToSavepoint
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransMgrSearchAddTrans
 *     TxfTransWriteLogArray
 *     TxfUnchargeQuotaFromTxfFcb
 *     TxfWaitForEnlistmentCompletion
 * Callees:
 *     memset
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
    {
      __fastfail(3u);
    }
    *v13 = v14;
    *((_QWORD *)v11 + 8) = v5;
    *(_QWORD *)(v14 + 8) = v13;
    *v5 = v13;
  }
  return v11;
}
