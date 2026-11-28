/*
 * XREFs of ??$DeserializeSimpleConvertTo@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18027C59C
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  JsonValue *v8; // rcx
  _QWORD *v9; // rax
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a3;
  v10.m128i_i64[0] = a3->m128i_i64[0];
  v10.m128i_i64[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v11, a2, &v10);
  if ( DWORD2(v11) )
  {
    v8 = (JsonValue *)(*(_QWORD *)v11 + 4LL * DWORD2(v11));
    if ( *((_BYTE *)v8 + 7) != 0xF5 )
    {
      v9 = a5;
      *a5 = 0LL;
      v9[1] = 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v10.m128i_i32[0]);
    }
    *(_QWORD *)&v11 = JsonValue::Data(v8, &v13);
    *((_QWORD *)&v11 + 1) = (unsigned __int64)v13 >> 1;
    *(_OWORD *)a5 = v11;
    return 1;
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v10.m128i_i32[0]);
    return 0;
  }
}
