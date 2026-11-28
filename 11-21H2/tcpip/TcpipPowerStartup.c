/*
 * XREFs of TcpipPowerStartup @ 0x1C00BD37C
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     TcpipPowerRegisterForPowerStateChanges @ 0x1C00BD408 (TcpipPowerRegisterForPowerStateChanges.c)
 *     TcpipPowerCleanup @ 0x1C0128FD8 (TcpipPowerCleanup.c)
 */

__int64 TcpipPowerStartup()
{
  NTSTATUS v0; // ebx

  TcpipPowerHandleAcdcPowerSource = 0LL;
  TcpipPowerHandlePowerState = 0LL;
  TcpipPowerCallbackPowerState = 0LL;
  TcpipPowerSource = 3;
  TcpipPowerLastPowerStateTransition = 2;
  v0 = PoRegisterPowerSettingCallback(
         TcpipDeviceObject,
         &GUID_ACDC_POWER_SOURCE,
         (PPOWER_SETTING_CALLBACK)TcpipPowerSettingCallback,
         0LL,
         &TcpipPowerHandleAcdcPowerSource);
  if ( v0 < 0 || (v0 = TcpipPowerRegisterForPowerStateChanges(), v0 < 0) )
    TcpipPowerCleanup();
  else
    return 0;
  return (unsigned int)v0;
}
