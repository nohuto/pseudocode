/*
 * XREFs of ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 */

// attributes: thunk
__int64 __fastcall CApplicationAssociationRegistration::SetAppAsDefaultBrowser(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  return CApplicationAssociationRegistration::_SetAppAsDefault(this, a2, a3, a4);
}
