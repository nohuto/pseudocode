/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x18009CDF0
 * Callers:
 *     ?AddRef@CFilterCondition@@W7EAAKXZ @ 0x1800D3940 (-AddRef@CFilterCondition@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
