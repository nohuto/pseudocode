/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800A2FD0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A66FC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A754C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800A7B94 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A8170 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800CABE4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800D6238 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800D7CF0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800DBCA0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800DE4D0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400___ @ 0x180128F68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___ @ 0x180129184 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___ @ 0x1801293A0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___ @ 0x180129590 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___ @ 0x1801297B8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___ @ 0x1801299D8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___ @ 0x180129BF8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186__.c)
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator() @ 0x18012B66C (_lambda_dffcf6e0feff6c4b76c66d9269d4131f_--operator().c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801D239A (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055F158 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180564F98 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18056557C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
    return *((_BYTE *)this + 784) != 0;
  return result;
}
