/*
 * XREFs of TcpipPowerCleanup @ 0x1C0128FD8
 * Callers:
 *     TcpipPowerStartup @ 0x1C00BD37C (TcpipPowerStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  if ( TcpipPowerCallbackPowerState )
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  if ( TcpipPowerHandleAcdcPowerSource )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
}
