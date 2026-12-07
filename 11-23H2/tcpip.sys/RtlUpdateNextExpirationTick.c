/*
 * XREFs of RtlUpdateNextExpirationTick
 * Callers:
 *     IppCompartmentSetGetNextExpirationTick
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppPathSetStartOrContinueTimer
 *     IppTimerGetNextExpirationTick
 *     IppTimerTrackAndUpdateNextExpirationTick
 *     IppUpdateSitePrefixTimer
 *     Ipv6pRouterSolicitationTimeout
 *     TcpPeriodicTimeoutHandler
 *     TcpRestartTimer
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  if ( !a2 || *a1 && a2 - *a1 >= 0 )
  {
    return 0;
  }
  *a1 = a2;
  return 1;
}
