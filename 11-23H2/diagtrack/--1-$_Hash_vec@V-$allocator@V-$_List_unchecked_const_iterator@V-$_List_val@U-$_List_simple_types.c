/*
 * XREFs of ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800FA5B8
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1____::_1_::dtor$1 @ 0x1803499B2 (_std--_Hash_std--_Umap_traits_unsigned_long_std--basic_string_wchar_t_std--char_tra_ea_1803499B2.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$8 @ 0x18034DFE4 (_re2--Compiler--Compiler_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$90 @ 0x180359C27 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$90.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker_::_1_::dtor$4 @ 0x18035F6DC (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--TraceRequestOccurrenceTrack_ea_18035F6DC.c)
 *     _re2::DFA::DFA_::_1_::dtor$8 @ 0x180367CC5 (_re2--DFA--DFA_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$8 @ 0x18036B406 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(
        __int64 a1)
{
  __int64 result; // rax

  std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  result = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
