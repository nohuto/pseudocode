/*
 * XREFs of ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123820
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180081BF0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180082CC0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800840F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B33D0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180123CA0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 */

char __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __m128i v14; // [rsp+40h] [rbp-10h] BYREF

  v13 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, &v13);
  v6 = *a3;
  v13 = *(__m128i *)&off_180335E68;
  v14 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &v13, 0, (void **)(a1 + 16));
  v7 = *a3;
  v14 = *(__m128i *)&off_180335E48;
  v13 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v13,
    &v14,
    0,
    (unsigned __int64 *)(a1 + 72));
  v8 = *a3;
  v14 = *(__m128i *)&off_180335D78;
  v13 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v13,
    (__int64)&v14,
    0,
    (bool *)(a1 + 56));
  v9 = *a3;
  v14 = *(__m128i *)&off_180335D88;
  v13 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    (_DWORD)a2,
    (unsigned int)&v13,
    (unsigned int)&v14,
    0,
    a1 + 80);
  v10 = *a3;
  v14 = *(__m128i *)&off_180335E78;
  v13 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    a2,
    (__int64)&v13,
    &v14,
    0,
    (_BYTE *)(a1 + 57));
  v11 = *a3;
  v14 = *(__m128i *)&off_180335E58;
  v13 = v11;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           a2,
           (__int64)&v13,
           &v14,
           0,
           (unsigned __int64 *)(a1 + 64));
}
