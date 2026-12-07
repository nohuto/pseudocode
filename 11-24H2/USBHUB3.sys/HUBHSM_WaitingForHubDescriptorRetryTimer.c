/*
 * XREFs of HUBHSM_WaitingForHubDescriptorRetryTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBHSM_WaitingForHubDescriptorRetryTimer(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 2320LL), -1000000LL, 0LL, 0LL);
  return 1000LL;
}
