/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180164F20
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_1_::dtor$2 @ 0x180349B65 (_Microsoft--Diagnostics--TraceManager--OnTimerExpire_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$13 @ 0x18036157E (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TraceSessionUsage::Fire_::_1_::dtor$0 @ 0x18036ADA5 (_Microsoft--Diagnostics--TraceSessionUsage--Fire_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<std::wstring,Microsoft::Diagnostics::TraceSessionDetails>::~map<std::wstring,Microsoft::Diagnostics::TraceSessionDetails>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>(a1);
}
