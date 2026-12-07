/*
 * XREFs of EQoSRegisterDevice
 * Callers:
 *     EQoSInitializeDeviceIO
 * Callees:
 *     EQoSDaclDeviceObject
 *     WPP_SF_d
 */

__int64 __fastcall EQoSRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\eQoS");
  v5 = IoCreateDevice(
         DriverObject,
         0,
         &DestinationString,
         FILE_DEVICE_NETWORK,
         FILE_DEVICE_SECURE_OPEN,
         0,
         DeviceObject);
  if ( v5 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      v10 = 23;
LABEL_12:
      WPP_SF_d(v9->Logger, v10, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v5);
    }
  }
  else
  {
    EQoSDeviceObject = (__int64)*DeviceObject;
    v5 = EQoSDaclDeviceObject(EQoSDeviceObject, v4, v6, v7);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      v10 = 24;
      goto LABEL_12;
    }
  }
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(*DeviceObject);
    EQoSDeviceObject = 0LL;
  }
  *DeviceObject = 0LL;
  return (unsigned int)v5;
}
