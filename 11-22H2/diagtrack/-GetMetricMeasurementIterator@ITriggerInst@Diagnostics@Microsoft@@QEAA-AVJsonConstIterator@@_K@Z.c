/*
 * XREFs of ?GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@_K@Z @ 0x180280ECC
 * Callers:
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802A0B10 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A2B70 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027EBF4 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMetricMeasurementIterator(
        __int64 a1,
        _OWORD *a2,
        unsigned __int64 a3)
{
  _OWORD *v4; // r10
  _QWORD *v6; // r11
  __int128 v7; // xmm0
  _OWORD *result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  unsigned __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = a2;
  if ( !*(_QWORD *)(a1 + 848)
    || (std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_lower_bound<unsigned __int64>(
          *(__int64 **)(a1 + 848),
          (__int64)&v9,
          &v11),
        *(_BYTE *)(v10 + 25))
    || a3 < *(_QWORD *)(v10 + 32)
    || v10 == *v6 )
  {
    DWORD2(v9) = 0;
    *(_QWORD *)&v9 = a1 + 16;
    v7 = v9;
  }
  else
  {
    v7 = *(_OWORD *)(v10 + 40);
  }
  result = v4;
  *v4 = v7;
  return result;
}
