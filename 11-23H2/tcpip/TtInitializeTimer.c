/*
 * XREFs of TtInitializeTimer @ 0x1C0182EE0
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x1C00D4428 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01B4684 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01B4778 (Ipv6pCreateRDNSSEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
