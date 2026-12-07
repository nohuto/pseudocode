/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel
 * Callers:
 *     IppNeighborSetComputeNextExpirationTick
 *     Ipv6pRouterDnsGetNextExpirationTick
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  unsigned int NextExpirationTimerWheelTick; // edi

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
  {
    RtlSuspendTimerWheel(a1);
  }
  return NextExpirationTimerWheelTick;
}
