/*
 * XREFs of ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802F8EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180082930 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180082CC0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x1802F97D8 (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __int64 v7; // rdx
  __m128i v8; // xmm1
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+60h] [rbp+10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v10);
  v6 = *a3;
  v12 = 0;
  v10 = *(__m128i *)&off_18034A350;
  v11 = v6;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v11,
         &v10,
         0,
         &v12) )
  {
    LOBYTE(v7) = v12;
    *(_BYTE *)(a1 + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(
                                       &v12,
                                       v7);
  }
  v8 = *a3;
  v11 = *(__m128i *)&off_18034A340;
  v10 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
           a2,
           (__int64)&v10,
           &v11,
           0,
           (_QWORD *)(a1 + 136));
}
