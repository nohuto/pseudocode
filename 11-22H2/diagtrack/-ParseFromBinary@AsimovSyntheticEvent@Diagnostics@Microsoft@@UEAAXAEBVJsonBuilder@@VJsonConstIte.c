/*
 * XREFs of ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027C890
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180282AE0 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm6
  int v8; // [rsp+20h] [rbp-40h]
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary(a1, a2, &v10);
  v6 = *(_QWORD *)(a1 + 928);
  v10 = *a3;
  (*(void (__fastcall **)(__int64, __int64 *, __m128i *))(v6 + 40))(a1 + 928, a2, &v10);
  v10.m128i_i64[0] = (__int64)L"asev";
  v10.m128i_i64[1] = 4LL;
  JsonBuilder::find<>(a2, (__int64)&v9, (__int64)a3, &v10);
  if ( !DWORD2(v9) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29D,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v8);
  if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * DWORD2(v9) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x8007000DLL,
      v8);
  v7 = v9;
  v10 = *(__m128i *)&off_180383070;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (unsigned __int64 *)(a1 + 1024));
  v9 = v7;
  v10 = *(__m128i *)&off_180383080;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (unsigned __int64 *)(a1 + 1032));
  v9 = v7;
  v10 = *(__m128i *)&off_180383050;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 1, a1 + 1048);
  v9 = v7;
  v10 = *(__m128i *)&off_180383060;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (_OWORD *)(a1 + 1080));
  Microsoft::Diagnostics::AsimovSyntheticEvent::RepopulateJsonState((Microsoft::Diagnostics::AsimovSyntheticEvent *)a1);
}
