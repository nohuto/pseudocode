/*
 * XREFs of TtDestroyTable @ 0x1C01803D4
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x1C01B44A0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B5510 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel(P);
  ExFreePoolWithTag(P, 0);
}
