/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C0189394
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0033E40 (TxfDelayedWorkItemRoutine.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0063860 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0063B90 (TxfThawRmsWorker.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C01009FC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135114 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     TxfCheckpointTimerWork @ 0x1C0149B28 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C0149CC0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     TxfDeleteTxfFcb @ 0x1C017E0A0 (TxfDeleteTxfFcb.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C018FF80 (TxfSetUpNtfsPtrs.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2C4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7CC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF00 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C01B166C (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C01B1DA8 (NtfsCreateRootFcb.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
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
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5840), v3);
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_18:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6328) )
    *(_QWORD *)(v1 + 6328) = 0LL;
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
      break;
    if ( (_QWORD **)v7[1] != v6 )
      goto LABEL_18;
    v9 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      goto LABEL_18;
    *v6 = v9;
    v9[1] = v6;
    v10 = (_QWORD *)v7[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10, 0);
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
