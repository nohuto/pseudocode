/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805A9598
 * Callers:
 *     _lambda_e0ab003af7022c2e349b40534e349708_::operator() @ 0x18011A180 (_lambda_e0ab003af7022c2e349b40534e349708_--operator().c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802ECB50 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802ED024 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802ED970 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x1802F8070 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8FC0 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     SetDefaultAssociation @ 0x1805AC514 (SetDefaultAssociation.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  int *v2; // rbx

  v2 = (int *)&c_browserExts;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v2, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == &dword_180754008 )
      return 0;
  }
  return 1;
}
