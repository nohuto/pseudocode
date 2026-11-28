/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800229D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180023A9C (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180027F60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800C8E4C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x1800D8E94 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r11
  JsonBuilder *v10; // r15
  unsigned int i; // ebx
  __int128 v12; // xmm6
  __int64 v13; // rax
  void *v14; // rcx
  int v15; // [rsp+28h] [rbp-29h]
  _QWORD *v16; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-11h]
  std::_Ref_count_base *v18[2]; // [rsp+48h] [rbp-9h] BYREF
  JsonBuilder *v19[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp+17h] BYREF
  int v21; // [rsp+70h] [rbp+1Fh]
  _OWORD v22[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v24; // [rsp+B8h] [rbp+67h] BYREF

  v24 = 0;
  *(_OWORD *)v19 = *(_OWORD *)&off_1803713C8;
  *(_OWORD *)v18 = *a3;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                          a2,
                          (unsigned int)v18,
                          (unsigned int)v19,
                          0,
                          (__int64)&v24) )
    *(_DWORD *)(a1 + 80) = v24;
  *(_OWORD *)v19 = *(_OWORD *)&off_1803713B8;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (unsigned int)v18, (unsigned int)v19, 0, a1 + 48);
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, v19, a1 + 88);
  *(_WORD *)(a1 + 84) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v24, a1 + 88);
  v19[0] = (JsonBuilder *)L"nds";
  v19[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, &v16, a3, v19);
  if ( v17 )
  {
    v7 = v16;
    if ( *(_BYTE *)(*v16 + 4LL * v17 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x81C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v15);
    JsonBuilder::cend(v16, v19, &v16);
    JsonBuilder::cbegin(v7, v18, &v16);
    v8 = std::distance<JsonConstIterator>(v18, v19);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(a1 + 16, v9 + v8);
    JsonBuilder::cbegin(v7, v19, &v16);
    v10 = v19[0];
    for ( i = (unsigned int)v19[1]; ; LODWORD(v19[1]) = i )
    {
      result = JsonBuilder::cend(v7, v20, &v16);
      if ( i == v21 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x823,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v15);
      v12 = *(_OWORD *)v19;
      v22[0] = *(_OWORD *)v19;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v18, a2, v22);
      v13 = *(_QWORD *)v18[0];
      v22[0] = v12;
      (*(void (__fastcall **)(std::_Ref_count_base *, __int64, _OWORD *))(v13 + 64))(v18[0], a2, v22);
      v14 = *(void **)(a1 + 24);
      if ( v14 == *(void **)(a1 + 32) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 16,
          *(_QWORD *)(a1 + 24),
          v18);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v14,
          v18);
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      i = JsonBuilder::NextIndex(v10, i);
    }
  }
  return result;
}
