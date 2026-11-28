/*
 * XREFs of ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18027C66C
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x180213F5C (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned char>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 *v8; // rbx
  __int64 v9; // rbx
  JsonBuilder *v10; // rsi
  unsigned int i; // edi
  _BYTE *v12; // rdx
  __int64 *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-28h]
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char v19; // [rsp+60h] [rbp+10h] BYREF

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
    v9 = (__int64)a5;
    v10 = (JsonBuilder *)v15.m128i_i64[0];
    for ( i = v15.m128i_u32[2]; i != v17; i = result )
    {
      if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v10 + 4LL * i, &v19) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x443,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v13);
      v12 = *(_BYTE **)(v9 + 8);
      if ( v12 == *(_BYTE **)(v9 + 16) )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v9, v12, &v19);
      }
      else
      {
        *v12 = v19;
        ++*(_QWORD *)(v9 + 8);
      }
      result = JsonBuilder::NextIndex(v10, i);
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
