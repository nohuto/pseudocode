/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01C3294
 * Callers:
 *     Fl6tStart @ 0x1C00CAE60 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01C32C8 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01C3380 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
