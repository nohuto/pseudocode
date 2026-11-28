/*
 * XREFs of ??$?0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@Z @ 0x1802C136C
 * Callers:
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@Z @ 0x1802C1900 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAUMetricGroupI.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180205B88 (--0MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x1802C3344 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@__ea_1802C3344.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *a5)
{
  __int64 v8; // rbx
  __int64 i; // rcx

  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>();
  v8 = *(_QWORD *)(a1 + 8) + 32LL;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v8, a4);
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::MetricGroupInfo(
    (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v8 + 32),
    a5);
  **(_QWORD **)(a1 + 8) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + i + 24) = 0;
  return a1;
}
