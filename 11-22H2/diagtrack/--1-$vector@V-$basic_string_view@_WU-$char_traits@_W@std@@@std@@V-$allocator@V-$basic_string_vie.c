/*
 * XREFs of ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F007C
 * Callers:
 *     _std::_Regex_match1_wchar_t_const___std::allocator_std::sub_match_wchar_t_const______wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$3 @ 0x180349298 (_std--_Regex_match1_wchar_t_const___std--allocator_std--sub_match_wchar_t_const_____ea_180349298.c)
 *     _Microsoft::Diagnostics::IIdleResource::UpdateStatistics_::_1_::dtor$0 @ 0x180350140 (_Microsoft--Diagnostics--IIdleResource--UpdateStatistics_--_1_--dtor$0.c)
 *     _std::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t_____::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t______::_1_::dtor$2 @ 0x1803507EF (_std--_Matcher_std--_String_view_iterator_std--char_traits_wchar_t____wchar_t_std--_ea_1803507EF.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$3 @ 0x180352A4C (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentTransport::SendAgentMessage_::_1_::dtor$0 @ 0x180354362 (_Microsoft--Diagnostics--AgentTransport--SendAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::dtor$0 @ 0x18035BE32 (_Microsoft--Diagnostics--Agent--SendTriggerAsMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$0 @ 0x18035DEB3 (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::dtor$4 @ 0x18035E90F (_Microsoft--Diagnostics--IAgentIoReceiver--SendFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$4 @ 0x180363BE1 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace_::_1_::dtor$0 @ 0x180364631 (_Microsoft--Diagnostics--MiniSlot--GetRandomWeightedMiniTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x18036B921 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::wstring_view>::~vector<std::wstring_view>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
