/*
 * XREFs of RaDriverAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterHack
 *     RaidCreateAdapter
 *     RaidCreateDeviceName
 *     RaidDeleteAdapter
 *     RaidInitializeAdapter
 *     WPP_SF_qq
 */

__int64 __fastcall RaDriverAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT DeviceObject)
{
  _DEVICE_OBJECT *v4; // rsi
  int Adapter; // edi
  _QWORD *DeviceExtension; // rbx
  KSPIN_LOCK *DriverObjectExtension; // r14
  PDEVICE_OBJECT v8; // rax
  int v10; // eax
  KSPIN_LOCK **v11; // rax
  KSPIN_LOCK v12; // rdx
  KSPIN_LOCK *v13; // rcx
  UNICODE_STRING DeviceName; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+B0h] [rbp+40h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+B8h] [rbp+48h] BYREF

  v16 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids,
      DriverObject,
      DeviceObject);
  }
  SourceDevice = 0LL;
  v4 = 0LL;
  DeviceName = 0LL;
  RaidCreateDeviceName(DeviceObject, &DeviceName, (unsigned __int32 *)&v16);
  Adapter = IoCreateDevice(
              DriverObject,
              48 * (RaidLogListSize + 128),
              &DeviceName,
              FILE_DEVICE_CONTROLLER,
              FILE_DEVICE_SECURE_OPEN,
              0,
              &SourceDevice);
  if ( Adapter >= 0 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    Adapter = RaidCreateAdapter(DeviceExtension);
    if ( Adapter < 0 )
    {
      goto LABEL_9;
    }
    DriverObjectExtension = (KSPIN_LOCK *)IoGetDriverObjectExtension(DriverObject, DriverEntry);
    v8 = IoAttachDeviceToDeviceStack(SourceDevice, DeviceObject);
    v4 = v8;
    if ( !v8 )
    {
      Adapter = -1073741823;
      goto LABEL_9;
    }
    v10 = RaidInitializeAdapter(
            (__int64)DeviceExtension,
            (__int64)SourceDevice,
            (__int64)DriverObjectExtension,
            (__int64)v8,
            DeviceObject,
            (__int128 *)&DeviceName,
            v16);
    DeviceName.Buffer = 0LL;
    Adapter = v10;
    if ( v10 < 0 )
    {
LABEL_9:
      if ( DeviceExtension )
      {
        if ( v4 )
        {
          IoDetachDevice(v4);
        }
        RaidDeleteAdapter((__int64)DeviceExtension);
        if ( SourceDevice )
        {
          IoDeleteDevice(SourceDevice);
        }
      }
      goto LABEL_14;
    }
    KeAcquireInStackQueuedSpinLock(DriverObjectExtension + 10, &LockHandle);
    v11 = (KSPIN_LOCK **)(DriverObjectExtension + 7);
    v12 = DriverObjectExtension[7];
    v13 = DeviceExtension + 8;
    if ( *(KSPIN_LOCK **)(v12 + 8) != DriverObjectExtension + 7 )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    DeviceExtension[9] = v11;
    *(_QWORD *)(v12 + 8) = v13;
    *v11 = v13;
    ++*((_DWORD *)DriverObjectExtension + 18);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidAdapterHack((__int64)DeviceExtension);
    SourceDevice->Flags |= 0x10u;
    SourceDevice->Flags &= ~0x80u;
  }
LABEL_14:
  if ( DeviceName.Buffer )
  {
    ExFreePoolWithTag(DeviceName.Buffer, 'SDaR');
  }
  return (unsigned int)Adapter;
}
