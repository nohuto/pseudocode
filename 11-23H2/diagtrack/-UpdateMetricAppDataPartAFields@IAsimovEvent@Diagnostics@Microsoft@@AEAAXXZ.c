/*
 * XREFs of ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAA4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801244E0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084D10 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D5368 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180187C4C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateMetricAppDataPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  _QWORD *v1; // rbx
  bool v3; // zf
  __m128i v4; // [rsp+20h] [rbp-30h] BYREF
  __m128i v5; // [rsp+30h] [rbp-20h] BYREF
  __m128i v6; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int16 v8; // [rsp+80h] [rbp+30h] BYREF

  v4.m128i_i32[2] = 0;
  v1 = (_QWORD *)((char *)this + 16);
  v4.m128i_i64[0] = (__int64)this + 16;
  v6 = v4;
  v5.m128i_i64[0] = (__int64)L"a";
  v5.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((__int64)this + 16, &v4, (__int64)&v6, &v5);
  if ( v4.m128i_i32[2] )
  {
    v5.m128i_i64[0] = (__int64)L"ext";
    v5.m128i_i64[1] = 3LL;
    v6 = v5;
    v5 = v4;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v4, (__int64)&v5, &v6);
    v5.m128i_i64[0] = (__int64)L"app";
    v5.m128i_i64[1] = 3LL;
    v6 = v5;
    v5 = v4;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v4, (__int64)&v5, &v6);
    v5.m128i_i64[1] = 2LL;
    v5.m128i_i64[0] = (__int64)L"id";
    JsonBuilder::find<>((__int64)v1, &v6, (__int64)&v4, &v5);
    if ( v6.m128i_i32[2] )
      JsonBuilder::erase(v1, &v5, (__int64)&v6);
    v6.m128i_i64[1] = 3LL;
    v6.m128i_i64[0] = (__int64)L"ver";
    JsonBuilder::find<>((__int64)v1, &v5, (__int64)&v4, &v6);
    if ( v5.m128i_i32[2] )
    {
      v6 = v5;
      JsonBuilder::erase(v1, &v5, (__int64)&v6);
    }
    v6.m128i_i64[0] = (__int64)L"asId";
    v6.m128i_i64[1] = 4LL;
    JsonBuilder::find<>((__int64)v1, &v5, (__int64)&v4, &v6);
    if ( v5.m128i_i32[2] )
    {
      v6 = v5;
      JsonBuilder::erase(v1, &v5, (__int64)&v6);
    }
    v6.m128i_i64[1] = 4LL;
    v6.m128i_i64[0] = (__int64)L"is1P";
    JsonBuilder::find<>((__int64)v1, &v5, (__int64)&v4, &v6);
    if ( v5.m128i_i32[2] )
    {
      v6 = v5;
      JsonBuilder::erase(v1, &v5, (__int64)&v6);
    }
    v3 = (*((_BYTE *)this + 699) & 8) == 0;
    v6.m128i_i64[0] = (__int64)L"is1P";
    v6.m128i_i64[1] = 4LL;
    v5 = v4;
    v8 = 3;
    if ( v3 )
      v8 = 1;
    Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
      (__int64)this,
      (__int64)&v5,
      &v6,
      (char *)&v8);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x36C,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x80004005LL);
  }
}
