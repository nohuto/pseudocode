/*
 * XREFs of ?PowerNotifyingD0ExitToWakeInterruptsNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendEventToAllWakeInterrupts@FxPkgPnp@@QEAAXW4FxWakeInterruptEvents@@@Z
 */

__int64 __fastcall FxPkgPnp::PowerNotifyingD0ExitToWakeInterruptsNP(FxPkgPnp *This)
{
  FxWakeInterruptEvents v2; // edx

  if ( !This->m_WakeInterruptCount )
  {
    return 33565LL;
  }
  if ( This->m_WakeInterruptsKeepConnected == 1
    || (v2 = WakeInterruptEventLeavingD0NotArmedForWake, This->m_SharedPower.m_WaitWakeIrp) )
  {
    v2 = WakeInterruptEventLeavingD0;
  }
  FxPkgPnp::SendEventToAllWakeInterrupts(This, v2);
  return 873LL;
}
