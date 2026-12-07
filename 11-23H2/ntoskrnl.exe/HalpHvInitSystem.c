/*
 * XREFs of HalpHvInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpHvInitDiscard
 */

__int64 __fastcall HalpHvInitSystem(int a1)
{
  if ( a1 == 7 )
  {
    HalpHvInitDiscard();
  }
  return 0LL;
}
