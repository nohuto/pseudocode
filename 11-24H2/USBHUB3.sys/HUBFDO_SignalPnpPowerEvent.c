/*
 * XREFs of HUBFDO_SignalPnpPowerEvent
 * Callers:
 *     HUBHSM_NotifyingHubResumeToDevices
 *     HUBHSM_NotifyingHubResumeWithResetToDevices
 *     HUBHSM_QueueingFakeStatusChangeOnResumeInS0
 *     HUBHSM_SignalingPnPPowerEventOnPendingStop
 *     HUBHSM_SignalingPnPPowerEventOnStop
 *     HUBHSM_UnblockResumeWaitingForStop
 *     HUBHSM_WaitingForD0Entry
 * Callees:
 *     <none>
 */

LONG __fastcall HUBFDO_SignalPnpPowerEvent(__int64 a1)
{
  *(_DWORD *)(a1 + 1192) = 0;
  return KeSetEvent((PRKEVENT)(a1 + 1168), 0, 0);
}
