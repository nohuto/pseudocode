/*
 * XREFs of ExpressLinkQuiescentDereference
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressLinkQuiescentDereference(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 'BicP');
  }
}
