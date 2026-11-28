/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x180156258
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFilters_::_1_::dtor$4 @ 0x18034A414 (_Microsoft--Diagnostics--ScenarioDef--ParseFilters_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::dtor$13 @ 0x18034A507 (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$13 @ 0x1803572EC (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$23 @ 0x180368E96 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$0 @ 0x180369706 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<std::wstring,long>::~map<std::wstring,long>(char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>(a1);
}
