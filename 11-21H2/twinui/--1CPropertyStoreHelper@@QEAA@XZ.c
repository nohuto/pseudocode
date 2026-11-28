/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x180174DA0
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x1801FE839 (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x18032A0A9 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x180346D3B (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(__int64 *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
