/*
 * XREFs of Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C001A670
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001AEB0 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001B600 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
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
  if ( a5 == 2229352 )
    return Controller_RegisterTransportCharacteristicsChangeNotification(v11, a2, a3, a4);
  if ( a5 == 2229360 )
    return Controller_UnregisterTransportCharacteristicsChangeNotification(v11, a2, a3, a4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      3,
      100,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a5);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225488LL);
}
