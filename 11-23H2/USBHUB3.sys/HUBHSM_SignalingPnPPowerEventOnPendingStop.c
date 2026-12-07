/*
 * XREFs of HUBHSM_SignalingPnPPowerEventOnPendingStop
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_ReleaseWdfPowerReference
 *     HUBFDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBHSM_SignalingPnPPowerEventOnPendingStop(__int64 a1)
{
  _KEVENT *v1; // rbx

  v1 = *(_KEVENT **)(a1 + 960);
  HUBFDO_ReleaseWdfPowerReference((__int64)v1);
  HUBFDO_SignalPnpPowerEvent(v1);
  return 2053LL;
}
