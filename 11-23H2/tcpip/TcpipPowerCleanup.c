/*
 * XREFs of TcpipPowerCleanup @ 0x1C013D8EC
 * Callers:
 *     TcpipPowerStartup @ 0x1C00C7BA8 (TcpipPowerStartup.c)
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
