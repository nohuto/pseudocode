/*
 * XREFs of ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B3370
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180030B60 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802B3754 (-_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  char result; // al
  __int64 v9; // rdx
  __m128i v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-20h] BYREF
  __int16 v12; // [rsp+80h] [rbp+20h] BYREF
  __int16 v13; // [rsp+90h] [rbp+30h]

  v10 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, &v10);
  v6 = *a3;
  v10 = *(__m128i *)&off_1803839D0;
  pExceptionObject = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&pExceptionObject, &v10, 0, a1 + 16);
  v7 = *a3;
  LOBYTE(v12) = 0;
  pExceptionObject = *(__m128i *)&off_1803839C0;
  v10 = v7;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
             a2,
             (__int64)&v10,
             &pExceptionObject,
             0LL,
             &v12);
  if ( result )
  {
    LOBYTE(v9) = v12;
    pExceptionObject = *(__m128i *)Microsoft::Diagnostics::AsimovSyntheticType::_from_value_loop(&v10, v9, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
    {
      LOBYTE(v12) = 1;
      HIBYTE(v12) = byte_1803C1478[pExceptionObject.m128i_i64[1]];
    }
    else
    {
      v12 = 0;
    }
    if ( !(_BYTE)v12 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)&pExceptionObject,
        "AsimovSyntheticType::_from_integral: invalid argument");
      throw (std::runtime_error *)&pExceptionObject;
    }
    HIBYTE(v13) = HIBYTE(v12);
    LOBYTE(v13) = 1;
    result = 1;
    *(_WORD *)(a1 + 56) = v13;
  }
  return result;
}
