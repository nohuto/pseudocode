/*
 * XREFs of IntPartFree
 * Callers:
 *     IntPartArbInit
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     <none>
 */

void __fastcall IntPartFree(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
