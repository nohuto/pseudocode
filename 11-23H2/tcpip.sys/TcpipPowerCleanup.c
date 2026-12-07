/*
 * XREFs of TcpipPowerCleanup
 * Callers:
 *     TcpipPowerStartup
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
  {
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  }
  if ( TcpipPowerCallbackPowerState )
  {
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  }
  if ( TcpipPowerHandleAcdcPowerSource )
  {
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
  }
}
