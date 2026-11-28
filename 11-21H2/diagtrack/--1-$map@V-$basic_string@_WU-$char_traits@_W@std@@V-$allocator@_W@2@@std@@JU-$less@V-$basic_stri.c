/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x18016FB0C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFilters_::_1_::dtor$4 @ 0x180311557 (_Microsoft--Diagnostics--ScenarioDef--ParseFilters_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::dtor$13 @ 0x18031164A (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$13 @ 0x18031CB0E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$21 @ 0x18032B2BD (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$0 @ 0x18032B9B5 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<std::wstring,long>::~map<std::wstring,long>(char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>(a1);
}
