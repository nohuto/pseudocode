/*
 * XREFs of NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C005E860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 */

void __fastcall NtfsNotifyVirtualDiskOfShutdownWorker(__int64 a1, __int64 a2)
{
  int v4; // eax
  PIRP v5; // rbx
  int v6; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+17h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp+27h] BYREF
  __int128 InputBuffer; // [rsp+80h] [rbp+3Fh] BYREF
  __int64 v10; // [rsp+90h] [rbp+4Fh]
  int v11; // [rsp+B0h] [rbp+6Fh] BYREF

  v11 = 0;
  v4 = *(_DWORD *)(a2 + 4) & 0x40001;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( v4 == 262145 )
  {
    v10 = 2LL;
    InputBuffer = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v5 = IoBuildDeviceIoControlRequest(
           0x2D9194u,
           *(PDEVICE_OBJECT *)(a2 + 224),
           &InputBuffer,
           0x18u,
           0LL,
           0,
           0,
           &Event,
           &IoStatusBlock);
    if ( v5 )
    {
      v6 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v5, a2, 0LL, 0LL, (unsigned __int32 *)&v11);
      if ( v6 < 0 )
      {
        *((_DWORD *)v5 + 12) = v6;
        IofCompleteRequest(v5, 1);
      }
      if ( v11 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
