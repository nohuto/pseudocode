/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z
 *     ?get_Value@CMVPToken@@UEAAJPEAPEAG@Z
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z
 *     InitPropVariantFromStringEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rax

  if ( !a1 )
  {
    a1 = &pszStart;
  }
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
