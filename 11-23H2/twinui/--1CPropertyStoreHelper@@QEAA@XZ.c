/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1801A5744
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x180219996 (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x180321149 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x18033F837 (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(__int64 *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
