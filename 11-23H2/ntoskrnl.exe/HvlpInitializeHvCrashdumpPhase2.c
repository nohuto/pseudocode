/*
 * XREFs of HvlpInitializeHvCrashdumpPhase2
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char HvlpInitializeHvCrashdumpPhase2()
{
  IoAddTriageDumpDataBlock((__int64)&HvlpFlags, (PVOID)4);
  IoAddTriageDumpDataBlock((__int64)&HvlpRootFlags, (PVOID)4);
  IoAddTriageDumpDataBlock((__int64)&HvlpEnlightenments, (PVOID)4);
  return IoAddTriageDumpDataBlock((__int64)&HvlpCrashdumpData, (PVOID)0xF0);
}
