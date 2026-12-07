/*
 * XREFs of NtfsShutdownVolume
 * Callers:
 *     NtfsMountVolume
 *     NtfsReleaseVcbCheckDelete
 *     NtfsShutdownVirtualVolumeWorker
 *     NtfsShutdownVolumeWorker
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommitCurrentTransaction
 *     NtfsFillKSRDataOnShutdown
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     SetFlagInterlocked
 *     TxfShutdownVolumeNoRaise
 */

void __fastcall NtfsShutdownVolume(_LIST_ENTRY *Context1, __int64 a2, char a3)
{
  int Blink_high; // eax
  _DWORD *v6; // r14
  int v7; // ecx
  int v8; // r15d
  char v9; // bp
  __int64 v11; // r9
  __int64 v12; // rcx
  PIRP v13; // rsi
  int v14; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
  NTSTATUS v17; // [rsp+90h] [rbp+8h] BYREF

  v17 = 0;
  memset(&Object, 0, sizeof(Object));
  Blink_high = HIDWORD(Context1->Blink);
  v6 = (_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a2 + 4);
  v8 = Blink_high & 0x10000;
  v9 = 0;
  IoStatusBlock = 0LL;
  if ( (v7 & 0x20) == 0 && (v7 & 1) != 0 )
  {
    HIDWORD(Context1->Blink) = Blink_high | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
    {
      TxfShutdownVolumeNoRaise(Context1, a2, a3, v11);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization(Context1, a2, 82);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*v6 & 2) == 0 )
    {
      NtfsCheckpointVolumeForShutdown((char *)Context1, a2);
    }
    NtfsCommitCurrentTransaction((__int64)Context1);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v12, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
      {
        v9 = 1;
      }
      else
      {
        NtfsReleaseVcb((__int64)Context1, a2);
      }
    }
    if ( !v8 )
    {
      HIDWORD(Context1->Blink) &= ~0x10000u;
    }
    NtfsFillKSRDataOnShutdown(Context1, a2);
    if ( v9 )
    {
      NtfsReleaseVcb((__int64)Context1, a2);
    }
    v13 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v13 )
    {
      v14 = NtfsCallStorageDriver((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 224), v13, a2, 0LL, 0LL, &v17);
      if ( v14 < 0 )
      {
        v13->IoStatus.Status = v14;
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
