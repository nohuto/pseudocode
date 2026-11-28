/*
 * XREFs of ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180197184
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801972CC (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F4F10 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation(__int64 a1, __m128i *a2)
{
  __int64 v2; // rdi
  JsonValue *v4; // rcx
  char *v5; // rax
  __m128i v6; // xmm1
  __m128i v8; // [rsp+20h] [rbp-30h] BYREF
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  __m128i v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v12; // [rsp+60h] [rbp+10h] BYREF

  v8.m128i_i32[2] = 0;
  v2 = a1 + 8;
  v8.m128i_i64[0] = a1 + 8;
  v10 = v8;
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  JsonBuilder::find<>(a1 + 8, &v8, (__int64)&v10, &v9);
  if ( !v8.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43A,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v9.m128i_i64[1] = 3LL;
  v9.m128i_i64[0] = (__int64)L"ver";
  JsonBuilder::find<>(v2, &v10, (__int64)&v8, &v9);
  if ( !v10.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43D,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v4 = (JsonValue *)(*(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2]);
  if ( *((_BYTE *)v4 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x440,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8.m128i_i32[0]);
  v5 = JsonValue::Data(v4, &v12);
  v10.m128i_i64[1] = (unsigned __int64)v12 >> 1;
  v10.m128i_i64[0] = (__int64)v5;
  v6 = v10;
  if ( a2 )
    *a2 = v10;
  v9 = v6;
  v10 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  return std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v9, &v10);
}
