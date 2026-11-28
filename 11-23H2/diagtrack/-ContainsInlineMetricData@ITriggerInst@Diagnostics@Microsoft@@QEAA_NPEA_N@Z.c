/*
 * XREFs of ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x18027ECF4
 * Callers:
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x18027FC5C (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetBaseType@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180189CC0 (-GetBaseType@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027ED78 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(
        Microsoft::Diagnostics::ITriggerInst *this,
        bool *a2)
{
  __m128i *BaseType; // rax
  char *v6; // [rsp+20h] [rbp-28h] BYREF

  BaseType = (__m128i *)Microsoft::Diagnostics::IAsimovEvent::GetBaseType((__int64)this, &v6);
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
          BaseType->m128i_i64[0],
          _mm_srli_si128(*BaseType, 8).m128i_i64[0],
          L"MetricData",
          _mm_srli_si128(*(__m128i *)&off_180381460, 8).m128i_i64[0]) )
    return 0;
  if ( a2 )
    *a2 = Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(this);
  return 1;
}
