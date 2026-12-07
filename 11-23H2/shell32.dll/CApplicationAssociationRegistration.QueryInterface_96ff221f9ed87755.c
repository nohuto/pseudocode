/*
 * XREFs of ?QueryInterface@CApplicationAssociationRegistration@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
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
