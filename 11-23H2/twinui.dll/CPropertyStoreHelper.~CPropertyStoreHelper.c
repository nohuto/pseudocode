/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(__int64 *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
