/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800390D4 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800B41F0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3BC4 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E4070 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E4F18 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180125270 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 *v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  JsonBuilder *v11; // r12
  unsigned int i; // ebx
  __int128 v13; // xmm6
  __int64 v14; // rax
  _QWORD *v15; // rcx
  int v16; // [rsp+28h] [rbp-39h]
  __int64 *v17; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-21h]
  std::_Ref_count_base *v19[2]; // [rsp+48h] [rbp-19h] BYREF
  JsonBuilder *v20[2]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp+7h] BYREF
  int v22; // [rsp+70h] [rbp+Fh]
  _OWORD v23[2]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  int v25; // [rsp+C8h] [rbp+67h] BYREF

  v25 = 0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180332778;
  *(_OWORD *)v19 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v19,
         v20,
         0,
         &v25) )
  {
    *(_DWORD *)(a1 + 80) = v25;
  }
  *(_OWORD *)v20 = *(_OWORD *)&off_180336468;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v19, v20, 0, (void **)(a1 + 48));
  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)v20, (_QWORD *)(a1 + 88));
  *(_WORD *)(a1 + 84) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v25, (char **)(a1 + 88));
  v20[0] = (JsonBuilder *)L"nds";
  v20[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v17, (__int64)a3, (__m128i *)v20);
  result = v18;
  if ( v18 )
  {
    v7 = v17;
    if ( *(_BYTE *)(*v17 + 4LL * v18 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6DB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v16);
    JsonBuilder::cend(v17, (__int64)v20, (__int64)&v17);
    JsonBuilder::cbegin(v8, (__int64)v19, (__int64)&v17);
    v9 = std::distance<JsonConstIterator>((__int64)v19, (__int128 *)v20);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve((_QWORD *)(a1 + 16), v10 + v9);
    JsonBuilder::cbegin(v7, (__int64)v20, (__int64)&v17);
    v11 = v20[0];
    for ( i = (unsigned int)v20[1]; ; LODWORD(v20[1]) = i )
    {
      result = JsonBuilder::cend(v7, (__int64)v21, (__int64)&v17);
      if ( i == v22 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6E2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v16);
      v13 = *(_OWORD *)v20;
      v23[0] = *(_OWORD *)v20;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v19, a2, (__int64)v23);
      v14 = *(_QWORD *)v19[0];
      v23[0] = v13;
      (*(void (__fastcall **)(std::_Ref_count_base *, __int64 *, _OWORD *))(v14 + 56))(v19[0], a2, v23);
      v15 = *(_QWORD **)(a1 + 24);
      if ( v15 == *(_QWORD **)(a1 + 32) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (_QWORD *)(a1 + 16),
          *(char **)(a1 + 24),
          v19);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v15,
          v19);
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      i = JsonBuilder::NextIndex(v11, i);
    }
  }
  return result;
}
