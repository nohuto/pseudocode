/*
 * XREFs of ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3670
 * Callers:
 *     <none>
 * Callees:
 *     ?_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x18003A430 (-_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003B7B0 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800840F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180084800 (-DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800B41F0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800E41A0 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@FileInfoProperty@Diagnostics@Microsoft@@SA?AV123@J@Z @ 0x1800E452C (-_from_integral@FileInfoProperty@Diagnostics@Microsoft@@SA-AV123@J@Z.c)
 */

char __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __m128i v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h]

  v12 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, (__int64)a2, &v12);
  v6 = *a3;
  v12 = *(__m128i *)&off_1803353E8;
  v13 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v12, 0, (void **)(a1 + 56));
  v7 = *a3;
  v13 = *(__m128i *)&off_180335378;
  v12 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(a2, (__int64)&v12, &v13, (__int64 **)(a1 + 88));
  v14 = 0;
  v8 = *a3;
  v13 = *(__m128i *)&off_180335368;
  v12 = v8;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
                          (_DWORD)a2,
                          (unsigned int)&v12,
                          (unsigned int)&v13,
                          0,
                          (__int64)&v14) )
  {
    LOBYTE(v15) = 1;
    HIDWORD(v15) = *(_DWORD *)Microsoft::Diagnostics::FileInfoProperty::_from_integral(&v14, v14);
    *(_QWORD *)(a1 + 104) = v15;
  }
  v14 = 0;
  v9 = *a3;
  v13 = *(__m128i *)&off_180335348;
  v12 = v9;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v12,
         &v13,
         0,
         &v14) )
  {
    LOBYTE(v15) = 1;
    HIDWORD(v15) = *Microsoft::Diagnostics::Filters::ComparisonOperator::_from_integral((__int64)&v14, v14);
    *(_QWORD *)(a1 + 112) = v15;
  }
  v10 = *a3;
  v13 = *(__m128i *)&off_180335358;
  v12 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v12,
           (__int64)&v13,
           0,
           (bool *)(a1 + 120));
}
