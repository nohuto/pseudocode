/*
 * XREFs of ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802592E0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800D7450 (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUTargetingRule@Diagnostics@Microsoft@@@Z @ 0x180234460 (--$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostics@Micro.c)
 *     ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180236AD4 (-_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802538C0 (-ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  char result; // al
  unsigned int i; // edi
  __int64 v8; // r9
  __int128 v9; // xmm6
  __int64 v10; // rdx
  _BYTE v11[16]; // [rsp+38h] [rbp-89h] BYREF
  JsonBuilder *v12[2]; // [rsp+48h] [rbp-79h] BYREF
  __int128 v13; // [rsp+58h] [rbp-69h] BYREF
  __int128 v14; // [rsp+68h] [rbp-59h] BYREF
  __int128 v15; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v16[8]; // [rsp+88h] [rbp-39h] BYREF
  int v17; // [rsp+90h] [rbp-31h]
  __int128 v18; // [rsp+98h] [rbp-29h] BYREF
  __int128 v19; // [rsp+A8h] [rbp-19h]
  _BYTE v20[8]; // [rsp+B8h] [rbp-9h] BYREF
  _OWORD v21[2]; // [rsp+C0h] [rbp-1h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(a1, a2, (__int128 *)v12);
  *(_OWORD *)v12 = *(_OWORD *)&off_180380550;
  v13 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    a2,
    (__int64)&v13,
    (__m128i *)v12,
    0,
    (_QWORD *)(a1 + 56));
  v12[0] = (JsonBuilder *)L"tgt";
  v12[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v13, (__int64)a3, (__m128i *)v12);
  if ( DWORD2(v13) )
  {
    JsonBuilder::cbegin((__int64 *)v13, (__int64)v12, (__int64)&v13);
    for ( i = (unsigned int)v12[1]; ; LODWORD(v12[1]) = i )
    {
      JsonBuilder::cend((__int64 *)v13, (__int64)v16, (__int64)&v13);
      result = i != v17;
      if ( i == v17 )
        break;
      v11[0] = 0;
      v14 = *(_OWORD *)&off_180380540;
      v9 = *(_OWORD *)v12;
      v15 = *(_OWORD *)v12;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        a2,
        (__int64)&v15,
        &v14,
        v8,
        v11);
      *(_QWORD *)&v18 = 0LL;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      v15 = *(_OWORD *)&off_180380530;
      v14 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &v15, 0, (__int64)&v18);
      LOBYTE(v10) = v11[0];
      Microsoft::Diagnostics::TargetingRuleType::_from_integral((__int64)v20, v10);
      v21[0] = v18;
      v21[1] = v19;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      LOWORD(v18) = 0;
      std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
        (__int64 *)(a1 + 88),
        (__int64)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
      i = JsonBuilder::NextIndex(v12[0], i);
    }
  }
  return result;
}
