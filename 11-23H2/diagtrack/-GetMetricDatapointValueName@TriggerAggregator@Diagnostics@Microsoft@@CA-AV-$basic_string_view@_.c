/*
 * XREFs of ?GetMetricDatapointValueName@TriggerAggregator@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VFieldAggregationMode@23@@Z @ 0x1802A0B54
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A3DC8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180167D28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::GetMetricDatapointValueName(
        _OWORD *a1,
        unsigned __int8 a2)
{
  __int128 v2; // xmm0
  _OWORD *result; // rax
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case 1u:
    case 2u:
    case 3u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricGaugeDatapointValueName;
      break;
    case 4u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricSumDatapointValueName;
      break;
    case 5u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricMinDatapointValueName;
      break;
    case 6u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricMaxDatapointValueName;
      break;
    case 7u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricHistogramBucketsDatapointValueName;
      break;
    default:
      if ( (unsigned int)a2 - 8 > 1 )
      {
        v4 = wil::verify_hresult<long>(0x80070057);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x131,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerAggregator.h",
          (const char *)v4,
          v5);
      }
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricCountDatapointValueName;
      break;
  }
  result = a1;
  *a1 = v2;
  return result;
}
