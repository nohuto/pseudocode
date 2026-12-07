/*
 * XREFs of RaMiniportIsFeatureSupported
 * Callers:
 *     RaidIsAdapterControlSupported
 *     RaidIsUnitControlSupported
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitIdleCondition
 * Callees:
 *     <none>
 */

char __fastcall RaMiniportIsFeatureSupported(__int64 a1, int a2)
{
  int v2; // r8d
  char result; // al

  v2 = *(_DWORD *)(a1 + 304);
  result = 0;
  if ( v2 )
  {
    if ( a2 < v2 )
    {
      return *(_BYTE *)(a2 + a1 + 308);
    }
  }
  return result;
}
