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

LONG __fastcall HUBFDO_SignalPnpPowerEvent(_KEVENT *a1)
{
  a1[49].Header.LockNV = 0;
  return KeSetEvent(a1 + 48, 0, 0);
}
