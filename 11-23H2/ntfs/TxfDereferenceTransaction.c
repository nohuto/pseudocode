/*
 * XREFs of TxfDereferenceTransaction @ 0x1C019D3A4
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfKtmNotification @ 0x1C002CEC0 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C002DA0C (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002E6D0 (TxfApplyChangesToTxfFcb.c)
 *     TxfThawTrans @ 0x1C002FF24 (TxfThawTrans.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0063730 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00645C0 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C0068D9C (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A254 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     TxfDeleteTxfFo @ 0x1C017D168 (TxfDeleteTxfFo.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D78C (TxfRemoveTransactionFromList.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfFsctlModifyRm @ 0x1C0184C6C (TxfFsctlModifyRm.c)
 *     TxfReferenceTransaction @ 0x1C01864F0 (TxfReferenceTransaction.c)
 *     TxfSetupImplicitTransaction @ 0x1C019C1C8 (TxfSetupImplicitTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2C4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01B550C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278C98 (TxfFreezeRmForSnapshot.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C027B844 (TxfReferenceTransactionForIsolation.c)
 *     TxfSynchronize @ 0x1C027CC9C (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D5D0 (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027EAE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C027FCFC (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282D78 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C0288F04 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C0289070 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CA54 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C0296694 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C0296FBC (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C0189E18 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int16 v5; // ax
  struct _ERESOURCE *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  struct _KEVENT *v14; // rcx

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(v2 + 4);
  *(_DWORD *)(v2 + 4) = v4 - 1;
  if ( a2 )
  {
    v5 = *(_WORD *)(v2 + 8) - 1;
    *(_WORD *)(v2 + 8) = v5;
    if ( v4 != 1 )
    {
      if ( v5 || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
        goto LABEL_23;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
LABEL_23:
        KeSetEvent(v14, 0, 0);
      }
LABEL_5:
      v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v6);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_6;
  *(_DWORD *)(v2 + 4) = v4;
  ExReleaseResourceLite(v6);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v6 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(v2 + 112);
  v9 = *(_QWORD *)(v2 + 104);
  if ( v8 )
    *(_QWORD *)(v8 + 104) = v9;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v9;
  v10 = *(_QWORD *)(v2 + 104);
  if ( v10 )
    *(_QWORD *)(v10 + 112) = *(_QWORD *)(v2 + 112);
  v11 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v11);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v12 = *(void **)(v2 + 232);
  if ( v12 )
    ObDereferenceObjectDeferDelete(v12);
  v13 = *(_QWORD *)(v2 + 208);
  if ( v13 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(char **)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
