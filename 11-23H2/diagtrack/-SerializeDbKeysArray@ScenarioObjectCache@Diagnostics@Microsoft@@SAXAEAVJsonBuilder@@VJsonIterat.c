/*
 * XREFs of ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800E6EF8
 * Callers:
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E6CA0 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024DE30 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(
        unsigned __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4)
{
  __m128i v6; // xmm0
  __int16 *v7; // r14
  char *v8; // rdi
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-21h]
  __int64 v12[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v13[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v14; // [rsp+78h] [rbp+7h] BYREF
  __int128 v15; // [rsp+88h] [rbp+17h] BYREF
  __int128 v16; // [rsp+98h] [rbp+27h] BYREF
  __int128 v17; // [rsp+A8h] [rbp+37h] BYREF
  __int16 Src; // [rsp+E0h] [rbp+6Fh] BYREF
  _QWORD *v19; // [rsp+E8h] [rbp+77h]

  v19 = a3;
  v6 = *(__m128i *)a4;
  v10 = *a4;
  v11 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v15, 0, a2, (char *)&v10, 0xFEu, 0, 0LL);
  v7 = (__int16 *)a3[1];
  v8 = (char *)*a3;
  if ( (__int16 *)*a3 != v7 )
  {
    v10 = (__int64)&LocaleName;
    v11 = 0LL;
    v12[1] = 2LL;
    v13[1] = 1LL;
    do
    {
      JsonBuilder::AddValue(a1, &v14, 0, (__int64)&v15, (char *)&v10, 0xFFu, 0, 0LL);
      Src = *(_WORD *)v8;
      v12[0] = (__int64)L"ty";
      JsonBuilder::AddValue(a1, &v16, 0, (__int64)&v14, (char *)v12, 0xF6u, 2u, (char *)&Src);
      v13[0] = (__int64)L"h";
      JsonBuilder::AddValue(a1, &v17, 0, (__int64)&v14, (char *)v13, 0xF6u, 8u, v8 + 8);
      v8 += 16;
    }
    while ( v8 != (char *)v7 );
  }
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(a3);
}
