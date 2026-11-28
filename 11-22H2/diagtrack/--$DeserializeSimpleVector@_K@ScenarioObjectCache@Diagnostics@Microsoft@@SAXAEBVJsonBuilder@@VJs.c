/*
 * XREFs of ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18027DC0C
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281658 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAA?A_TAEB_K@Z @ 0x180161088 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAA-A_TAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  JsonBuilder *v11; // rdi
  unsigned int i; // ebx
  __int64 *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-28h]
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int64 v19; // [rsp+60h] [rbp+10h] BYREF

  v5 = *a3;
  v15.m128i_i64[0] = a3->m128i_i64[0];
  v15.m128i_i64[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v13, a2, &v15);
  if ( v14 )
  {
    v8 = v13;
    if ( *(_BYTE *)(*v13 + 4LL * v14 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v13);
    JsonBuilder::cbegin(v13, (__int64)&v15, (__int64)&v13);
    result = JsonBuilder::cend(v8, (__int64)v16, (__int64)&v13);
    v11 = (JsonBuilder *)v15.m128i_i64[0];
    for ( i = v15.m128i_u32[2]; i != v17; i = result )
    {
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v11 + 4LL * i, &v19, v9, v10) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x443,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v13);
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)a5, &v19);
      result = JsonBuilder::NextIndex(v11, i);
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
        (int)v13);
    result = *a5;
    a5[1] = *a5;
  }
  return result;
}
