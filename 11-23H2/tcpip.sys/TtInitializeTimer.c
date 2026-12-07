/*
 * XREFs of TtInitializeTimer
 * Callers:
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pRouterDnsTimeout
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
