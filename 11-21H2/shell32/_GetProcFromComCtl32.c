/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800BF8D8
 * Callers:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x180014D08 (HIMAGELIST_QueryInterface.c)
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016AD0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Draw @ 0x180016D8C (ImageList_Draw.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18001EC00 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026590 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ImageList_GetImageCount @ 0x18002AF58 (ImageList_GetImageCount.c)
 *     SetWindowSubclass @ 0x18005C0E8 (SetWindowSubclass.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180093118 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 *     ImageList_ReplaceIcon @ 0x1800BE644 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800BE6C0 (ImageList_Create.c)
 *     InitCommonControls @ 0x1800BF88C (InitCommonControls.c)
 *     ImageList_CoCreateInstance @ 0x1800CE2B0 (ImageList_CoCreateInstance.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D1E70 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D7E50 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     CreateSmallerIcon @ 0x18017AB0E (CreateSmallerIcon.c)
 *     GetWindowSubclass @ 0x18017AB96 (GetWindowSubclass.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x1802ED6A0 (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     AddMRUStringW @ 0x1805DE5CC (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x1805DE634 (CreateCheckBoxImagelist.c)
 *     CreateMRUListW @ 0x1805DE694 (CreateMRUListW.c)
 *     CreateMappedBitmap @ 0x1805DE6F0 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x1805DE818 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1805DE8DC (DestroyPropsheetPageArray.c)
 *     EnumMRUListW @ 0x1805DE930 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 *     ImageList_Add @ 0x1805DEB0C (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x1805DEB88 (ImageList_AddMasked.c)
 *     ImageList_DrawEx @ 0x1805DEC04 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x1805DEC98 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x1805DED0C (ImageList_GetIconSize.c)
 *     ImageList_SetBkColor @ 0x1805DED80 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x1805DEDE0 (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x1805DEE3C (LoadIconMetric.c)
 *     Markup_Create @ 0x1805DEEBC (Markup_Create.c)
 *     MirrorIcon @ 0x1805DEF50 (MirrorIcon.c)
 *     PropertySheetW @ 0x1805DEFAC (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x1805DF044 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x1805DF124 (SendNotify.c)
 *     SetPathWordBreakProc @ 0x1805DF1A8 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1805DF200 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800599CC (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
