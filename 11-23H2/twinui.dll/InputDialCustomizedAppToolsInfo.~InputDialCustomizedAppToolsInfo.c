/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(__int64 *this)
{
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(this);
}
