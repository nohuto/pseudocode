/*
 * XREFs of PciFreeNumaInformation @ 0x1C0071544
 * Callers:
 *     PciGetNumaInformation @ 0x1C0046290 (PciGetNumaInformation.c)
 *     PciGetMessageAffinityMask @ 0x1C004E3B0 (PciGetMessageAffinityMask.c)
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void PciFreeNumaInformation()
{
  PciNumaNodeCount = 0;
  PciGroupZeroNumaNodeCount = 0;
  PciProcessorCount = 0;
  if ( PciNumaNodesProcessorMask )
  {
    ExFreePoolWithTag(PciNumaNodesProcessorMask, 0x42696350u);
    PciNumaNodesProcessorMask = 0LL;
  }
  if ( PciRoundRobinCurrentProcessor )
  {
    ExFreePoolWithTag(PciRoundRobinCurrentProcessor, 0x42696350u);
    PciRoundRobinCurrentProcessor = 0LL;
  }
}
