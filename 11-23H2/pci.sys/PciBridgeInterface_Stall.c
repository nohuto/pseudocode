/*
 * XREFs of PciBridgeInterface_Stall
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciBridgeInterface_Stall(__int64 a1, ULONG a2)
{
  KeStallExecutionProcessor(a2);
}
