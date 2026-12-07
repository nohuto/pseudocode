/*
 * XREFs of MmGetCurrentProcessorColor
 * Callers:
 *     MiAddSecureEntry
 * Callees:
 *     <none>
 */

USHORT MmGetCurrentProcessorColor(void)
{
  return KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
}
