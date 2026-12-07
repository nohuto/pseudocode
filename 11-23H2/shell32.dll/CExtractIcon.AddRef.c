/*
 * XREFs of ?AddRef@CExtractIcon@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRegistryChangeListener@@UEAAKXZ
 */

__int64 __fastcall CExtractIcon::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 24));
}
