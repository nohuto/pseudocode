/*
 * XREFs of SepFreeTokenCapabilities
 * Callers:
 *     SepSetTokenCapabilities
 *     SepTokenDeleteMethod
 * Callees:
 *     ExFreePoolWithTag
 *     SepDeReferenceSharedSidEntries
 */

void __fastcall SepFreeTokenCapabilities(__int64 a1)
{
  unsigned int ***v1; // rbx

  v1 = (unsigned int ***)(a1 + 792);
  if ( SepTokenCapabilitySidSharingEnabled )
  {
    SepDeReferenceSharedSidEntries(*v1, *(_DWORD *)(a1 + 800));
  }
  ExFreePoolWithTag(*v1, 0);
}
