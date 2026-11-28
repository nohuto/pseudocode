/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C00CFE58
 * Callers:
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C006BFA0 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsSendBypassIoctl @ 0x1C020A910 (NtfsSendBypassIoctl.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020C17C (NtfsZeroDaxRangeInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0229A00 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C0250BA4 (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00D0C74 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        PLARGE_INTEGER a7,
        int a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  PIRP v14; // rdi
  PIRP v15; // r8
  int v16; // eax
  unsigned int v17; // r8d
  unsigned __int32 v19; // [rsp+40h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  Irp = 0LL;
  v19 = 0;
  memset(&Event, 0, sizeof(Event));
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v12 = NtfsBuildBufferedDeviceControlIrp(a2, a4, a5, a6, (_DWORD)a7, a8, &Irp);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      v17 = 1184815;
      goto LABEL_16;
    }
  }
  else
  {
    v14 = Irp;
    v15 = Irp;
    *((_QWORD *)Irp + 9) = &v21;
    *((_QWORD *)v15 + 10) = &Event;
    v16 = NtfsCallStorageDriver(a1, a2, v15, a3, 0LL, 0LL, &v19);
    v13 = v16;
    if ( v16 < 0 )
    {
      *((_DWORD *)v14 + 12) = v16;
      IofCompleteRequest(v14, 1);
      if ( NtfsStatusDebugFlags
        && v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != -1073741608 )
      {
        v17 = 1184833;
        goto LABEL_16;
      }
    }
    else
    {
      v13 = v19;
      if ( v19 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v13 = v21;
      }
      if ( NtfsStatusDebugFlags
        && v13 != 294
        && v13
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        v17 = 1184851;
LABEL_16:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v17);
      }
    }
  }
  return v13;
}
