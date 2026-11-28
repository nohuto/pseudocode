/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x180288748
 * Callers:
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5 @ 0x18010E0DB (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$5.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x180295DEE (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x18029C3B4 (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1802A1BCC (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1802A1E1E (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1802A241B (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x1802A4A86 (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
