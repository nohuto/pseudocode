/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18021D780
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18021D870 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180233C20 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 */

char __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm1
  char result; // al
  int v8; // [rsp+20h] [rbp-38h]
  __m128i v9; // [rsp+30h] [rbp-28h] BYREF
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *a3;
  v10 = *(__m128i *)&off_180336338;
  v9 = v3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    a2,
    (__int64)&v9,
    &v10,
    0,
    (_QWORD *)(a1 + 32));
  v9.m128i_i64[0] = (__int64)L"ph";
  v9.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v10, (__int64)a3, &v9);
  if ( !v10.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v8);
  result = JsonImplementType<unsigned __int64>::ConvertTo(
             *(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2],
             (unsigned __int64 *)(a1 + 24));
  if ( !result )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v8);
  return result;
}
