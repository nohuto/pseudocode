/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180091670 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180092668 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800937D4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A9C7C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800B1788 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B17E0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800B1D60 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B35E8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800B8448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800DB6B0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800DDE30 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___ @ 0x180127938 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10___ @ 0x180127B58 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35___ @ 0x180127D74 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44___ @ 0x180127F64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f___ @ 0x180128180 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318___ @ 0x180128364 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b___ @ 0x180128584 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b__.c)
 *     _lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_::operator() @ 0x180129BEC (_lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_--operator().c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801D1F2A (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055FA38 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180565878 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180565E5C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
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
