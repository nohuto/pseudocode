/*
 * XREFs of ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180245120
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180082CC0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x180228CFC (--$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostics@Micro.c)
 *     ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18022B710 (-_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180244AE0 (-ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  char result; // al
  unsigned int i; // edi
  __int128 v8; // xmm6
  __int64 v9; // rdx
  _BYTE v10[16]; // [rsp+38h] [rbp-89h] BYREF
  JsonBuilder *v11[2]; // [rsp+48h] [rbp-79h] BYREF
  __int128 v12; // [rsp+58h] [rbp-69h] BYREF
  __int128 v13; // [rsp+68h] [rbp-59h] BYREF
  __int128 v14; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-39h] BYREF
  int v16; // [rsp+90h] [rbp-31h]
  __int128 v17; // [rsp+98h] [rbp-29h] BYREF
  __int128 v18; // [rsp+A8h] [rbp-19h]
  _BYTE v19[8]; // [rsp+B8h] [rbp-9h] BYREF
  _OWORD v20[2]; // [rsp+C0h] [rbp-1h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(a1, a2, (__int128 *)v11);
  *(_OWORD *)v11 = *(_OWORD *)&off_180342280;
  v12 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    a2,
    (__int64)&v12,
    (__m128i *)v11,
    0,
    (_QWORD *)(a1 + 56));
  v11[0] = (JsonBuilder *)L"tgt";
  v11[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v12, (__int64)a3, (__m128i *)v11);
  if ( DWORD2(v12) )
  {
    JsonBuilder::cbegin((__int64 *)v12, (__int64)v11, (__int64)&v12);
    for ( i = (unsigned int)v11[1]; ; LODWORD(v11[1]) = i )
    {
      JsonBuilder::cend((__int64 *)v12, (__int64)v15, (__int64)&v12);
      result = i != v16;
      if ( i == v16 )
        break;
      v10[0] = 0;
      v13 = *(_OWORD *)&off_180342270;
      v8 = *(_OWORD *)v11;
      v14 = *(_OWORD *)v11;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        a2,
        (__int64)&v14,
        &v13,
        0,
        v10);
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 7LL;
      LOWORD(v17) = 0;
      v14 = *(_OWORD *)&off_180342260;
      v13 = v8;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v14, 0, (void **)&v17);
      LOBYTE(v9) = v10[0];
      Microsoft::Diagnostics::TargetingRuleType::_from_integral((__int64)v19, v9);
      v20[0] = v17;
      v20[1] = v18;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 7LL;
      LOWORD(v17) = 0;
      std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
        (__int64 *)(a1 + 88),
        (__int64)v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
      i = JsonBuilder::NextIndex(v11[0], i);
    }
  }
  return result;
}
