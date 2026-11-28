/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18027F49C
 * Callers:
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x1800E9692 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x1802803A9 (_std--map_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--allocator_std--pair_.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x180281615 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x1802820F2 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x1802832DD (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x18028360E (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(this);
}
