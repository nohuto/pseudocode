/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(const void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
