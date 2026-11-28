/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01B88B4
 * Callers:
 *     Fl6tStart @ 0x1C00BF0E0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01B88E8 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01B89A0 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
