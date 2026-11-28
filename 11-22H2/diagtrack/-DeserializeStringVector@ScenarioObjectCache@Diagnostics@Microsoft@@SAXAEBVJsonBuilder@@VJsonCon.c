/*
 * XREFs of ?DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180025CB0
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x18015A8D4 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Emplace_reallocate@PEB_W_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_W$$QEA_K@Z @ 0x1802466AC (--$_Emplace_reallocate@PEB_W_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVector(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  JsonBuilder *v10; // rsi
  unsigned int i; // edi
  JsonValue *v12; // rcx
  char v13; // al
  JsonBuilder *v14; // r8
  JsonBuilder *v15; // rdx
  __int64 v16; // rax
  __int128 v17; // [rsp+20h] [rbp-30h] BYREF
  JsonBuilder *v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v22; // [rsp+70h] [rbp+20h] BYREF
  JsonBuilder *v23; // [rsp+78h] [rbp+28h] BYREF
  JsonBuilder *v24; // [rsp+80h] [rbp+30h] BYREF

  v5 = *a3;
  v18[0] = (JsonBuilder *)a3->m128i_i64[0];
  v18[1] = (JsonBuilder *)_mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v17, a2, (__m128i *)v18);
  if ( DWORD2(v17) )
  {
    v8 = v17;
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * DWORD2(v17) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3FE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v17);
    JsonBuilder::cbegin(v17, v18, &v17);
    result = JsonBuilder::cend(v8, v19, &v17);
    v9 = a5;
    v10 = v18[0];
    for ( i = (unsigned int)v18[1]; i != v20; i = result )
    {
      v12 = (JsonValue *)(*(_QWORD *)v10 + 4LL * i);
      if ( *((_BYTE *)v12 + 7) == 0xF5 )
      {
        v18[0] = (JsonBuilder *)JsonValue::Data(v12, &v22);
        v18[1] = (JsonBuilder *)((unsigned __int64)v22 >> 1);
        v13 = 0;
        v17 = *(_OWORD *)v18;
        v14 = v18[1];
        v15 = v18[0];
      }
      else
      {
        v15 = 0LL;
        v13 = 1;
        v14 = 0LL;
      }
      if ( v13 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x402,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v17);
      v16 = *(_QWORD *)(v9 + 8);
      v23 = v14;
      v24 = v15;
      if ( v16 == *(_QWORD *)(v9 + 16) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wchar_t const *,unsigned __int64>(
          v9,
          v16,
          &v24,
          &v23,
          v17,
          *((_QWORD *)&v17 + 1));
      }
      else
      {
        std::wstring::wstring(v16, v15, v14);
        *(_QWORD *)(v9 + 8) += 32LL;
      }
      result = JsonBuilder::NextIndex(v10, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v17);
    return std::vector<std::wstring>::clear(a5);
  }
  return result;
}
