/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180296A4C
 * Callers:
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x18010DC52 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x180297992 (_std--map_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--allocator_std--pair_.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x1802987F6 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x18029926E (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x18029A4ED (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x18029A81E (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(this);
}
