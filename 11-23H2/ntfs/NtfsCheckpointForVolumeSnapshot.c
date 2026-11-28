/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149FF8 (TxfSeekFirstRM.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0183778 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0186590 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278C98 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_QWORD *Context1, _DWORD *a2)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  PVOID v7; // rcx
  __int64 v8; // r14
  struct _FAST_MUTEX *v9; // rcx
  int v10; // ebx
  unsigned int v11; // eax
  int v12; // ebx
  _DWORD *v13; // rcx
  bool v14; // [rsp+41h] [rbp-57h]
  unsigned int v15; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h]

  v15 = 0;
  Priority = 0;
  v14 = 0;
  P = 0LL;
  v4 = Context1[12];
  v18 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 82);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(Context1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v14 = Priority != 16;
    NtfsAcquireAllFiles(Context1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1992));
        v8 = *(_QWORD *)(v4 + 1976);
        v9 = (struct _FAST_MUTEX *)(v4 + 1992);
        if ( v8 == v4 + 1976 )
          break;
        ExReleaseFastMutex(v9);
        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, *(_QWORD *)(v8 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(Context1);
        NtfsCheckpointCurrentTransaction(Context1);
      }
      ExReleaseFastMutex(v9);
    }
    SetFlagInterlocked((unsigned int *)(v4 + 4), 0x200u);
    *((_DWORD *)Context1 + 96) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(v4 + 824));
    NtfsCommitCurrentTransaction(Context1);
    TxfSeekFirstRM(v4, &P);
    v10 = 0;
    while ( P )
    {
      v11 = TxfFreezeRmForSnapshot((int)Context1);
      v10 = v11;
      v15 = v11;
      if ( v11 == -1072103419 )
      {
        v10 = 0;
        v15 = 0;
      }
      else if ( v11 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v10 >= 0 )
    {
      *((_DWORD *)Context1 + 96) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(v4 + 824));
      NtfsCommitCurrentTransaction(Context1);
    }
    ClearFlagInterlocked((_DWORD *)(v4 + 4), 512);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x161084u);
    v15 = -1073741202;
  }
  v12 = v15;
  if ( NtfsStatusDebugFlags
    && v15
    && v15 != 294
    && v15 - 298 > 1
    && v15 < 0xFFFFFFED
    && v15 != -1073741802
    && v15 + 2147483643 > 1
    && v15 != -1073741807
    && v15 != 259
    && v15 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v15, 0x161128u);
  }
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v7 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
    v12 = v15;
  }
  NtfsReleaseCheckpointSynchronization((__int64)v7, v4, 19);
  if ( v12 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(Context1, v4, 62LL);
      *a2 = 0;
    }
    NtfsReleaseVcb((__int64)Context1, v4);
  }
  else
  {
    NtfsReleaseAllFiles(Context1, v4, 8LL);
  }
  if ( v14 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v12 = v15;
  }
  v13 = Context1 + 2;
  if ( (!Context1 || (*v13 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v13, &logsup_c4465, v4);
    v13 = Context1 + 2;
  }
  if ( !Context1 || (*v13 & 0x100000) == 0 )
  {
    LOBYTE(v13) = BYTE3(Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits);
    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80000000LL) != 0 )
      McTemplateU0p_EtwWriteTransfer((__int64)v13, &logsup_c4472, v4);
  }
  return (unsigned int)v12;
}
