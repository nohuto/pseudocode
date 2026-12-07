/*
 * XREFs of NtfsDeviceIoControl
 * Callers:
 *     NtfsBypassIoInit
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsDefragFileInternal
 *     NtfsDetermineVirtualDisk
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDiskGeometry
 *     NtfsGetDiskProperties
 *     NtfsGetStorageAtomicityMode
 *     NtfsInitializeDevice
 *     NtfsInitializeRemovableDevice
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsQueryOffloadSupport
 *     NtfsReadFromPlex
 *     NtfsScanEntireBitmap
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateVcbFromGptAttributes
 *     TxfInitializeVolume
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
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
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x121393u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1184659LL);
    __debugbreak();
  }
  v13->Tail.Overlay.CurrentStackLocation[-1].Flags |= a4;
  v15 = NtfsCallStorageDriver(a1, a2, v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, (NTSTATUS *)&v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    v14->IoStatus.Status = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0x1213B0u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1184688LL);
    __debugbreak();
  }
  Status = v19;
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( !Status )
  {
    goto LABEL_6;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_19;
  }
  if ( ((Status - 294) & 0xFFFFFFFA) == 0 && Status != 295 )
  {
    goto LABEL_6;
  }
  if ( Status >= 0xFFFFFFED )
  {
LABEL_19:
    if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
    {
      return Status;
    }
    goto LABEL_6;
  }
  if ( Status == -1073741802 || Status == -2147483642 || Status == -1073741807 )
  {
    return Status;
  }
  if ( Status != 259 && Status != -2147483643 )
  {
    if ( Status == -1073741608 )
    {
      return Status;
    }
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x1213C2u);
    goto LABEL_19;
  }
LABEL_6:
  if ( a9 )
  {
    *a9 = IoStatusBlock.Information;
  }
  return Status;
}
