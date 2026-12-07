/*
 * XREFs of FlEtInitializeCallouts
 * Callers:
 *     Fl6tStart
 * Callees:
 *     FlEtRegisterCallouts
 *     HashTableInitialize
 */

__int64 FlEtInitializeCallouts()
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x840uLL, 'gnlF', &ExtendedParameters, 1u);
  if ( !TeredoFilterSet )
  {
    return 8LL;
  }
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
