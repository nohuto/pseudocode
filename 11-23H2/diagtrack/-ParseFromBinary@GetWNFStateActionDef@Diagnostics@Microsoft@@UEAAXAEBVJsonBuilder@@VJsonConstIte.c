/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18031B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180093FE4 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@W4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@$$QEAW42@@Z @ 0x18031A054 (--$_Emplace_reallocate@W4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@s.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031A3D0 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x18031CAE8 (-_Reallocate_exactly@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18031CB5C (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 *v6; // rsi
  unsigned int v7; // r14d
  unsigned int v8; // r11d
  unsigned __int64 v9; // rdx
  JsonBuilder *v10; // r14
  unsigned int i; // esi
  __int64 v12; // rax
  _BYTE *v13; // rdx
  unsigned int v14; // eax
  __int64 *v15; // rbx
  JsonBuilder *v16; // r14
  _DWORD *v17; // rsi
  unsigned int Index; // r11d
  __int64 v19; // rbx
  __int64 v20; // r8
  unsigned int v21; // r11d
  __int128 v22; // xmm1
  int v23; // eax
  __int128 v24; // xmm1
  __int64 v25; // r9
  __int128 v26; // xmm1
  int v27; // [rsp+20h] [rbp-49h]
  unsigned __int16 v28[8]; // [rsp+30h] [rbp-39h] BYREF
  JsonBuilder *v29[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i pExceptionObject; // [rsp+50h] [rbp-19h] BYREF
  int v31; // [rsp+60h] [rbp-9h]
  __m128i v32; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_OWORD *)v29 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, (__m128i *)v29);
  v29[0] = (JsonBuilder *)L"tdh";
  v29[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v32, (__int64)a3, (__m128i *)v29);
  if ( v32.m128i_i32[2] )
  {
    v6 = (__int64 *)v32.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v32.m128i_i64[0] + 4LL * v32.m128i_u32[2] + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v27);
    v7 = 0;
    JsonBuilder::cbegin((__int64 *)v32.m128i_i64[0], (__int64)v29, (__int64)&v32);
    while ( 1 )
    {
      JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v32);
      if ( v8 == pExceptionObject.m128i_i32[2] )
        break;
      ++v7;
      JsonBuilder::NextIndex(v29[0], v8);
    }
    v9 = v7 + ((__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 2);
    if ( v9 > (__int64)(*(_QWORD *)(a1 + 152) - *(_QWORD *)(a1 + 136)) >> 2 )
    {
      if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<enum _TDH_IN_TYPE>::_Reallocate_exactly(a1 + 136);
    }
    JsonBuilder::cbegin(v6, (__int64)v29, (__int64)&v32);
    JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v32);
    v10 = v29[0];
    for ( i = (unsigned int)v29[1]; i != pExceptionObject.m128i_i32[2]; i = JsonBuilder::NextIndex(v10, i) )
    {
      v12 = *(_QWORD *)v10;
      *(_DWORD *)v28 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v12 + 4LL * i, v28) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x117,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL,
          v27);
      v13 = *(_BYTE **)(a1 + 144);
      if ( v13 == *(_BYTE **)(a1 + 152) )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE>((const void **)(a1 + 136), v13, v28);
      }
      else
      {
        *(_DWORD *)v13 = *(_DWORD *)v28;
        *(_QWORD *)(a1 + 144) += 4LL;
      }
    }
  }
  v29[0] = (JsonBuilder *)L"sns";
  v29[1] = (JsonBuilder *)3;
  v32 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&pExceptionObject, (__int64)a3, (__m128i *)v29);
  v14 = _mm_cvtsi128_si32(_mm_srli_si128(v32, 8));
  if ( !v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL,
      v27);
  v15 = (__int64 *)v32.m128i_i64[0];
  if ( *(_BYTE *)(*(_QWORD *)v32.m128i_i64[0] + 4LL * v14 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL,
      v27);
  JsonBuilder::cbegin((__int64 *)v32.m128i_i64[0], (__int64)v29, (__int64)&v32);
  JsonBuilder::cend(v15, (__int64)&pExceptionObject, (__int64)&v32);
  v16 = v29[0];
  v17 = (_DWORD *)(a1 + 160);
  Index = (unsigned int)v29[1];
  v19 = 0LL;
  while ( Index != pExceptionObject.m128i_i32[2] )
  {
    v20 = *(_QWORD *)v16 + 4LL * Index;
    if ( v19 >= 2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x123,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v27);
    *(_DWORD *)v28 = 0;
    if ( !ConvertToJsonUInt_unsigned_long_(v20, v28) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x126,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v27);
    ++v19;
    *v17++ = *(_DWORD *)v28;
    Index = JsonBuilder::NextIndex(v16, v21);
  }
  v22 = *a3;
  pExceptionObject = *(__m128i *)&off_1803887A0;
  *(_OWORD *)v29 = v22;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)v29,
         &pExceptionObject,
         1,
         &v32) )
  {
    LOBYTE(v31) = 1;
    v23 = v31;
    *(__m128i *)(a1 + 168) = v32;
    *(_DWORD *)(a1 + 184) = v23;
  }
  v24 = *a3;
  pExceptionObject = *(__m128i *)&off_180388790;
  *(_OWORD *)v29 = v24;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v29, &pExceptionObject, 1, a1 + 192);
  LOBYTE(v25) = 1;
  v26 = *a3;
  v28[0] = 0;
  pExceptionObject = *(__m128i *)&off_1803887B0;
  *(_OWORD *)v29 = v26;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)v29,
    &pExceptionObject,
    v25,
    v28);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(v29, v28[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v28[0]) = 1;
    v28[1] = word_1803D88A4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28[0]) = 0;
    v28[1] = 0;
  }
  if ( !LOBYTE(v28[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 224) = v28[1];
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
