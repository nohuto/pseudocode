/*
 * XREFs of ?GrantAvailableObjects@CStreamResource@Sarm@@QEAAXXZ
 * Callers:
 *     ?DistributeAvailableObjectsToOtherApps@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?HandleRedistributeObjects@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callees:
 *     ?CalculateDynamicObjectGrantCount@CStreamResource@Sarm@@QEBAII@Z
 *     ?SetDynamicObjects@CStreamResource@Sarm@@QEAAJI_J@Z
 */

void __fastcall Sarm::CStreamResource::GrantAvailableObjects(Sarm::CStreamResource *this)
{
  unsigned int v2; // eax
  __int64 v3; // r9

  v2 = Sarm::CStreamResource::CalculateDynamicObjectGrantCount(
         (Sarm::CEndpointResourcePool **)this,
         *((_DWORD *)this + 18));
  if ( *((_DWORD *)this + 20) < v2 )
  {
    Sarm::CStreamResource::SetDynamicObjects(this, v2, 0LL, v3);
  }
}
