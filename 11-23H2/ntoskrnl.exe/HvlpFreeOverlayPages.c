/*
 * XREFs of HvlpFreeOverlayPages
 * Callers:
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 * Callees:
 *     MmFreeContiguousMemory
 */

void __fastcall HvlpFreeOverlayPages(void *a1)
{
  MmFreeContiguousMemory(a1);
}
