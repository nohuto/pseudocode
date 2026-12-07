/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 38);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
