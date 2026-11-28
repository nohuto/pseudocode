/*
 * XREFs of Controller_EvtDefaultIoDeviceControl @ 0x1C0010B60
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HandleGetFrameNumberAndQpcForTimeSync @ 0x1C0010CCC (Controller_HandleGetFrameNumberAndQpcForTimeSync.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C001844C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Controller_GetTransportCharacteristics @ 0x1C001A8E8 (Controller_GetTransportCharacteristics.c)
 *     Controller_HandleStartTrackingForTimeSync @ 0x1C001AA98 (Controller_HandleStartTrackingForTimeSync.c)
 *     Controller_HandleStopTrackingForTimeSync @ 0x1C001AAE4 (Controller_HandleStopTrackingForTimeSync.c)
 *     Controller_NotifyOnTransportCharacteristicsChange @ 0x1C001AB30 (Controller_NotifyOnTransportCharacteristicsChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtDefaultIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // rcx

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C002A848);
  v10 = a5;
  v11 = *(_QWORD *)(v9 + 8);
  switch ( a5 )
  {
    case 2229348:
      return Controller_GetTransportCharacteristics(v11, a2, a3, a4);
    case 2229356:
      return Controller_NotifyOnTransportCharacteristicsChange(v11, a2, a3, a4);
    case 2229364:
      return Controller_HandleStartTrackingForTimeSync(v11, a2, a3, a4);
    case 2229368:
      return Controller_HandleGetFrameNumberAndQpcForTimeSync(v11, a2, a3, a4);
    case 2229372:
      return Controller_HandleStopTrackingForTimeSync(v11, a2, a3, a4);
    case 2229376:
      return UsbDevice_GetUsbDeviceCharacteristics(v11, a2, a3, a4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      3,
      97,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a5);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225488LL);
}
