/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DFDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180082930 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800E4844 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180123CA0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@W4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@$$QEAW42@@Z @ 0x1802DEA28 (--$_Emplace_reallocate@W4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@s.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DEDA0 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x1802E15B8 (-_Reallocate_exactly@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1802E162C (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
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
  __int64 *v15; // rdi
  JsonBuilder *v16; // r14
  _DWORD *v17; // rsi
  unsigned int Index; // r11d
  __int64 v19; // rdi
  __int64 v20; // r8
  unsigned int v21; // r11d
  __int128 v22; // xmm1
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  int v26; // [rsp+20h] [rbp-49h]
  unsigned __int16 v27[8]; // [rsp+30h] [rbp-39h] BYREF
  JsonBuilder *v28[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i pExceptionObject; // [rsp+50h] [rbp-19h] BYREF
  int v30; // [rsp+60h] [rbp-9h]
  __m128i v31; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_OWORD *)v28 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, (__m128i *)v28);
  v28[0] = (JsonBuilder *)L"tdh";
  v28[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v31, (__int64)a3, (__m128i *)v28);
  if ( v31.m128i_i32[2] )
  {
    v6 = (__int64 *)v31.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v31.m128i_i64[0] + 4LL * v31.m128i_u32[2] + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v26);
    v7 = 0;
    JsonBuilder::cbegin((__int64 *)v31.m128i_i64[0], (__int64)v28, (__int64)&v31);
    while ( 1 )
    {
      JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v31);
      if ( v8 == pExceptionObject.m128i_i32[2] )
        break;
      ++v7;
      JsonBuilder::NextIndex(v28[0], v8);
    }
    v9 = v7 + ((__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 2);
    if ( v9 > (__int64)(*(_QWORD *)(a1 + 152) - *(_QWORD *)(a1 + 136)) >> 2 )
    {
      if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<enum _TDH_IN_TYPE>::_Reallocate_exactly(a1 + 136);
    }
    JsonBuilder::cbegin(v6, (__int64)v28, (__int64)&v31);
    JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v31);
    v10 = v28[0];
    for ( i = (unsigned int)v28[1]; i != pExceptionObject.m128i_i32[2]; i = JsonBuilder::NextIndex(v10, i) )
    {
      v12 = *(_QWORD *)v10;
      *(_DWORD *)v27 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v12 + 4LL * i, v27) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x117,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL,
          v26);
      v13 = *(_BYTE **)(a1 + 144);
      if ( v13 == *(_BYTE **)(a1 + 152) )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE>((const void **)(a1 + 136), v13, v27);
      }
      else
      {
        *(_DWORD *)v13 = *(_DWORD *)v27;
        *(_QWORD *)(a1 + 144) += 4LL;
      }
    }
  }
  v28[0] = (JsonBuilder *)L"sns";
  v28[1] = (JsonBuilder *)3;
  v31 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&pExceptionObject, (__int64)a3, (__m128i *)v28);
  v14 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 8));
  if ( !v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL,
      v26);
  v15 = (__int64 *)v31.m128i_i64[0];
  if ( *(_BYTE *)(*(_QWORD *)v31.m128i_i64[0] + 4LL * v14 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL,
      v26);
  JsonBuilder::cbegin((__int64 *)v31.m128i_i64[0], (__int64)v28, (__int64)&v31);
  JsonBuilder::cend(v15, (__int64)&pExceptionObject, (__int64)&v31);
  v16 = v28[0];
  v17 = (_DWORD *)(a1 + 160);
  Index = (unsigned int)v28[1];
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
        v26);
    *(_DWORD *)v27 = 0;
    if ( !ConvertToJsonUInt_unsigned_long_(v20, v27) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x126,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v26);
    ++v19;
    *v17++ = *(_DWORD *)v27;
    Index = JsonBuilder::NextIndex(v16, v21);
  }
  v22 = *a3;
  pExceptionObject = *(__m128i *)&off_180349ED0;
  *(_OWORD *)v28 = v22;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)v28,
         &pExceptionObject,
         1,
         &v31) )
  {
    LOBYTE(v30) = 1;
    v23 = v30;
    *(__m128i *)(a1 + 168) = v31;
    *(_DWORD *)(a1 + 184) = v23;
  }
  v24 = *a3;
  pExceptionObject = *(__m128i *)&off_180349EC0;
  *(_OWORD *)v28 = v24;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)v28,
    &pExceptionObject,
    1,
    (void **)(a1 + 192));
  v25 = *a3;
  v27[0] = 0;
  pExceptionObject = *(__m128i *)&off_180349EA0;
  *(_OWORD *)v28 = v25;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)v28,
    &pExceptionObject,
    1,
    v27);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(v28, v27[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v27[0]) = 1;
    v27[1] = word_180395B64[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v27[0]) = 0;
    v27[1] = 0;
  }
  if ( !LOBYTE(v27[0]) )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 224) = v27[1];
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
