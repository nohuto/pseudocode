/*
 * XREFs of NtfsCallStorageDriver @ 0x1C0002680
 * Callers:
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00514AC (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C005E860 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C006B3D0 (NtfsPerformVerifyDiskRead.c)
 *     NtfsClearSfioReservation @ 0x1C00C9008 (NtfsClearSfioReservation.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175ECC (NtfsPrepareForCriticalIo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176710 (NtfsTagFileForStorageNotification.c)
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsGetSfioReservation @ 0x1C02253D8 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C0226018 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C023F158 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C026B124 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02A0D44 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallStorageDriver(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        unsigned __int64 HighLimit,
        PVOID Context,
        unsigned __int32 *a7)
{
  __int64 v7; // r10
  char v9; // r15
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  unsigned __int32 v15; // ecx
  NTSTATUS v17; // eax
  _OWORD Parameter[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  unsigned __int64 LowLimit; // [rsp+80h] [rbp+20h] BYREF

  v7 = *((_QWORD *)a3 + 23);
  v19 = 0LL;
  v9 = 0;
  memset(Parameter, 0, sizeof(Parameter));
  if ( HighLimit
    && (PVOID)HighLimit != MmBadPointer
    && *(_BYTE *)(v7 - 72) == 4
    && (*(_DWORD *)(a4 + 24) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(HighLimit + 176) + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v7 - 70) |= 0x20u;
  }
  if ( a1 )
  {
    v12 = *(_QWORD *)(a1 + 136);
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 0x20000000) == 0 )
    {
      v9 = 1;
      *(_DWORD *)(v12 + 4) = v13 | 0x20000000;
    }
  }
  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
  {
    *(_QWORD *)&Parameter[0] = a2;
    *((_QWORD *)&Parameter[0] + 1) = a3;
    v17 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
    v15 = v19;
    v14 = v17;
  }
  else
  {
    v14 = 0;
    v15 = IofCallDriver(a2, a3);
  }
  if ( v15 == -1073741566 || v15 == -1073741774 || v15 == -1073741741 )
  {
    if ( NtfsStatusDebugFlags && v15 - 298 > 1 && v15 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 809518LL);
    v15 = -1073741591;
  }
  else if ( v15 == -1073741790 )
  {
    v15 = -1073740607;
  }
  if ( a7 && (v14 & 0x80000000) == 0 )
    *a7 = v15;
  if ( v9 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 809560LL);
  }
  return v14;
}
