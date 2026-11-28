/*
 * XREFs of NtfsShutdownVolume @ 0x1C026B324
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C026B300 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C026B550 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A608 (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A7C8 (NtfsFillKSRDataOnShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(_DWORD *Context1, __int64 a2, char a3)
{
  int v4; // eax
  _DWORD *v6; // r14
  int v7; // ecx
  int v8; // r15d
  char v9; // bp
  __int64 v11; // r8
  __int64 v12; // rcx
  PIRP v13; // rsi
  int v14; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
  int v17; // [rsp+90h] [rbp+8h] BYREF

  v17 = 0;
  memset(&Object, 0, sizeof(Object));
  v4 = Context1[3];
  v6 = (_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a2 + 4);
  v8 = v4 & 0x10000;
  v9 = 0;
  IoStatusBlock = 0LL;
  if ( (v7 & 0x20) == 0 && (v7 & 1) != 0 )
  {
    Context1[3] = v4 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
    {
      LOBYTE(v11) = a3;
      TxfShutdownVolumeNoRaise(Context1, a2, v11);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 82);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*v6 & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v12, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
        v9 = 1;
      else
        NtfsReleaseVcb((__int64)Context1, a2);
    }
    if ( !v8 )
      Context1[3] &= ~0x10000u;
    NtfsFillKSRDataOnShutdown((__int64)Context1, a2);
    if ( v9 )
      NtfsReleaseVcb((__int64)Context1, a2);
    v13 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v13 )
    {
      v14 = NtfsCallStorageDriver(
              (__int64)Context1,
              *(_DEVICE_OBJECT **)(a2 + 224),
              v13,
              a2,
              0LL,
              0LL,
              (unsigned __int32 *)&v17);
      if ( v14 < 0 )
      {
        *((_DWORD *)v13 + 12) = v14;
        IofCompleteRequest(v13, 1);
      }
      if ( v17 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
