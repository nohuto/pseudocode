/*
 * XREFs of ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027FF18
 * Callers:
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x18027FE94 (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180189388 (--$Find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV-$basic_stri.c)
 */

bool __fastcall Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 *v1; // rbx
  unsigned int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 16);
  v6.m128i_i64[1] = 4LL;
  v6.m128i_i64[0] = (__int64)L"data";
  v2 = JsonBuilder::Find<>((__int64 *)this + 2, 0, &v6);
  if ( v2 )
    v2 = JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
           v1,
           v2,
           &off_180383440,
           (__m128i *)&off_180383460);
  v3 = v2;
  v4 = *v1;
  v7 = 0;
  return ConvertToJsonUInt_unsigned_char_(v4 + 4 * v3, &v7) && v7 == 2;
}
