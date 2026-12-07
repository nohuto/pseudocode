/*
 * XREFs of ClearEnumerationContext
 * Callers:
 *     InitCpcStatesInternal
 * Callees:
 *     <none>
 */

void __fastcall ClearEnumerationContext(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
}
