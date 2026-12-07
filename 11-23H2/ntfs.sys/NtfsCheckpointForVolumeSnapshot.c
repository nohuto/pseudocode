/*
 * XREFs of NtfsCheckpointForVolumeSnapshot
 * Callers:
 *     NtfsCommonDeviceControl
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsAcquireAllFiles
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCommitCurrentTransaction
 *     NtfsFlushVolume
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseAllFiles
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfDeleteTxfRmcb
 *     TxfFreezeRmForSnapshot
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_LIST_ENTRY *Context1, _DWORD *a2)
{
  __int64 Flink; // rsi
  PVOID v6; // rcx
  __int64 v7; // r14
  _FAST_MUTEX *v8; // rcx
  int v9; // ebx
  unsigned int v10; // eax
  int v11; // ebx
  _LIST_ENTRY *v12; // rcx
  bool v13; // [rsp+41h] [rbp-57h]
  unsigned int v14; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h]

  v14 = 0;
  Priority = 0;
  v13 = 0;
  P = 0LL;
  Flink = (__int64)Context1[6].Flink;
  v17 = Flink;
  if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
  {
    return 0LL;
  }
  NtfsAcquireCheckpointSynchronization(Context1, Flink, 82);
  NtfsAcquireExclusiveVcb((__int64)Context1, Flink, 1);
  if ( (*(_DWORD *)(Flink + 4) & 1) != 0 )
  {
    NtfsFlushVolume((__int64)Context1, Flink, 5u);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v13 = Priority != 16;
    NtfsAcquireAllFiles((__int64)Context1, Flink, 63);
    *a2 = 1;
    if ( *(_QWORD *)(Flink + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(Flink + 1992));
        v7 = *(_QWORD *)(Flink + 1976);
        v8 = (_FAST_MUTEX *)(Flink + 1992);
        if ( v7 == Flink + 1976 )
        {
          break;
        }
        ExReleaseFastMutex(v8);
        NtfsPostUsnChangeWithOverrideOption((__int64)Context1, *(_QWORD *)(v7 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges((__int64)Context1);
        NtfsCheckpointCurrentTransaction((__int64)Context1);
      }
      ExReleaseFastMutex(v8);
    }
    SetFlagInterlocked((unsigned int *)(Flink + 4), 0x200u);
    LODWORD(Context1[24].Flink) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(Flink + 824));
    NtfsCommitCurrentTransaction((__int64)Context1);
    TxfSeekFirstRM(Flink, (volatile signed __int32 **)&P);
    v9 = 0;
    while ( P )
    {
      v10 = TxfFreezeRmForSnapshot((__int64)Context1, (__int64)P, 1);
      v9 = v10;
      v14 = v10;
      if ( v10 == -1072103419 )
      {
        v9 = 0;
        v14 = 0;
      }
      else if ( v10 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&P);
    }
    if ( v9 >= 0 )
    {
      LODWORD(Context1[24].Flink) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(Flink + 824));
      NtfsCommitCurrentTransaction((__int64)Context1);
    }
    ClearFlagInterlocked((_DWORD *)(Flink + 4), 512);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x16107Du);
    }
    v14 = -1073741202;
  }
  v11 = v14;
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741802
    && v14 + 2147483643 > 1
    && v14 != -1073741807
    && v14 != 259
    && v14 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x161121u);
  }
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v6 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb((char *)P);
    }
    v11 = v14;
  }
  NtfsReleaseCheckpointSynchronization((__int64)v6, Flink, 19);
  if ( v11 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles((__int64)Context1, Flink, 62);
      *a2 = 0;
    }
    NtfsReleaseVcb((__int64)Context1, Flink);
  }
  else
  {
    NtfsReleaseAllFiles((__int64)Context1, Flink, 8);
  }
  if ( v13 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v11 = v14;
  }
  v12 = Context1 + 1;
  if ( (!Context1 || ((__int64)v12->Flink & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v12, &logsup_c4458, Flink);
    v12 = Context1 + 1;
  }
  if ( !Context1 || ((__int64)v12->Flink & 0x100000) == 0 )
  {
    LOBYTE(v12) = BYTE3(Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits);
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer((__int64)v12, &logsup_c4465, Flink);
    }
  }
  return (unsigned int)v11;
}
