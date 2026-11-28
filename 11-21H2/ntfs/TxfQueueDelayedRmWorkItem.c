/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0032E20
 * Callers:
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     TxfCheckpointTimerWork @ 0x1C014F5AC (TxfCheckpointTimerWork.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfRemoveTransactionFromList @ 0x1C017417C (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C01768FC (TxfPostDeletedLinks.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // rax
  void **v9; // rcx

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v4, v3);
      if ( ActivityIdThread )
      {
        v7 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v7;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_QUEUE, v7, a1, 9);
      v8 = (char *)TxfData + 56;
      v9 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v9 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v8;
      v1[1] = v9;
      *v9 = v1;
      *((_QWORD *)v8 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
}
