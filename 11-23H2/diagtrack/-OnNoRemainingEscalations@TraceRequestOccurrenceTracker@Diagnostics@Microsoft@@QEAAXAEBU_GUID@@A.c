/*
 * XREFs of ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x180138FE8
 * Callers:
 *     ?OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800B9DD0 (-OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@2@_K@Z @ 0x1800D6574 (-_Erase_bucket@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObj.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@PEAX@2@QEAU32@@Z @ 0x1801390B8 (-_Unchecked_erase@-$list@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Mi.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x180139118 (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ??$?RUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@U0123@@?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@std@@QEBA_NAEBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@0@Z @ 0x18027A990 (--$-RUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@U0123@@-$_Uhash_compare.c)
 */

void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnNoRemainingEscalations(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int128 v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // r10
  _QWORD *v13; // r10
  __int64 v14; // r11
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  std::_Mutex_base::lock(this);
  v6 = (__int128)*a2;
  v16 = *a3;
  v15 = v6;
  v8 = Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash::operator()(v7, &v15);
  v10 = *((_QWORD *)this + 13);
  v11 = *((_QWORD *)this + 16) & v8;
  v12 = *(_QWORD *)(v10 + 16 * v11 + 8);
  if ( v12 == *((_QWORD *)this + 11) )
  {
LABEL_5:
    v13 = 0LL;
  }
  else
  {
    while ( (unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>::operator()<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>(
                               v9,
                               &v15,
                               v12 + 16) )
    {
      if ( v13 == *(_QWORD **)(v10 + 8 * v14) )
        goto LABEL_5;
      v12 = v13[1];
    }
  }
  if ( v13 )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase_bucket(
      (__int64)this + 80,
      v13,
      v11);
    std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::_Unchecked_erase((char *)this + 88);
  }
  _Mtx_unlock(this);
}
