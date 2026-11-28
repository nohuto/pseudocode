/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C006D1E4
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C006D18C (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C009C410 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00AABB4 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AB180 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C013C188 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0177708 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 && (!*a1 || a2 - *a1 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v2;
}
