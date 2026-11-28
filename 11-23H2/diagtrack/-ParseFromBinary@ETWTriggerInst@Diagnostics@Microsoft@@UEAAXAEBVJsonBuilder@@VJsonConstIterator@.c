/*
 * XREFs of ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B0180
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18018AEC4 (-ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ??$DeserializeEnum@VTriggerCategory@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVTriggerCategory@12@@Z @ 0x1802B00A8 (--$DeserializeEnum@VTriggerCategory@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerInst::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rax
  __m128i v7; // xmm6
  char v8; // r9
  bool v9; // al
  char v10; // r9
  char v11; // r9
  bool v12; // al
  __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-40h]
  __m128i v16; // [rsp+30h] [rbp-30h] BYREF
  __m128i v17; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v17 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary(a1, a2, &v17);
  v6 = *(_QWORD *)(a1 + 928);
  v17 = *a3;
  (*(void (__fastcall **)(__int64, __int64 *, __m128i *))(v6 + 40))(a1 + 928, a2, &v17);
  v17.m128i_i64[0] = (__int64)L"etwtrgi";
  v17.m128i_i64[1] = 7LL;
  JsonBuilder::find<>(a2, (__int64)&v16, (__int64)a3, &v17);
  if ( !v16.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x80070490LL,
      v15);
  if ( *(_BYTE *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v16.m128i_u32[2] + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FC,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x8007000DLL,
      v15);
  v7 = v16;
  v8 = *(_BYTE *)(a1 + 1064) & 1;
  v17 = *(__m128i *)&off_180381920;
  v9 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
         a2,
         (__int128 *)v16.m128i_i8,
         (__int128 *)v17.m128i_i8,
         v8);
  v10 = *(_BYTE *)(a1 + 1064) & 0xFE;
  v16 = v7;
  v11 = v9 | v10;
  *(_BYTE *)(a1 + 1064) = v11;
  v17 = *(__m128i *)&off_180381910;
  v12 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
          a2,
          (__int128 *)v16.m128i_i8,
          (__int128 *)v17.m128i_i8,
          (v11 & 2) != 0);
  *(_BYTE *)(a1 + 1064) &= ~2u;
  v16 = v7;
  *(_BYTE *)(a1 + 1064) |= 2 * v12;
  v17 = *(__m128i *)&off_180381900;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v16,
    &v17,
    1,
    (unsigned __int64 *)(a1 + 1072));
  LOBYTE(v13) = 1;
  v16 = v7;
  v17 = *(__m128i *)&off_1803818F0;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::TriggerCategory>(
           a2,
           &v16,
           (__int128 *)v17.m128i_i8,
           v13,
           (_BYTE *)(a1 + 1080));
}
