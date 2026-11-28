/*
 * XREFs of ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3930
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3BC4 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E4070 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E4F18 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::IFilterNode::ParseFromBinary(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  JsonBuilder *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // r10d
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int *v16; // r8
  unsigned int *v17; // rdx
  __m128i v18; // xmm6
  __int64 v19; // rax
  _QWORD *v20; // rcx
  JsonBuilder *v22; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v23; // [rsp+28h] [rbp-38h]
  __m128i v24; // [rsp+30h] [rbp-30h] BYREF
  __m128i v25; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v24.m128i_i64[0] = (__int64)L"nds";
  v24.m128i_i64[1] = 3LL;
  LODWORD(v5) = JsonBuilder::find<>(a2, (__int64)&v22, a3, &v24);
  if ( (_DWORD)v23 )
  {
    v6 = (unsigned int)v23;
    v7 = v22;
    if ( *(_BYTE *)(*(_QWORD *)v22 + 4LL * (unsigned int)v23 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        (int)v22);
    if ( *((_DWORD *)v22 + 2) )
    {
      JsonBuilder::NextIndex(v22, *(_DWORD *)(*(_QWORD *)v22 + 4LL * (unsigned int)v23 + 8));
      LODWORD(v9) = JsonBuilder::NextIndex(
                      v7,
                      (_DWORD)v23 + ((2 * (*(_DWORD *)(v8 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2));
    }
    else
    {
      v10 = 0;
      LODWORD(v9) = 0;
    }
    v24.m128i_i64[0] = (__int64)v7;
    v24.m128i_i32[2] = v9;
    v11 = 0LL;
    v12 = (unsigned int)v9;
    while ( (_DWORD)v9 != v10 )
    {
      ++v11;
      v17 = (unsigned int *)(*(_QWORD *)v7 + 4 * v12);
      do
      {
        v9 = *v17;
        v17 = (unsigned int *)(*(_QWORD *)v7 + 4 * v9);
      }
      while ( *((_BYTE *)v17 + 7) == 0xFD );
      v12 = (unsigned int)v9;
    }
    LODWORD(v5) = std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
                    a1 + 2,
                    v11 + ((__int64)(a1[3] - a1[2]) >> 4));
    v13 = 0;
    if ( *((_DWORD *)v7 + 2) )
    {
      v5 = *(_QWORD *)v7;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4 * v6 + 7) >= 0xFEu )
      {
        LODWORD(v5) = JsonBuilder::NextIndex(
                        v7,
                        (_DWORD)v23 + ((2 * (*(_DWORD *)(v5 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2));
        v13 = v5;
      }
    }
    v24.m128i_i64[0] = (__int64)v7;
    for ( v24.m128i_i32[2] = v13; ; v24.m128i_i32[2] = v5 )
    {
      LODWORD(v14) = 0;
      if ( *((_DWORD *)v7 + 2) )
      {
        v15 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 4 * v6 + 7) >= 0xFEu )
        {
          v5 = *(unsigned int *)(v15 + 4 * v6 + 8);
          v16 = (unsigned int *)(v15 + 4 * v5);
          do
          {
            v14 = *v16;
            v16 = (unsigned int *)(v15 + 4 * v14);
          }
          while ( *((_BYTE *)v16 + 7) == 0xFD );
        }
      }
      if ( v13 == (_DWORD)v14 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * v13 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          (int)v22);
      v18 = v24;
      v25 = v24;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v22, a2, &v25);
      v19 = *(_QWORD *)v22;
      v25 = v18;
      (*(void (__fastcall **)(JsonBuilder *, __int64 *, __m128i *))(v19 + 56))(v22, a2, &v25);
      v20 = (_QWORD *)a1[3];
      if ( v20 == (_QWORD *)a1[4] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 2,
          a1[3],
          &v22);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v20,
          &v22);
        a1[3] += 16LL;
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      LODWORD(v5) = JsonBuilder::NextIndex(v7, v13);
      v13 = v5;
    }
  }
  return v5;
}
