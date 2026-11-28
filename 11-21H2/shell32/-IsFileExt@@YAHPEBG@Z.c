/*
 * XREFs of ?IsFileExt@@YAHPEBG@Z @ 0x18021364C
 * Callers:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018DE0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800B22A0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800CF100 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_::operator() @ 0x180116F10 (_lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_--operator().c)
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802112E8 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802E8428 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802E9540 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z @ 0x1802EA14C (-IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802ECB50 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802EE518 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1802FAF0C (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1805AA444 (SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA5FC (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExt(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
