/*
 * XREFs of ?QueryInterface@CApplicationAssociationRegistration@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F8850
 * Callers:
 *     ?QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013ACE0 (-QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AD00 (-QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
