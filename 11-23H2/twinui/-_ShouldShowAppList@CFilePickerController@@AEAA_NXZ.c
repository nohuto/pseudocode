/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180342EB8
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180333360 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1803364E0 (-IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x180343160 (-v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180343270 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180344250 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 38);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
