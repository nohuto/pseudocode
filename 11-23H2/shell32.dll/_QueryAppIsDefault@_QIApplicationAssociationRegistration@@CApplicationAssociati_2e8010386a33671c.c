/*
 * XREFs of ?QueryAppIsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 */

__int64 __fastcall _QueryAppIsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBGW4ASSOCIATIONTYPE__W4ASSOCIATIONLEVEL__0PEAH_Z(
        __int64 a1,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  *a6 = 1;
  if ( (unsigned int)(a3 - 2) > 1 )
  {
    return 0LL;
  }
  else
  {
    return CApplicationAssociationRegistration::_QueryAppIsDefault(
             (CApplicationAssociationRegistration *)(a1 - 8),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
}
