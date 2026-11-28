/*
 * XREFs of TtDestroyTable @ 0x1C0172A1C
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x1C01A7E20 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A8EB0 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel(P);
  ExFreePoolWithTag(P, 0);
}
