/*
 * XREFs of ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180116F18
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800BFAA0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  char result; // al
  __int64 v8; // r9
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *a3;
  v9.m128i_i64[0] = a3->m128i_i64[0];
  v9.m128i_i64[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v10, a2, &v9);
  if ( DWORD2(v10) )
  {
    v8 = *(_QWORD *)v10 + 4LL * DWORD2(v10);
    if ( *(_BYTE *)(v8 + 7) != 1 )
    {
      *a5 = 0LL;
      a5[1] = 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v9.m128i_i32[0]);
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v10,
      v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v8 + 8));
    result = 1;
    *(_OWORD *)a5 = v10;
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v9.m128i_i32[0]);
    return 0;
  }
  return result;
}
