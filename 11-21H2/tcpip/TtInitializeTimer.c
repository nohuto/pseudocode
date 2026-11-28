/*
 * XREFs of TtInitializeTimer @ 0x1C0174370
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x1C00C8888 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01A7154 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01A7248 (Ipv6pCreateRDNSSEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
