/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180657660
 * Callers:
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x1801143F4 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x18033F5D0 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x18033FB0C (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1803404C0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x18034B870 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034C2F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034CC00 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     SetDefaultAssociation @ 0x180659D00 (SetDefaultAssociation.c)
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
      return 0;
  }
  return 1;
}
