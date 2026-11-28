/*
 * XREFs of ??1?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1802F41D8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::_Uhash_compare_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash_Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____0___::_Hash_std::_Uset_traits_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::_Uhash_compare_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash_Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____0____::_1_::dtor$0 @ 0x180368C51 (_std--_Hash_std--_Uset_traits_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std-.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$89 @ 0x18036940E (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$89.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802F10FC (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

void __fastcall std::list<std::pair<std::wstring,unsigned long>>::~list<std::pair<std::wstring,unsigned long>>(
        __int64 *a1)
{
  std::_List_node<std::pair<std::wstring,unsigned long>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring,unsigned long>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((char *)*a1, 0x38uLL);
}
