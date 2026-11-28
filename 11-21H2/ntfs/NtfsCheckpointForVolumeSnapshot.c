/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C026B5D0 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  PVOID v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r15
  struct _FAST_MUTEX *v10; // rcx
  int v11; // r9d
  int v12; // r8d
  int v13; // r8d
  int v14; // r9d
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  bool v19; // [rsp+41h] [rbp-57h]
  unsigned int v20; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+20h]

  v20 = 0;
  Priority = 0;
  v19 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v23 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 82);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(a1, v4, 5LL, v8);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v19 = Priority != 16;
    NtfsAcquireAllFiles(a1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1992));
        v9 = *(_QWORD *)(v4 + 1976);
        v10 = (struct _FAST_MUTEX *)(v4 + 1992);
        if ( v9 == v4 + 1976 )
          break;
        ExReleaseFastMutex(v10);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v9 - 24), 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v10);
    }
    SetFlagInterlocked((unsigned int *)(v4 + 4), 0x200u);
    *(_DWORD *)(a1 + 376) = 10;
    LOBYTE(v11) = 1;
    LOBYTE(v12) = 1;
    NtfsCheckpointVolume(a1, v4, v12, v11, 0, 0, *(_QWORD *)(v4 + 824));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v4, &P);
    v15 = 0;
    while ( P )
    {
      v16 = TxfFreezeRmForSnapshot(a1);
      v15 = v16;
      v20 = v16;
      if ( v16 == -1072103419 )
      {
        v15 = 0;
        v20 = 0;
      }
      else if ( v16 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v15 >= 0 )
    {
      *(_DWORD *)(a1 + 376) = 10;
      LOBYTE(v14) = 1;
      LOBYTE(v13) = 1;
      NtfsCheckpointVolume(a1, v4, v13, v14, 0, 4, *(_QWORD *)(v4 + 824));
      NtfsCommitCurrentTransaction(a1);
    }
    ClearFlagInterlocked((_DWORD *)(v4 + 4), 512);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x161054u);
    v20 = -1073741202;
  }
  v17 = v20;
  if ( NtfsStatusDebugFlags
    && v20
    && v20 != 294
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741802
    && v20 + 2147483643 > 1
    && v20 != -1073741807
    && v20 != 259
    && v20 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x1610F8u);
  }
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v7 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
    v17 = v20;
  }
  NtfsReleaseCheckpointSynchronization((__int64)v7, v4, 19);
  if ( v17 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  }
  else
  {
    NtfsReleaseAllFiles(a1, v4, 8LL);
  }
  if ( v19 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v17 = v20;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(v18, &logsup_c4417, v4);
  }
  if ( !a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    LOBYTE(v18) = BYTE3(Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits);
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
      McTemplateU0p_EtwWriteTransfer(v18, &logsup_c4424, v4);
  }
  return (unsigned int)v17;
}
