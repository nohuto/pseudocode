/*
 * XREFs of ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x18027D958
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281658 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAA?A_TAEBK@Z @ 0x1801F4F6C (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAA-A_TAEBK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned long>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 *v8; // rbx
  JsonBuilder *v9; // rdi
  unsigned int i; // ebx
  __int64 *v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-28h]
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v17; // [rsp+60h] [rbp+10h] BYREF

  v5 = *a3;
  v13.m128i_i64[0] = a3->m128i_i64[0];
  v13.m128i_i64[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v11, a2, &v13);
  if ( v12 )
  {
    v8 = v11;
    if ( *(_BYTE *)(*v11 + 4LL * v12 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v11);
    JsonBuilder::cbegin(v11, (__int64)&v13, (__int64)&v11);
    result = JsonBuilder::cend(v8, (__int64)v14, (__int64)&v11);
    v9 = (JsonBuilder *)v13.m128i_i64[0];
    for ( i = v13.m128i_u32[2]; i != v15; i = result )
    {
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v9 + 4LL * i, &v17) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x443,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v11);
      std::vector<unsigned long>::emplace_back<unsigned long const &>((__int64)a5, &v17);
      result = JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x436,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v11);
    result = *a5;
    a5[1] = *a5;
  }
  return result;
}
