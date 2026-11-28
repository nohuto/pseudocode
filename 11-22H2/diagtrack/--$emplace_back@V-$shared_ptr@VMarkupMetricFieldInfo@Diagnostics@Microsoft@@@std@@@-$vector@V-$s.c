/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18028F158
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MarkupDimensionDef>>(
             a1,
             (char *)v3,
             a2);
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)v3 = *a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  result = (char *)a1[1];
  a1[1] = result + 16;
  return result;
}
