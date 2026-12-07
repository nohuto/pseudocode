/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator()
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
    {
      return 1LL;
    }
  }
  return result;
}
