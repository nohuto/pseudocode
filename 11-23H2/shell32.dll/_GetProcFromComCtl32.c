/*
 * XREFs of _GetProcFromComCtl32
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DeleteItem@@YAXPEAXPEBG@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     AddMRUStringW
 *     CreateCheckBoxImagelist
 *     CreateMappedBitmap
 *     CreateMRUListW
 *     CreatePropertySheetPageW
 *     CreateSmallerIcon
 *     DefSubclassProc
 *     DelMRUString
 *     DestroyPropertySheetPage
 *     DestroyPropsheetPageArray
 *     EnumMRUListW
 *     FreeMRUList
 *     GetWindowSubclass
 *     HIMAGELIST_QueryInterface
 *     ImageList_Add
 *     ImageList_AddMasked
 *     ImageList_CoCreateInstance
 *     ImageList_Create
 *     ImageList_Destroy
 *     ImageList_Draw
 *     ImageList_DrawEx
 *     ImageList_GetIcon
 *     ImageList_GetIconSize
 *     ImageList_GetImageCount
 *     ImageList_ReplaceIcon
 *     ImageList_SetBkColor
 *     InitCommonControls
 *     InitCommonControlsEx
 *     LoadIconMetric
 *     LoadIconWithScaleDown
 *     Markup_Create
 *     MirrorIcon
 *     PropertySheetW
 *     RemoveWindowSubclass
 *     SendNotify
 *     SetPathWordBreakProc
 *     SetWindowSubclass
 *     SHFusionTaskDialogIndirect
 *     TaskDialog
 *     TaskDialogIndirect
 * Callees:
 *     DelayLoadCC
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
