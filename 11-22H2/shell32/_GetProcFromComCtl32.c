/*
 * XREFs of _GetProcFromComCtl32 @ 0x18008E804
 * Callers:
 *     ImageList_Create @ 0x18000C54C (ImageList_Create.c)
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18000C638 (ImageList_ReplaceIcon.c)
 *     HIMAGELIST_QueryInterface @ 0x18000C6B4 (HIMAGELIST_QueryInterface.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000CB50 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     LoadIconWithScaleDown @ 0x18001501C (LoadIconWithScaleDown.c)
 *     ImageList_GetImageCount @ 0x1800155AC (ImageList_GetImageCount.c)
 *     InitCommonControls @ 0x180036E70 (InitCommonControls.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C210 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AF2C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18008BEB4 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B17E0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CA550 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     CreateMRUListW @ 0x1801DFF24 (CreateMRUListW.c)
 *     CreateSmallerIcon @ 0x1801DFF7E (CreateSmallerIcon.c)
 *     EnumMRUListW @ 0x1801E0006 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1801E008C (FreeMRUList.c)
 *     GetWindowSubclass @ 0x1801E00E0 (GetWindowSubclass.c)
 *     SendNotify @ 0x1801E0156 (SendNotify.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x1803402AC (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     AddMRUStringW @ 0x18068BF9C (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18068C004 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18068C064 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18068C0E0 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x18068C18C (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18068C1F4 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18068C250 (DestroyPropsheetPageArray.c)
 *     ImageList_Add @ 0x18068C3A4 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18068C420 (ImageList_AddMasked.c)
 *     ImageList_CoCreateInstance @ 0x18068C49C (ImageList_CoCreateInstance.c)
 *     ImageList_Draw @ 0x18068C51C (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18068C5B0 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18068C644 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18068C6B8 (ImageList_GetIconSize.c)
 *     ImageList_SetBkColor @ 0x18068C72C (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18068C78C (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x18068C7E8 (LoadIconMetric.c)
 *     Markup_Create @ 0x18068C868 (Markup_Create.c)
 *     MirrorIcon @ 0x18068C8FC (MirrorIcon.c)
 *     PropertySheetW @ 0x18068C958 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18068CAD0 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18068CB28 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800B1308 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
