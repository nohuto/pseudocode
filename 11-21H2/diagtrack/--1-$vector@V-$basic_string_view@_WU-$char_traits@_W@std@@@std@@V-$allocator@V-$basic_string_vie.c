/*
 * XREFs of ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18013748C
 * Callers:
 *     _std::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t_____::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t______::_1_::dtor$2 @ 0x180313218 (_std--_Matcher_std--_String_view_iterator_std--char_traits_wchar_t____wchar_t_std--_ea_180313218.c)
 *     _std::_Regex_match1_wchar_t_const___std::allocator_std::sub_match_wchar_t_const______wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$3 @ 0x1803132A8 (_std--_Regex_match1_wchar_t_const___std--allocator_std--sub_match_wchar_t_const_____ea_1803132A8.c)
 *     _Microsoft::Diagnostics::IIdleResource::UpdateStatistics_::_1_::dtor$0 @ 0x180316F3A (_Microsoft--Diagnostics--IIdleResource--UpdateStatistics_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$3 @ 0x180318D40 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentTransport::SendAgentMessage_::_1_::dtor$0 @ 0x1803194FA (_Microsoft--Diagnostics--AgentTransport--SendAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::dtor$1 @ 0x18031F2B2 (_Microsoft--Diagnostics--Agent--SendTriggerAsMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$0 @ 0x18032131C (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::dtor$4 @ 0x180321B62 (_Microsoft--Diagnostics--IAgentIoReceiver--SendFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____void__::_1_::dtor$0 @ 0x1803260EB (_Microsoft--Diagnostics--Utils--General--make_vector_from_convertible_types_std--basic_string_vi.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$3 @ 0x180326248 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x18032BD6C (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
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
