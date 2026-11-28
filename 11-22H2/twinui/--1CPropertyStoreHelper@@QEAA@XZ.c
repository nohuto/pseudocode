/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1801A5CB4
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x180219F06 (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803216B9 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x18033FDA7 (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(__int64 *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
