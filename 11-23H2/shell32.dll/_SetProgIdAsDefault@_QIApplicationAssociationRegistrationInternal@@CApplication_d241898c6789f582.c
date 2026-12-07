/*
 * XREFs of ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 */

__int64 __fastcall _SetProgIdAsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        BYTE *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  const unsigned __int16 *v7; // rcx

  if ( IsBrowserExtension(a3) )
  {
    return 2147942487LL;
  }
  else
  {
    return _SetAssociation(v7, a3, a4, a2);
  }
}
