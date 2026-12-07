/*
 * XREFs of KsepPoolFreeNonPaged
 * Callers:
 *     KseShimDriverIoCallbacks
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KsepPoolFreeNonPaged(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'bESK');
    _InterlockedIncrement(&dword_140C4080C);
  }
}
