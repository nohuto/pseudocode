/*
 * XREFs of HUBHSM_NotifyingHubResumeWithResetToDevices
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_SignalPnpPowerEvent
 *     HUBMUX_QueuePowerUpEventToDSMs
 */

__int64 __fastcall HUBHSM_NotifyingHubResumeWithResetToDevices(__int64 a1)
{
  _KEVENT *v1; // rbx

  v1 = *(_KEVENT **)(a1 + 960);
  HUBMUX_QueuePowerUpEventToDSMs((__int64)v1, 4014);
  HUBFDO_SignalPnpPowerEvent(v1);
  return 1000LL;
}
