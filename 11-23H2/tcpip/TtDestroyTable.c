/*
 * XREFs of TtDestroyTable @ 0x1C0181114
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x1C01B5350 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B63C0 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel(P);
  ExFreePoolWithTag(P, 0);
}
