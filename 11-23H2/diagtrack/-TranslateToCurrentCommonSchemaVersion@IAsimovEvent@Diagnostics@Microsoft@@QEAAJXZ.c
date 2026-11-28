/*
 * XREFs of ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018C6F0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084D10 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F2534 (--$-9_WU-$char_traits@_W@std@@$01@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x180187FF4 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018A050 (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char v2; // al
  const char *v3; // r9
  int v5; // ebx
  __int64 v6; // rdx
  __m128i v7; // xmm6
  char v8; // r9
  __m128i v9; // [rsp+30h] [rbp-58h] BYREF
  __m128i v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i v11; // [rsp+50h] [rbp-38h] BYREF
  __m128i v12; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9 = 0uLL;
    v2 = Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation((__int64)this, (char **)&v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x573,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                           v3);
  }
  if ( !v2 )
    return 0LL;
  v10.m128i_i64[0] = (__int64)L"3.0";
  v10.m128i_i64[1] = 3LL;
  v11 = v10;
  v10 = v9;
  if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(&v10, &v11) )
  {
    v5 = -2147023258;
    v6 = 1404LL;
  }
  else
  {
    *(_WORD *)v9.m128i_i64[0] = 52;
    v11.m128i_i64[0] = (__int64)L"a";
    v11.m128i_i64[1] = 1LL;
    v10.m128i_i64[0] = (__int64)this + 16;
    v10.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64)this + 16, &v9, (__int64)&v10, &v11);
    if ( v9.m128i_i32[2] )
    {
      v11.m128i_i64[0] = (__int64)L"cV";
      v11.m128i_i64[1] = 2LL;
      JsonBuilder::find<>((__int64)this + 16, &v10, (__int64)&v9, &v11);
      if ( !v10.m128i_i32[2] )
        return 0LL;
      v11.m128i_i64[0] = (__int64)L"ext";
      v11.m128i_i64[1] = 3LL;
      v7 = v9;
      v10 = v9;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v9, (__int64)&v10, &v11);
      v11.m128i_i64[0] = (__int64)L"mscv";
      v11.m128i_i64[1] = 4LL;
      v10 = v9;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v9, (__int64)&v10, &v11);
      v11 = *(__m128i *)&off_18037D2F0;
      v10 = v9;
      v9 = *(__m128i *)&off_18037D2F0;
      v12 = v7;
      v5 = Microsoft::Diagnostics::IAsimovEvent::MoveJsonElement<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
             (__int64)this,
             (__int64)&v12,
             &v9,
             v8,
             (__int64)&v10,
             &v11);
      if ( v5 >= 0 )
        return 0LL;
      v6 = 1419LL;
    }
    else
    {
      v5 = -2147024883;
      v6 = 1412LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
