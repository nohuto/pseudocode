/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800CA228
 * Callers:
 *     LoadIconWithScaleDown @ 0x180018ACC (LoadIconWithScaleDown.c)
 *     ImageList_Create @ 0x180018EA4 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180018F30 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x180018F90 (ImageList_ReplaceIcon.c)
 *     HIMAGELIST_QueryInterface @ 0x18001900C (HIMAGELIST_QueryInterface.c)
 *     ImageList_GetImageCount @ 0x18001947C (ImageList_GetImageCount.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18002E210 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     InitCommonControls @ 0x180033240 (InitCommonControls.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004D340 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800855BC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180086544 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800C91F0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     RemoveWindowSubclass @ 0x1800C98A4 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 *     CreateMRUListW @ 0x1801E0394 (CreateMRUListW.c)
 *     CreateSmallerIcon @ 0x1801E03EE (CreateSmallerIcon.c)
 *     EnumMRUListW @ 0x1801E0476 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 *     GetWindowSubclass @ 0x1801E0550 (GetWindowSubclass.c)
 *     SendNotify @ 0x1801E05C6 (SendNotify.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x18033FABC (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     AddMRUStringW @ 0x18068B55C (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18068B5C4 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18068B624 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18068B6A0 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x18068B74C (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18068B7B4 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18068B810 (DestroyPropsheetPageArray.c)
 *     ImageList_Add @ 0x18068B964 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18068B9E0 (ImageList_AddMasked.c)
 *     ImageList_CoCreateInstance @ 0x18068BA5C (ImageList_CoCreateInstance.c)
 *     ImageList_Draw @ 0x18068BADC (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18068BB70 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18068BC04 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18068BC78 (ImageList_GetIconSize.c)
 *     ImageList_SetBkColor @ 0x18068BCEC (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18068BD4C (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x18068BDA8 (LoadIconMetric.c)
 *     Markup_Create @ 0x18068BE28 (Markup_Create.c)
 *     MirrorIcon @ 0x18068BEBC (MirrorIcon.c)
 *     PropertySheetW @ 0x18068BF18 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18068BFB0 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18068C090 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18068C0E8 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x18008B444 (DelayLoadCC.c)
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
