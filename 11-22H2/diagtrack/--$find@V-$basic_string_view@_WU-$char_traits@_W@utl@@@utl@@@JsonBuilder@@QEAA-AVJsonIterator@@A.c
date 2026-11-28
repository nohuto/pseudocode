/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x180189B7C
 * Callers:
 *     ?GetBaseType@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18018B164 (-GetBaseType@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180284520 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180189388 (--$Find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV-$basic_stri.c)
 */

_OWORD *__fastcall JsonBuilder::find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  *(_QWORD *)&v7 = a1;
  DWORD2(v7) = JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
                 a1,
                 *(_DWORD *)(a3 + 8),
                 a4,
                 a5);
  result = a2;
  *a2 = v7;
  return result;
}
