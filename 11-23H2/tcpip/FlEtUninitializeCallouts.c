/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01C4144
 * Callers:
 *     Fl6tStart @ 0x1C00CB790 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01C4178 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01C4230 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
