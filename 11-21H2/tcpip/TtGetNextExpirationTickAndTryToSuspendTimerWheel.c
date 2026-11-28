/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0003168
 * Callers:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00030F0 (IppNeighborSetComputeNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00C87F0 (Ipv6pRouterDnsGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  unsigned int NextExpirationTimerWheelTick; // edi

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick();
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlSuspendTimerWheel(a1);
  return NextExpirationTimerWheelTick;
}
