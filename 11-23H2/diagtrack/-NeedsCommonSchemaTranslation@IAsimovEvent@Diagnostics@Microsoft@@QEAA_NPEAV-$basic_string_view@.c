/*
 * XREFs of ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018A050
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018C6F0 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800B2A20 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation(__int64 a1, char **a2)
{
  __int64 v2; // rdi
  JsonValue *v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __m128i v8; // [rsp+20h] [rbp-30h] BYREF
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  __m128i v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v12; // [rsp+60h] [rbp+10h] BYREF

  v8.m128i_i32[2] = 0;
  v2 = a1 + 16;
  v8.m128i_i64[0] = a1 + 16;
  v10 = v8;
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  JsonBuilder::find<>(a1 + 16, &v8, (__int64)&v10, &v9);
  if ( !v8.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x532,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v9.m128i_i64[1] = 3LL;
  v9.m128i_i64[0] = (__int64)L"ver";
  JsonBuilder::find<>(v2, &v10, (__int64)&v8, &v9);
  if ( !v10.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x535,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v4 = (JsonValue *)(*(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2]);
  if ( *((_BYTE *)v4 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x538,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v5 = JsonValue::Data(v4, &v12);
  v6 = (unsigned __int64)v12 >> 1;
  v10.m128i_i64[0] = (__int64)v5;
  v10.m128i_i64[1] = v6;
  if ( a2 )
  {
    *a2 = v5;
    a2[1] = (char *)v6;
  }
  v9 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  return std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v10, &v9);
}
