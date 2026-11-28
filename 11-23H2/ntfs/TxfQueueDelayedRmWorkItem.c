/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0033D4C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     TxfCheckpointTimerWork @ 0x1C0149B28 (TxfCheckpointTimerWork.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D78C (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E26C (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C0181BF4 (TxfPostDeletedLinks.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027C924 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  char *v7; // rax
  void **v8; // rcx

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v3);
      if ( ActivityIdThread )
      {
        v6 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v6 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v6;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_QUEUE, v6);
      v7 = (char *)TxfData + 56;
      v8 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v8 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v7;
      v1[1] = v8;
      *v8 = v1;
      *((_QWORD *)v7 + 1) = v1;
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
