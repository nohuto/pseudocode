/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()
 *     SetDefaultAssociation
 * Callees:
 *     <none>
 */

char __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  const unsigned __int16 * near **v2; // rbx

  v2 = &c_browserExts;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v2, -1, 1) != 2 )
  {
    if ( ++v2 == (const unsigned __int16 * near **)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      return 0;
    }
  }
  return 1;
}
