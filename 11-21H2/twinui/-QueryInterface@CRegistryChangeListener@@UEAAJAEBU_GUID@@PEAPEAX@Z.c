/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CA50
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D9C70 (-QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryChangeListener::QueryInterface(
        CRegistryChangeListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryChangeListener::QueryInterface'::`2'::qit, a2, a3);
}
