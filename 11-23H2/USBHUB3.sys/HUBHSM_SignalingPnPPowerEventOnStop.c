/*
 * XREFs of HUBHSM_SignalingPnPPowerEventOnStop
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBHSM_SignalingPnPPowerEventOnStop(__int64 a1)
{
  HUBFDO_SignalPnpPowerEvent(*(_KEVENT **)(a1 + 960));
  return 2053LL;
}
