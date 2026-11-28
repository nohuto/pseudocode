/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C003BF60
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C001511C (IppTimerGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0015434 (IppCompartmentSetGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0080FF8 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00913A0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A3A40 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D1E5C (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C014D094 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0185F38 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  if ( !a2 || *a1 && a2 - *a1 >= 0 )
    return 0;
  *a1 = a2;
  return 1;
}
