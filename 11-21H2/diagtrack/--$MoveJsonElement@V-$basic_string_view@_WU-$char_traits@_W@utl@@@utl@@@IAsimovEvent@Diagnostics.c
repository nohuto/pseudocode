/*
 * XREFs of ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x180195650
 * Callers:
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801972CC (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801214F4 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveJsonElement<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        __m128i *a6)
{
  __m128i v6; // xmm0
  _BYTE *v7; // rbx
  JsonValue *v9; // rcx
  __m128i v10; // xmm1
  __int64 v11; // r8
  __m128i v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-30h] BYREF
  DWORD dwFlags[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  unsigned int v17; // [rsp+98h] [rbp+28h] BYREF

  LOBYTE(v17) = a4;
  v6 = *a3;
  v7 = (_BYTE *)(a1 + 8);
  v13[0] = a3->m128i_i64[0];
  v13[1] = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1 + 8, &v12, a2, (__m128i *)v13);
  if ( !v12.m128i_i32[2] )
    return 0LL;
  v9 = (JsonValue *)(*(_QWORD *)v12.m128i_i64[0] + 4LL * v12.m128i_u32[2]);
  if ( *((_BYTE *)v9 + 7) == 0xF5 )
  {
    v13[0] = (__int64)JsonValue::Data(v9, &v17);
    v13[1] = (unsigned __int64)v17 >> 1;
    *(_OWORD *)dwFlags = *(_OWORD *)v13;
    v10 = *a6;
    v13[0] = a6->m128i_i64[0];
    v13[1] = _mm_srli_si128(v10, 8).m128i_u64[0];
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v15,
      v7,
      v11,
      a5,
      (char **)v13,
      (__int64)dwFlags);
    *(__m128i *)dwFlags = v12;
    JsonBuilder::erase(v7, &v15, (__int64)dwFlags);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x466,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)0x8007000DLL);
  return 2147942413LL;
}
