/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z
 *     ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z
 *     ?_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z
 *     ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ
 *     _DupAnsiToWide
 *     s_GetShellItemIcon
 *     SHEvaluateSystemCommandTemplateWithOptions
 *     Stream_ReadStringCoAllocW
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 */

__int64 __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(void *a1, char a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
  {
    return CTCoAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  }
  else
  {
    return 2147942934LL;
  }
}
