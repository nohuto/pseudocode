/*
 * XREFs of ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E154
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180124270 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088700 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D2118 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18018901C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MetricAppDataFix@@@details@wil@@QEAA_NXZ @ 0x18018E3D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MetricAppDataFix@@@deta.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateMetricAppDataPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  bool v2; // zf
  __m128i v3; // [rsp+20h] [rbp-30h] BYREF
  __m128i v4; // [rsp+30h] [rbp-20h] BYREF
  __m128i v5; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int16 v7; // [rsp+88h] [rbp+38h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MetricAppDataFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_MetricAppDataFix>::GetImpl'::`2'::impl) )
  {
    v3.m128i_i32[2] = 0;
    v3.m128i_i64[0] = (__int64)this + 16;
    v5 = v3;
    v4.m128i_i64[0] = (__int64)L"a";
    v4.m128i_i64[1] = 1LL;
    JsonBuilder::find<>((__int64)this + 16, &v3, (__int64)&v5, &v4);
    if ( v3.m128i_i32[2] )
    {
      v4.m128i_i64[0] = (__int64)L"ext";
      v4.m128i_i64[1] = 3LL;
      v5 = v4;
      v4 = v3;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v3, (__int64)&v4, &v5);
      v4.m128i_i64[0] = (__int64)L"app";
      v4.m128i_i64[1] = 3LL;
      v5 = v4;
      v4 = v3;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v3, (__int64)&v4, &v5);
      v4.m128i_i64[1] = 2LL;
      v4.m128i_i64[0] = (__int64)L"id";
      JsonBuilder::find<>((__int64)this + 16, &v5, (__int64)&v3, &v4);
      if ( v5.m128i_i32[2] )
        JsonBuilder::erase((_QWORD *)this + 2, &v4, (__int64)&v5);
      v5.m128i_i64[1] = 3LL;
      v5.m128i_i64[0] = (__int64)L"ver";
      JsonBuilder::find<>((__int64)this + 16, &v4, (__int64)&v3, &v5);
      if ( v4.m128i_i32[2] )
      {
        v5 = v4;
        JsonBuilder::erase((_QWORD *)this + 2, &v4, (__int64)&v5);
      }
      v5.m128i_i64[0] = (__int64)L"asId";
      v5.m128i_i64[1] = 4LL;
      JsonBuilder::find<>((__int64)this + 16, &v4, (__int64)&v3, &v5);
      if ( v4.m128i_i32[2] )
      {
        v5 = v4;
        JsonBuilder::erase((_QWORD *)this + 2, &v4, (__int64)&v5);
      }
      v5.m128i_i64[1] = 4LL;
      v5.m128i_i64[0] = (__int64)L"is1P";
      JsonBuilder::find<>((__int64)this + 16, &v4, (__int64)&v3, &v5);
      if ( v4.m128i_i32[2] )
      {
        v5 = v4;
        JsonBuilder::erase((_QWORD *)this + 2, &v4, (__int64)&v5);
      }
      v2 = (*((_BYTE *)this + 699) & 8) == 0;
      v5.m128i_i64[0] = (__int64)L"is1P";
      v5.m128i_i64[1] = 4LL;
      v4 = v3;
      v7 = 3;
      if ( v2 )
        v7 = 1;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        (__int64)this,
        (__int64)&v4,
        &v5,
        (char *)&v7);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x397,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
    }
  }
}
