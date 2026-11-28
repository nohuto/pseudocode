/*
 * XREFs of ?QueryInterface@CApplicationAssociationRegistration@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034B890
 * Callers:
 *     ?QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EE60 (-QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EE80 (-QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CApplicationAssociationRegistration::QueryInterface(
        CApplicationAssociationRegistration *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a2, a3);
}
