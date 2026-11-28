/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z @ 0x1800489FC
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180048950 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4290 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800B8B40 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AEA02 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802723F8 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator() @ 0x1802AF3FC (_lambda_418cd6a25aba8311c80094291e11a6f2_--operator().c)
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1900 (-IsProgIdValidForFallback@@YA_NPEBG@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B29D0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B2F4C (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18033AE2C (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z @ 0x18033C544 (-IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x18033EDE0 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180341490 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034BB00 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x18034E444 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1804EF96C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180658808 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsFileExtension(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *a1 == 46 )
      return 1LL;
  }
  return result;
}
