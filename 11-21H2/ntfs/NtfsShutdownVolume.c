/*
 * XREFs of NtfsShutdownVolume @ 0x1C0263074
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C0263050 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C0263290 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C0262930 (NtfsFillKSRDataOnShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02632A8 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(_DWORD *a1, __int64 a2, char a3)
{
  int v4; // eax
  _DWORD *v6; // r14
  int v7; // ecx
  int v8; // r15d
  char v9; // bp
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  PIRP v15; // rsi
  int v16; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
  int v19; // [rsp+90h] [rbp+8h] BYREF

  v19 = 0;
  memset(&Object, 0, sizeof(Object));
  v4 = a1[3];
  v6 = (_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a2 + 4);
  v8 = v4 & 0x10000;
  v9 = 0;
  IoStatusBlock = 0LL;
  if ( (v7 & 0x20) == 0 && (v7 & 1) != 0 )
  {
    a1[3] = v4 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
    {
      LOBYTE(v11) = a3;
      TxfShutdownVolumeNoRaise(a1, a2, v11);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)a1, a2, 0);
    }
    if ( (*v6 & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(a1, a2);
    NtfsCommitCurrentTransaction((__int64)a1);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v12, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
        v9 = 1;
      else
        NtfsReleaseVcb(v13, a2);
    }
    if ( !v8 )
      a1[3] &= ~0x10000u;
    NtfsFillKSRDataOnShutdown(a1, (__int64 *)a2);
    if ( v9 )
      NtfsReleaseVcb(v14, a2);
    v15 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v15 )
    {
      v16 = NtfsCallStorageDriver(
              (__int64)a1,
              *(_DEVICE_OBJECT **)(a2 + 224),
              v15,
              a2,
              0LL,
              0LL,
              (unsigned __int32 *)&v19);
      if ( v16 < 0 )
      {
        *((_DWORD *)v15 + 12) = v16;
        IofCompleteRequest(v15, 1);
      }
      if ( v19 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
