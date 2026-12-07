/*
 * XREFs of ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 */

// attributes: thunk
__int64 __fastcall _QueryAppIsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBGW4ASSOCIATIONTYPE__W4ASSOCIATIONLEVEL__0PEAH_Z(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  return CApplicationAssociationRegistration::_QueryAppIsDefault(this, a2, a3, a4, a5, a6);
}
