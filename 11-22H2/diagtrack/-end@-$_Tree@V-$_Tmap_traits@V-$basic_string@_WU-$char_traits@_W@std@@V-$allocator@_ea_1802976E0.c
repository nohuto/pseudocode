/*
 * XREFs of ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@XZ @ 0x1802976E0
 * Callers:
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802927DC (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>,0>>::end(
        _QWORD *a1,
        _QWORD *a2)
{
  *a2 = *a1;
  return a2;
}
