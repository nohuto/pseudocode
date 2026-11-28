/*
 * XREFs of ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1802A4830
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801293B4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     wil::details::lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___::_lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___ @ 0x18029F7B4 (wil--details--lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___--_lambda_call__lambda_13fe.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1802A493C (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18029EB70 (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x18029F01C (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAggregateDataCacheE.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18029FF54 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?lock@?$weak_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@2@XZ @ 0x1802A72CC (-lock@-$weak_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@UAggre.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-20h]
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 == a1[14] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070057LL,
      v9);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    v14 = *(_QWORD *)(a2 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v4,
      byte_1803F8559,
      v5,
      v6,
      (__int64)&v14);
  }
  std::weak_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::lock(a2 + 24, &v10);
  if ( v10 )
  {
    v7 = *(_QWORD *)(a2 + 40);
    **(_QWORD **)(v7 + 8) = *(_QWORD *)v7;
    v8 = *(_QWORD *)v7;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(v7 + 8);
    --a1[12];
    std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
      v8,
      v7);
  }
  else
  {
    v12 = *(_OWORD *)&off_180383680;
    Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(
      (__int64)a1,
      (__int64)&v12,
      *(_QWORD *)(a2 + 16));
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>>>,0>(
    a1 + 13,
    &v14,
    a2);
  if ( v11 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
}
