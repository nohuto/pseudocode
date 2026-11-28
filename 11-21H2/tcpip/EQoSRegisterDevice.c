/*
 * XREFs of EQoSRegisterDevice @ 0x1C00BD184
 * Callers:
 *     EQoSInitializeDeviceIO @ 0x1C0271F64 (EQoSInitializeDeviceIO.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     EQoSDaclDeviceObject @ 0x1C023E6E0 (EQoSDaclDeviceObject.c)
 */

__int64 __fastcall EQoSRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // ebx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\eQoS");
  v4 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v7 = 23LL;
LABEL_12:
      WPP_SF_D(*((_QWORD *)v6 + 3), v7, &WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, (unsigned int)v4);
    }
  }
  else
  {
    EQoSDeviceObject = (__int64)*DeviceObject;
    v4 = EQoSDaclDeviceObject();
    if ( v4 >= 0 )
      return 0LL;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v7 = 24LL;
      goto LABEL_12;
    }
  }
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(*DeviceObject);
    EQoSDeviceObject = 0LL;
  }
  *DeviceObject = 0LL;
  return (unsigned int)v4;
}
