/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C003BF20
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C001511C (IppTimerGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0015434 (IppCompartmentSetGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0080658 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0090C20 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A32C0 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D152C (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C014C9B4 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01851D8 (IppPathSetStartOrContinueTimer.c)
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
