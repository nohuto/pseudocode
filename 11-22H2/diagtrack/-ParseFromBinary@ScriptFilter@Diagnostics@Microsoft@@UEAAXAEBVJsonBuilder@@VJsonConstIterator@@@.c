/*
 * XREFs of ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022E30
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180023A9C (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18002AF90 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800C8E4C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromBinary(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  JsonBuilder *v8; // rbx
  __int64 v9; // r9
  unsigned int Index; // eax
  int v11; // r10d
  __int64 v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // edi
  __int128 v15; // xmm6
  __int64 v16; // rax
  void *v17; // rcx
  int v18; // [rsp+20h] [rbp-50h]
  JsonBuilder *v19[2]; // [rsp+30h] [rbp-40h] BYREF
  JsonBuilder *v20[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, v20);
  *(_OWORD *)v20 = *(_OWORD *)&off_1803713F8;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)(a1 + 7));
  *(_OWORD *)v20 = *(_OWORD *)&off_1803713D8;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)a1 + 57);
  *(_OWORD *)v20 = *(_OWORD *)&off_1803713E8;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)a1 + 58);
  v20[0] = (JsonBuilder *)L"nds";
  v20[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, v19, a3, v20);
  if ( LODWORD(v19[1]) )
  {
    v7 = LODWORD(v19[1]);
    v8 = v19[0];
    if ( *(_BYTE *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C52502LL,
        v18);
    if ( *((_DWORD *)v19[0] + 2) )
    {
      JsonBuilder::NextIndex(v19[0], *(_DWORD *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 8));
      Index = JsonBuilder::NextIndex(v8, LODWORD(v19[1]) + ((2 * (*(_DWORD *)(v9 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    }
    else
    {
      v11 = 0;
      Index = 0;
    }
    v20[0] = v8;
    LODWORD(v20[1]) = Index;
    v12 = 0LL;
    v13 = Index;
    while ( Index != v11 )
    {
      Index = JsonBuilder::NextIndex(v20[0], v13);
      v13 = Index;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
      a1 + 8,
      v12 + ((__int64)(a1[9] - a1[8]) >> 4));
    v14 = 0;
    if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
      v14 = JsonBuilder::NextIndex(
              v8,
              LODWORD(v19[1]) + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    v20[0] = v8;
    for ( LODWORD(v20[1]) = v14; ; LODWORD(v20[1]) = v14 )
    {
      result = 0LL;
      if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
        result = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
      if ( v14 == (_DWORD)result )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v14 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x87C52502LL,
          v18);
      v15 = *(_OWORD *)v20;
      v21 = *(_OWORD *)v20;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v19, a2, &v21);
      v16 = *(_QWORD *)v19[0];
      v21 = v15;
      (*(void (__fastcall **)(JsonBuilder *, __int64, __int128 *))(v16 + 64))(v19[0], a2, &v21);
      v17 = (void *)a1[9];
      if ( v17 == (void *)a1[10] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 8,
          a1[9],
          v19);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v17,
          v19);
        a1[9] += 16LL;
      }
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      v14 = JsonBuilder::NextIndex(v8, v14);
    }
  }
  return result;
}
