/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        __int64 a1,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  return CApplicationAssociationRegistration::QueryCurrentDefault(
           (CApplicationAssociationRegistration *)(a1 - 8),
           a2,
           a3,
           a4,
           a5);
}
