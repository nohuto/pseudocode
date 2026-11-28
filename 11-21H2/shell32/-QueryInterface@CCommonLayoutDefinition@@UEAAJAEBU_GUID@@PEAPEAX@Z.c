/*
 * XREFs of ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3760
 * Callers:
 *     ?QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FAE0 (-QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FB00 (-QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutDefinition::QueryInterface(
        CCommonLayoutDefinition *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
}
