/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C0053670
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C014F5AC (TxfCheckpointTimerWork.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rsi
  _OWORD *ActivityIdThread; // rax
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-18h]

  if ( (dword_1C00A41D0 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
    v7 = *(_QWORD *)(a2 + 24);
    v8 = 0LL;
    if ( !*(_BYTE *)(v7 + 1480) && !*(_WORD *)(v7 + 1482) )
    {
      if ( a3 )
      {
        KeClearEvent((PRKEVENT)(v7 + 1280));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 268));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
        v9 = *(_QWORD *)(a2 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7, v6);
        if ( ActivityIdThread )
        {
          v8 = v9 + 1408;
          *(_OWORD *)(v9 + 1408) = *ActivityIdThread;
        }
        *(_QWORD *)(v9 + 1400) = v8;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          v12 = 11;
          McTemplateK0pq_EtwWriteTransfer(
            v11,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(a2 + 24) + 1400LL),
            *(_QWORD *)(a2 + 24) + 1360LL,
            v12);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a2 + 24) + 1360LL), CriticalWorkQueue);
        *(_BYTE *)(*(_QWORD *)(a2 + 24) + 1480LL) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
  }
}
