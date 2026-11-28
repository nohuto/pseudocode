/*
 * XREFs of NtfsDeviceIoControl @ 0x1C00D1A74
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C0053414 (NtfsQueryOffloadSupport.c)
 *     NtfsGetDiskProperties @ 0x1C00CF388 (NtfsGetDiskProperties.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0156958 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 *     NtfsDetermineVirtualDisk @ 0x1C015E718 (NtfsDetermineVirtualDisk.c)
 *     NtfsInitializeRemovableDevice @ 0x1C015EBC8 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C015ECC4 (NtfsGetDiskGeometry.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0195C88 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsBypassIoInit @ 0x1C01FFCC8 (NtfsBypassIoInit.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C021725C (NtfsGetStorageAtomicityMode.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1C0228EA4 (NtfsIsDismountProtectedStateSepVolume.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG a3,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 Status; // ebx
  unsigned __int32 v19; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

  v19 = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1213E8u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1184744LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver(a1, a2, v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x121405u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1184773LL);
  }
  Status = v19;
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( !Status )
    goto LABEL_6;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_19;
  if ( ((Status - 294) & 0xFFFFFFFA) == 0 && Status != 295 )
    goto LABEL_6;
  if ( Status >= 0xFFFFFFED )
  {
LABEL_19:
    if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
      return Status;
    goto LABEL_6;
  }
  if ( Status == -1073741802 || Status == -2147483642 || Status == -1073741807 )
    return Status;
  if ( Status != 259 && Status != -2147483643 )
  {
    if ( Status == -1073741608 )
      return Status;
    NtfsStatusTraceAndDebugInternal(a1, Status, 0x121417u);
    goto LABEL_19;
  }
LABEL_6:
  if ( a9 )
    *a9 = IoStatusBlock.Information;
  return Status;
}
