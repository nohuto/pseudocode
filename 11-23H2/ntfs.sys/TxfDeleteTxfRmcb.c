/*
 * XREFs of TxfDeleteTxfRmcb
 * Callers:
 *     NtfsAddLink
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCommonDeviceControl
 *     NtfsCreateFcb
 *     NtfsCreateRootFcb
 *     NtfsCreateScb
 *     NtfsDeleteFcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRollbackStruct
 *     TxfActOnFile
 *     TxfCheckpointTimerWork
 *     TxfCreateTxfFcb
 *     TxfCreateTxfRmcb
 *     TxfCriticalRmWorkItem
 *     TxfDelayedWorkItemRoutine
 *     TxfDeleteTxfFcb
 *     TxfDereferenceTransaction
 *     TxfFlushTxfLsnForNtfsLsn
 *     TxfFsctlCreateSecondaryRm
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRmRestartWorkItemRoutine
 *     TxfSeekNextRm
 *     TxfSetUpNtfsPtrs
 *     TxfSetupTxfRmcbForFcb
 *     TxfShutdownVolume
 *     TxfThawRmsWorker
 *     TxfTransMgrSearchAddTrans
 * Callees:
 *     TxfDereferenceTxfFcb
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rdx
  PVOID *v5; // rax
  _QWORD **v6; // rsi
  _QWORD *v7; // rdi
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int128 Buffer; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 2);
  Buffer = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6336));
  *(_QWORD *)&Buffer = *((_QWORD *)P + 11);
  BYTE8(Buffer) = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5840), &Buffer);
  if ( v3 && *v3 == P )
  {
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5840), v3);
  }
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
  {
LABEL_18:
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6328) )
  {
    *(_QWORD *)(v1 + 6328) = 0LL;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6336));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (_QWORD **)(P + 104);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 )
    {
      goto LABEL_18;
    }
    v9 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
    {
      goto LABEL_18;
    }
    *v6 = v9;
    v9[1] = v6;
    v10 = (_QWORD *)v7[4];
    if ( v10 )
    {
      TxfDereferenceTxfFcb(v10, 0);
    }
    ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v7);
  }
  v8 = (void *)*((_QWORD *)P + 3);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
