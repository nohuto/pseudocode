/*
 * XREFs of ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180187FB8
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x1801887AC (--$find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA-AVJsonIterator@@A.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027ED78 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        unsigned int a2,
        __m128i *a3,
        __m128i *a4)
{
  unsigned int v6; // edx

  v6 = JsonBuilder::Find<>(a1, a2, a3);
  if ( v6 )
    return (unsigned int)JsonBuilder::Find<>(a1, v6, a4);
  return v6;
}
