/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 * Callers:
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator()
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
  {
    return *((_BYTE *)this + 784) != 0;
  }
  return result;
}
