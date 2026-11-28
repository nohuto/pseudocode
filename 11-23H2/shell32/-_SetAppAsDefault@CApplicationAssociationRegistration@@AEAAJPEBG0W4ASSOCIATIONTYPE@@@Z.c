/*
 * XREFs of ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034EE90
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034BB00 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034C400 (-SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x18034E63C (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x18034F17C (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  int ManifestedAppAssociation; // ebx
  const unsigned __int16 *v7; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = this;
  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ManifestedAppAssociation = _GetManifestedAppAssociation(a3, a4, AL_EFFECTIVE, a2, (unsigned __int16 **)&pv);
      if ( ManifestedAppAssociation >= 0 )
      {
        ManifestedAppAssociation = _SetAssociation(v7, a3, a4, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)ManifestedAppAssociation;
}
