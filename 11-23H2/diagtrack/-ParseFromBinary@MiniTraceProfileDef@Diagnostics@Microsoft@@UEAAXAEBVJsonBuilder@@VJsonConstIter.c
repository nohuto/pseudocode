/*
 * XREFs of ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18023DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180228530 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  bool result; // al
  __m128i v10; // [rsp+20h] [rbp-20h] BYREF
  __m128i v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v11 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(a1, a2, &v11);
  v11.m128i_i64[0] = (__int64)L"re";
  v11.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v10, (__int64)a3, &v11);
  if ( !v10.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB3,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v10.m128i_i32[0]);
  v6 = *(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2];
  if ( *(_BYTE *)(v6 + 7) != 0xF9 )
  {
    *(_BYTE *)(a1 + 64) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB4,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v10.m128i_i32[0]);
  }
  *(_BYTE *)(a1 + 64) = JsonImplementType<bool>::GetUnchecked(v6);
  v11.m128i_i64[0] = (__int64)L"al";
  v11.m128i_i64[1] = 2LL;
  v10 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&v10, (__int64)a3, &v11);
  v7 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8));
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB8,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v10.m128i_i32[0]);
  v8 = *(_QWORD *)v10.m128i_i64[0] + 4LL * v7;
  if ( *(_BYTE *)(v8 + 7) != 0xF9 )
  {
    *(_BYTE *)(a1 + 65) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB9,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v10.m128i_i32[0]);
  }
  result = JsonImplementType<bool>::GetUnchecked(v8);
  *(_BYTE *)(a1 + 65) = result;
  return result;
}
