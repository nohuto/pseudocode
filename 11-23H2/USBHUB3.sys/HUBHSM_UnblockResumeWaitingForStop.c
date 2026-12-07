/*
 * XREFs of HUBHSM_UnblockResumeWaitingForStop
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_AcquireWdfPowerReference
 *     HUBFDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBHSM_UnblockResumeWaitingForStop(__int64 a1)
{
  _KEVENT *v1; // rbx

  v1 = *(_KEVENT **)(a1 + 960);
  HUBFDO_AcquireWdfPowerReference((__int64)v1);
  HUBFDO_SignalPnpPowerEvent(v1);
  return 2053LL;
}
