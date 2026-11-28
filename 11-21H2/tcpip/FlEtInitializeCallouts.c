/*
 * XREFs of FlEtInitializeCallouts @ 0x1C00BF2FC
 * Callers:
 *     Fl6tStart @ 0x1C00BF0E0 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C00BF360 (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C00BF408 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  __int64 v1; // [rsp+30h] [rbp-18h] BYREF
  int v2; // [rsp+38h] [rbp-10h]
  int v3; // [rsp+3Ch] [rbp-Ch]

  v3 = 0;
  v2 = 0;
  v1 = 1LL;
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePool3(64LL, 2112LL, 1735289926LL, &v1, 1);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
