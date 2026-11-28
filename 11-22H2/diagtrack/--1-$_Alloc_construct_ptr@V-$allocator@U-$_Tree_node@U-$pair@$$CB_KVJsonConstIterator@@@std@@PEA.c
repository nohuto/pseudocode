/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18027F7C4
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D8C0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$_Emplace@AEA_KAEAVJsonConstIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonConstIterator@@@Z @ 0x18027E0DC (--$_Emplace@AEA_KAEAVJsonConstIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_.c)
 *     ??$_Emplace@AEA_KAEAVJsonIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonIterator@@@Z @ 0x18027E1B0 (--$_Emplace@AEA_KAEAVJsonIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std.c)
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@1@@Z @ 0x1802AB6F8 (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@W4FieldFlags.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802F55FC (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@V-$basic_string@_WU-$char_traits@.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__JsonConstIterator__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__JsonConstIterator__void________::_1_::dtor$0 @ 0x180364A7C (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const__Jso.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_view_wchar_t_std::char_traits_wchar_t____enum_JsonEventReaderBase::FieldFlags_std::less_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__enum_JsonEventReaderBase::FieldFlags____0___::_Emplace_hint_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__enum_JsonEventReaderBase::FieldFlags__const_&__::_1_::dtor$2 @ 0x18036707B (_std--_Tree_std--_Tmap_traits_std--basic_string_view_wchar_t_std--char_traits_wchar_t____enum_Js.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$116 @ 0x18036C300 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$116.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x38uLL);
}
