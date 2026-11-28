/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC
 * Callers:
 *     ?get_Value@CMVPToken@@UEAAJPEAPEAG@Z @ 0x18011F360 (-get_Value@CMVPToken@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1801B4050 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x180257B88 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18028CBB0 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802A9ECC (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802D2BFC (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1803EC94C (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x1804CA160 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x1804CA230 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x1804CA800 (-GetCopyright@CFONProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CAB30 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1804CB65C (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18050CF80 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18050D050 (-v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180526390 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18065AF40 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18065B2E0 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x180663440 (-GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z.c)
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z @ 0x1806637A0 (-get_Arguments@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z @ 0x180663840 (-get_Description@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x180663920 (-get_Path@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z @ 0x180663AB0 (-get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180678C90 (-get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rax

  if ( !a1 )
    a1 = &pszStart;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
